// MorseDecoder.cpp : This file contains the 'main' function. Program execution begins and ends there.

#include <iostream>
#include <string>
#include "DecodeResult.h"
#include "MorseDecoder.h"
#include "MessageHistory.h"
#include "ConsoleUtils.h"

int main()
{

	MorseDecoder decoder;

    std::cout << "Welcome to the Morse Code Decoder" << std::endl;
    
    std::string Input;
    
	//Make MessageHistory instance to store messages.
	MessageHistory history;

    while (true)
    {
        std::cout << "Enter Morse Code to decode (or type 'exit' or 'quit' or 'q' to quit)" << std::endl;
        ConsoleUtils::PrintLineBreak();
        // Get users input - check for steam errors and exit if there is an error reading input
        if (!std::getline(std::cin, Input))
        {
            std::cout << "Error reading input." << std::endl;
            break;
        }

        // Exit if user enters 'q', 'exit' or 'quit'
        if (Input == "exit" || Input == "quit" || Input == "q")
        {
            break;
        }

		//Show history if user enters 'history'
        if(Input == "history" || Input == "show history" || Input == "History" || Input == "Show History")
        {
            ConsoleUtils::PrintHistory(history);
            
            continue;
		}
        // clear history. 
        if(Input == "clear history" || Input == "clear" || Input == "Clear" || Input == "CLEAR" || Input == "Clear History")
        {
            history.ClearHistory();
            ConsoleUtils::PrintLineBreak();
            std::cout << "Message history cleared." << std::endl;
            ConsoleUtils::PrintLineBreak();
            continue;
		}

        // Run the DecodeMessage function and store the result in a variable
        DecodeResult DecodedMessage = decoder.DecodeMessage(Input);
        
		//Store the decoded message in the history
		history.StoreMessage(DecodedMessage);

        // Print the decoded message to the console and report. 
        ConsoleUtils::PrintDecodeResult(DecodedMessage);
        
    }


    std::cout << "Goodbye!" << std::endl;

}

