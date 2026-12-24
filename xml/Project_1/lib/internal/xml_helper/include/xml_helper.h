#ifndef XML_HELPER_H
#define XML_HELPER_H

#include <iostream>
#include <string>

class Xml_helper
{
public:
    Xml_helper(const std::string xmlCoreLibName);
    virtual ~Xml_helper();
    virtual void get_attribute(const std::string path);
    virtual void get_element(const std::string path);

private:
    std::string m_xmlCoreLibName = "";
};

#endif // XML_HELPER_H