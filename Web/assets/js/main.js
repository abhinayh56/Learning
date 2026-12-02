
import * as THREE from 'three';

import { STLLoader } from 'three/addons/loaders/STLLoader.js';

import { OrbitControls } from 'three/addons/controls/OrbitControls.js';

// Get viewer container
const container = document.getElementById('stl_viewer');

// Scene
const scene = new THREE.Scene();
scene.background = new THREE.Color(0xf5f5f5);

// Camera
const camera = new THREE.PerspectiveCamera(
    45,
    container.clientWidth / container.clientHeight,
    0.1,
    10000
);

camera.position.set(150, 150, 150);

// Renderer
const renderer = new THREE.WebGLRenderer({
    antialias: true
});

renderer.setSize(
    container.clientWidth,
    container.clientHeight
);

renderer.setPixelRatio(window.devicePixelRatio);

container.appendChild(renderer.domElement);

// Lighting
const ambientLight = new THREE.AmbientLight(0xffffff, 1.5);
scene.add(ambientLight);

const directionalLight = new THREE.DirectionalLight(0xffffff, 2);
directionalLight.position.set(100, 100, 100);
scene.add(directionalLight);

// Orbit controls
const controls = new OrbitControls(camera, renderer.domElement);

controls.enableDamping = true;

// Load STL
const loader = new STLLoader();

loader.load(
    'assets/models/large iron machine part.stl',

    function (geometry) {

        // Material
        const material = new THREE.MeshStandardMaterial({
            color: 0x6699cc,
            metalness: 0.2,
            roughness: 0.6
        });

        // Mesh
        const mesh = new THREE.Mesh(geometry, material);

        // Center model
        geometry.computeBoundingBox();

        const center = new THREE.Vector3();
        geometry.boundingBox.getCenter(center);

        mesh.position.sub(center);

        scene.add(mesh);

        // Fit camera to model
        const box = new THREE.Box3().setFromObject(mesh);
        const size = box.getSize(new THREE.Vector3());

        const maxDimension = Math.max(size.x, size.y, size.z);

        camera.position.set(
            maxDimension * 1.8,
            maxDimension * 1.8,
            maxDimension * 1.8
        );

        camera.near = maxDimension / 1000;
        camera.far = maxDimension * 100;
        camera.updateProjectionMatrix();

        controls.target.set(0, 0, 0);
        controls.update();

    },

    undefined,

    function (error) {
        console.error('Error loading STL:', error);
    }
);

// Handle window resizing
window.addEventListener('resize', () => {

    const width = container.clientWidth;
    const height = container.clientHeight;

    camera.aspect = width / height;
    camera.updateProjectionMatrix();

    renderer.setSize(width, height);

});

// Animation loop
function animate() {

    requestAnimationFrame(animate);

    controls.update();

    renderer.render(scene, camera);

}

animate();
