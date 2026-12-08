#include "TestMain.h"
#include "MorseDecoder.h"
#include <iostream>

int main()
{
	//Make decoder inst.
	MorseDecoder testDecoder;
	//make testCase ground Truth. 
	DecodeResult testCaseGroundTruth;
	//Populate Ground Truth. 
	testCaseGroundTruth.DecodedMessage = 'A';
	testCaseGroundTruth.OriginalMessage = ".-";
	testCaseGroundTruth.SuccessfulTokens = 1;
	testCaseGroundTruth.FailedTokens = 0;

	//Contrust Test. 
	TestCase testCase(testCaseGroundTruth, DecodeStatus::Success, "Test_01");

	//Run Test
	DecodeResult actualTestResult = testDecoder.DecodeMessage(testCase.ExpectedResult.OriginalMessage);

	TestResult CurrentTestResult(testCase, actualTestResult);



}