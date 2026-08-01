#include "InputParser.h"
#include <iostream>

InputParser* InputParser::get_instance()
{
	if (instancePtr == nullptr)
	{
		instancePtr = new InputParser();
	}
	return instancePtr;
}

InputParser::InputParser()
{
	std::cout << "Instanciated" << "\n";
}

void InputParser::set_input(std::string s)
{
	input = s;
}
