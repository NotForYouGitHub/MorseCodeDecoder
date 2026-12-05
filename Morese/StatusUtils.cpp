#include "StatusUtils.h"
#include "DecodeResult.h"

namespace StatusUtils 
{
    const char* StatusToString(const DecodeStatus status)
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

}
