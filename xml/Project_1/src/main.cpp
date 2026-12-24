#include <iostream>
#include "xml_helper.h"
#include "tinyxml2.h"

int main()
{
	Xml_helper xml_helper_1("tinyxml1");
	Xml_helper xml_helper_2("tinyxml2");

	xml_helper_1.get_attribute("/robot/link/[0]/name");
	xml_helper_1.get_element("/robot/link/[1]/name");

	xml_helper_2.get_attribute("/robot/link/[0]/name");
	xml_helper_2.get_element("/robot/link/[1]/name");

	return 0;
}
