#pragma once
#include <string>

enum class DecodeStatus
{
    Success,
    PartialSuccess,
    Failed,
    EmptyInput
};

struct DecodeResult
{
    std::string OriginalMessage;
    std::string DecodedMessage;
    int SuccessfulTokens = 0;
    int FailedTokens = 0;

    DecodeStatus GetStatus() const 
    {
        if (FailedTokens > 0 && SuccessfulTokens > 0)
        {
            return DecodeStatus::PartialSuccess;
        }
        else if (FailedTokens > 0 && SuccessfulTokens == 0)
        {
            return DecodeStatus::Failed;
        }
        else if (FailedTokens == 0 && SuccessfulTokens > 0)
        {
            return DecodeStatus::Success;
        }
        else
        {
            return DecodeStatus::EmptyInput;
		}
    }

};

