#pragma once
#include <iostream>
#include <string>
#include <vector>

#define DEBUG

//singleton for input handling
class InputParser 
{
public:
	static InputParser* get_instance();
	
	void check_for_period();
	void validate_input();
	std::string input;
#ifdef DEBUG
	void print_parsed_line() 
	{
		for (const auto& i : data)
		{
			std::cout << i << '\n';
		}
	}
#endif // DEBUG
private:
	
	InputParser();
	InputParser(const InputParser&) = delete;
	InputParser(InputParser&&) = delete;
	

	void set_input(std::string s);

	std::vector<std::string> data;
	static InputParser* instancePtr;
};