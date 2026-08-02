#include <iostream>
#include "InputParser.h"
#include <curl/curl.h>
#include "RequestHandler.h"
#include <memory>
#define DEBUG

InputParser* InputParser::instancePtr = nullptr;

bool sessionExit = false;

int main(int argc, char** argv)
{
	InputParser* inputParser = InputParser::get_instance();
	
	std::unique_ptr<RequestHandler> requestHandler = std::make_unique<RequestHandler>();

	while (!sessionExit)
	{
		std::getline(std::cin, inputParser->input);

		inputParser->check_for_period();
		inputParser->print_parsed_line();
		//
		//requestHandler->set_symbol(inputParser->input);
		//
		//requestHandler->GET();
		//
		//requestHandler->print_read_buffer();
	}
	
	return 0;
}