#include "MorseDecoder.h"
#include <sstream>


DecodeResult MorseDecoder::DecodeMessage(const std::string& MorseCodeString) const
{
    std::istringstream MorseStream(MorseCodeString);
   
    DecodeResult reportResults; 
    reportResults.OriginalMessage = MorseCodeString;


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
