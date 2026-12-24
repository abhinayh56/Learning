
#include <iostream>
#include <tinyxml2.h>

int main()
{
    tinyxml2::XMLDocument doc;

    const char* xml =
        "<robot>"
        "  <name>MyRobot</name>"
        "</robot>";

    tinyxml2::XMLError error = doc.Parse(xml);

    if (error == tinyxml2::XML_SUCCESS)
    {
        tinyxml2::XMLElement* root = doc.RootElement();

        std::cout << "Root element: "
                  << root->Name() << std::endl;

        tinyxml2::XMLElement* name =
            root->FirstChildElement("name");

        if (name)
        {
            std::cout << "Robot name: "
                      << name->GetText() << std::endl;
        }
    }

    return 0;
}
