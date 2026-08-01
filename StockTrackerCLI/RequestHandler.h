#pragma once
#include <curl/curl.h>
#include <string>
#include <nlohmann/json.hpp>
#include <print>
#define DEBUG
//API KEY: GUGWW67U49EHJNRK

using json = nlohmann::json;

class RequestHandler 
{
public:
	
	RequestHandler();
	~RequestHandler();

#ifdef DEBUG
	void print_read_buffer() const {
		std::println("{}", readBuffer);
	}
#endif

	void set_symbol(std::string s);
	CURLcode GET();
private:
	std::string key = "GUGWW67U49EHJNRK";
	std::string url = "https://www.alphavantage.co/query?function=TIME_SERIES_DAILY&symbol=";
	std::string symbol;

	static size_t WriteCallback(void* content, size_t nmemb, size_t size, void* userp);

	CURL* curl;
	std::string readBuffer;
};