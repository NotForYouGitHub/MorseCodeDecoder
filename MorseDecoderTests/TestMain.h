#pragma once

#include "DecodeResult.h"
#include <string>
#include <vector>




struct TestCase
{
	//Holds the test case EXPECTED RESULTS
	DecodeResult ExpectedResult;
	DecodeStatus ExpectedStatus;
	std::string TestID;

	TestCase(const DecodeResult& expectedResult, DecodeStatus expectedStatus, const std::string& ID)
		: ExpectedResult(expectedResult), ExpectedStatus(expectedStatus), TestID(ID)
	{

	}

};

//returning the result of a test case.
struct TestResult
{
	TestCase testCaseExpectedResult;
	DecodeResult DecodedResult;

	bool IsDecodedMessageMatch() const
	{
		return testCaseExpectedResult.ExpectedResult.DecodedMessage == DecodedResult.DecodedMessage;
	}

	bool IsOriginalMessageMatch() const
	{
		return testCaseExpectedResult.ExpectedResult.OriginalMessage == DecodedResult.OriginalMessage;
	}

	bool IsSuccessfulTokensMatch() const
	{
		return testCaseExpectedResult.ExpectedResult.SuccessfulTokens == DecodedResult.SuccessfulTokens;
	}

	bool IsFailedTokensMatch()const
	{
		return testCaseExpectedResult.ExpectedResult.FailedTokens == DecodedResult.FailedTokens;
	}

	bool IsStatusMatch() const
	{
		return testCaseExpectedResult.ExpectedStatus == DecodedResult.GetStatus();
	}

	bool HasPassed() const
	{
		return IsSuccessfulTokensMatch() && IsFailedTokensMatch() && IsDecodedMessageMatch() && IsOriginalMessageMatch() && IsStatusMatch();
	}

	TestResult(const TestCase& TCaseExpectedResult, const DecodeResult& liveDecodedResult)
		: testCaseExpectedResult(TCaseExpectedResult), DecodedResult(liveDecodedResult)
	{

	}
};


/*
std::vector<TestCase> testCases
{
singleCharacter(),


}
*/