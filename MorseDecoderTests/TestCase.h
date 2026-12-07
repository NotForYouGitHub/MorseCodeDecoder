#pragma once
#include <vector>
#include "MorseDecoder.h"
#include "DecodeResult.h"
#include <string>

class TestCase
{	
	//Holds the test case EXPECTED RESULTS
	DecodeResult ExpectedResult;
	DecodeStatus ExpectedStatus;
	std::string TestID;

};
//returning the result of a test case.
class TestResult
{
	TestCase ExpectedResult;
	DecodeStatus ActualStatus;
	DecodeResult DecodedResult;

	bool isDecodedMessageMatch();

	bool isOriginalMessageMatch();
		
	bool isSuccessfulTokensMatch();

	bool isFailedTokensMatch();
	
	bool isStatusMatch();
	
	bool hasPassed(); // does test case match the test result. pass/fail

};