#include "TestMain.h"
#include "TestRunner.h"
#include "TestReporter.h"
#include <iostream>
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
	

	const std::vector<TestResult> results = TestRunner::RunTestSuite(tests);

	for (const TestResult& result : results)
	{
		TestReporter::PrintTestResult(result);
	}

	const TestSummary summary = TestRunner::GenerateTestSummary(results);
	TestReporter::PrintTestSummary(summary);


	if (summary.TestResults() == 0)
	{
		std::cout << "empty.";
		return 2;
	}
	if (summary.FailedTests == 0)
	{
		std::cout << "sucess";
		return 0;
	}

	std::cout << "partial failed";
	return 1;

		
	


}
