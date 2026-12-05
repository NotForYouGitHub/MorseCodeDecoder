// MorseDecoder.cpp : This file contains the 'main' function. Program execution begins and ends there.

#include <iostream>
#include <string>
#include "DecodeResult.h"
#include "MorseDecoder.h"


int main()
{

	MorseDecoder decoder;

    std::cout << "Welcome to the Morse Code Decoder" << std::endl;
    
    std::string Input;
    
    while (true)
    {
        std::cout << "Enter Morse Code to decode (or type 'exit' or 'quit' or 'q' to quit)" << std::endl;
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

        // Run the DecodeMessage function and store the result in a variable
        DecodeResult DecodedMessage = decoder.DecodeMessage(Input);
    
        // Print the decoded message to the console and report. 
        std::cout << "Original Message: " << DecodedMessage.OriginalMessage << std::endl;
        std::cout << "Decoded Message: " << DecodedMessage.DecodedMessage << std::endl;
        std::cout << "Successful Tokens: " << DecodedMessage.SuccessfulTokens << std::endl;
        std::cout << "Failed Tokens: " << DecodedMessage.FailedTokens << std::endl;
        std::cout << "Status: " << decoder.StatusToString(DecodedMessage.GetStatus()) << std::endl << std::endl;
    }


    std::cout << "Goodbye!" << std::endl;

}

