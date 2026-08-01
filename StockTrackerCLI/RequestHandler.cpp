#include "RequestHandler.h"
#include <print>

size_t RequestHandler::WriteCallback(void* contents, size_t size, size_t nmemb, void* userp)
{
	((std::string*)userp)->append(static_cast<char*>(contents), size * nmemb);
	return size * nmemb;
}

RequestHandler::RequestHandler()
{
	curl = curl_easy_init();
	if (!curl)
	{
		std::println("Failed to initialize curl");
		std::terminate();
	}
	
	std::println("Curl initialized sucessfully");
}

RequestHandler::~RequestHandler()
{
	curl_easy_cleanup(curl);
	std::println("Gracefully shut down");
}

void RequestHandler::set_symbol(const std::string s)
{
	symbol = s;
}

CURLcode RequestHandler::GET()
{
	std::println("Started fetching!");

	curl_easy_reset(curl);

	if(key.empty())
	{
		std::println("No symbols given");
		return CURLE_FAILED_INIT;
	}

	std::string requestURL = url + symbol + "&apikey=" + key;
	
	curl_easy_setopt(curl, CURLOPT_URL, requestURL.c_str());
	curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
	curl_easy_setopt(curl, CURLOPT_WRITEDATA, &readBuffer);

	CURLcode res = curl_easy_perform(curl);
	
	if (res != CURLE_OK) 
	{
		std::println("Failed to fetch: {}", curl_easy_strerror(res));
		return CURLE_RECV_ERROR;
	}

	return res;
}
