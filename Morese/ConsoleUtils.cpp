#include "ConsoleUtils.h"
#include "StatusUtils.h"
#include <iostream>

void ConsoleUtils::PrintDecodeResult(const DecodeResult& result)
{
	std::cout << "Original Message: " << result.OriginalMessage << std::endl;
	std::cout << "Decoded Message: " << result.DecodedMessage << std::endl;
	std::cout << "Successful Tokens: " << result.SuccessfulTokens << std::endl;
	std::cout << "Failed Tokens: " << result.FailedTokens << std::endl;
	std::cout << "Status: " << StatusUtils::StatusToString(result.GetStatus()) << std::endl;
	ConsoleUtils::PrintLineBreak();
}

void ConsoleUtils::PrintHistory(const MessageHistory& history)
{
	if(history.IsEmpty())
	{
		std::cout << "No messages in history." << std::endl;
		ConsoleUtils::PrintLineBreak();
		return;
	}
	
	for (const DecodeResult& message : history.GetHistory())
	{
		ConsoleUtils::PrintDecodeResult(message);
	}

}

void ConsoleUtils::PrintLineBreak() 
{
	std::cout << "------------------------" << std::endl;
}
