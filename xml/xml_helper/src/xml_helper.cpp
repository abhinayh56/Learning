#include "xml_helper.h"

Xml_helper::Xml_helper(const std::string xmlCoreLibName) : m_xmlCoreLibName(xmlCoreLibName)
{
    std::cout << "Xml_helper::constructor()   : m_xmlCoreLibName = " << m_xmlCoreLibName << std::endl;
}

Xml_helper::~Xml_helper()
{
    std::cout << "Xml_helper::destructor()    : m_xmlCoreLibName = " << m_xmlCoreLibName << std::endl;
}

void Xml_helper::get_attribute(const std::string path)
{
    std::cout << "Xml_helper::get_attribute() : m_xmlCoreLibName = " << m_xmlCoreLibName << ", path = " << path << std::endl;
}

void Xml_helper::get_element(const std::string path)
{
    std::cout << "Xml_helper::get_element()   : m_xmlCoreLibName = " << m_xmlCoreLibName << ", path = " << path << std::endl;
}
