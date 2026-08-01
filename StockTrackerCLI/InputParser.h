#pragma once

#include <string>
#include <vector>


//singleton for input handling
class InputParser 
{
public:
	static InputParser* get_instance();
	
	std::string input;
private:
	
	InputParser();
	InputParser(const InputParser&) = delete;
	InputParser(InputParser&&) = delete;
	
	void set_input(std::string s);

	static InputParser* instancePtr;
};