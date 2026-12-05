#include "MorseDecoder.h"
#include <sstream>


DecodeResult MorseDecoder::DecodeMessage(const std::string& MorseCodeString) const
{
    std::istringstream MorseStream(MorseCodeString);
   
    DecodeResult reportResults;


	//Save the original message to the report results.
	reportResults.OriginalMessage = MorseCodeString;
   
    for (std::string EncodedString; MorseStream >> EncodedString;)
    {
		auto DecodedChar = DecodeCharacter(EncodedString);
        
        if (DecodedChar.has_value())
        {
            reportResults.SuccessfulTokens++;
            reportResults.DecodedMessage.push_back(DecodedChar.value());
        }
        else 
        {
            reportResults.FailedTokens++;
            reportResults.DecodedMessage.push_back('?');
        }
    }            
    return reportResults;
}

std::optional<char> MorseDecoder::DecodeCharacter(const std::string& MorseCodeString) const
{
    auto it = MorseDictionary.find(MorseCodeString);

    if (it == MorseDictionary.end())
    {
        return std::nullopt;
    }
    else
    {
        return it->second;
    }
}

/*
//helper function to decode status enum as a string for printing. 
const char* MorseDecoder::StatusToString(const DecodeStatus status) const
{
    switch (status)
    {
    case DecodeStatus::Success:
        return "Decoding Successful";

    case DecodeStatus::PartialSuccess:
        return "Decoding Partially Successful";

    case DecodeStatus::Failed:
        return "Decoding Failed";

    case DecodeStatus::EmptyInput:
        return "Empty Input";

    default:
        return "Unknown Status";
    }
}
*/
