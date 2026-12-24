# Build and Release Instructions

---

## Instruction for Release mode

## Run following command in the project root directory
```sh
cmake -S . -B ./build
```

### Build the project
```sh
cmake --build ./build --config Release
```

### Run the executable
```sh
./build/src/Release/Project_1_app.exe
```

### Clean the build files
```sh
cmake --build ./build --config Release --target clean
```

---

## Instruction for Debug mode

## Run following command in the project root directory
```sh
cmake -S . -B ./build
```

### Build the project
```sh
cmake --build ./build --config Debug
```

### Run the executable
```sh
./build/src/Debug/Project_1_app.exe
```

### Clean the build filessh
```sh
cmake --build ./build --config Debug --target clean
```

---
