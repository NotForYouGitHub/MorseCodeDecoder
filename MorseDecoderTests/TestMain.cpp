#include "TestMain.h"
#include "TestRunner.h"
#include <iostream>
#include <vector>

int main()
{

	//Construct Test cases. 
	std::vector<TestCase> tests;
	tests.reserve(8);

	tests.emplace_back(DecodeResult{ ".-","A", 1, 0 }, DecodeStatus::Success, "SingleCharacter");
	tests.emplace_back(DecodeResult{ "... --- ...", "SOS",3 ,0 }, DecodeStatus::Success, "MultipleCharacters");
	tests.emplace_back(DecodeResult{ "-.-.--", "!", 1, 0 }, DecodeStatus::Success, "Punctuation");
	tests.emplace_back(DecodeResult{ "XYZ","?", 0, 1 }, DecodeStatus::Failed, "InvalidToken");
	tests.emplace_back(DecodeResult{ ".- XYZ","A?", 1, 1 }, DecodeStatus::PartialSuccess, "PartialSuccess");
	tests.emplace_back(DecodeResult{ "","", 0, 0 }, DecodeStatus::EmptyInput, "EmptyInput");
	tests.emplace_back(DecodeResult{ "   ", "", 0 ,0 }, DecodeStatus::EmptyInput, "WhitespaceInput");
	tests.emplace_back(DecodeResult{ ".- / -...", "A B", 3, 0 }, DecodeStatus::Success, "WordSeparation");
	

	//std::vector<TestResult> results = TestRunner::RunTestSuite(tests);
	std::vector<TestResult> results = std::move(TestRunner::RunTestSuite(tests));

	for (const TestResult& result : TestRunner::RunTestSuite(tests))
	{
		if (result.HasPassed())
		{
			std::cout << "[PASS] " << result.testCaseExpectedResult.TestID << "\n";
		}
		else
		{
			std::cout << "[FAIL] " << result.testCaseExpectedResult.TestID << "\n";
		}
	
	}
}