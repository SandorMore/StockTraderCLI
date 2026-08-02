#include "InputParser.h"
#include <iostream>
#include <vector>

InputParser* InputParser::get_instance()
{
	if (instancePtr == nullptr)
	{
		instancePtr = new InputParser();
	}
	return instancePtr;
}

void InputParser::check_for_period()
{
	std::string curr{};

	for (size_t i{}; i < input.size(); ++i)
	{
		if (input[i] == ' ')
		{
			data.emplace_back(curr);
			curr = "";
			continue;
		}
		
		curr += input[i];
		
		if (i == input.size() - 1) {
			data.emplace_back(curr);
			curr = "";
		}
	}
}

void InputParser::validate_input()
{
	if(data[1] == "-d") 
	{
		
	}
}

InputParser::InputParser()
{
	std::cout << "Instanciated" << "\n";
}

void InputParser::set_input(std::string s)
{
	input = s;
}
