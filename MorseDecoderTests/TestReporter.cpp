#include "TestReporter.h"
#include "StatusUtils.h"
#include <iostream>


void TestReporter::PrintTestResult(const TestResult& result)
{

	if (result.HasPassed())
	{
		std::cout << "[PASS] " << result.testCaseExpectedResult.TestID << "\n" << "\n";
		
	}
	else 
	{
		std::cout << "[FAILED] :: " << result.testCaseExpectedResult.TestID << "\n";

		if(!result.IsDecodedMessageMatch())
		{
			std::cout << "	Failed IsDecodedMessageMatch:" << "\n";
			std::cout << "		Expected: " << result.testCaseExpectedResult.ExpectedResult.DecodedMessage << "\n";
			std::cout << "		Actual: " << result.DecodedResult.DecodedMessage << "\n" << "\n";
		}
		if (!result.IsFailedTokensMatch())
		{
			std::cout << "	Failed IsFailedTokensMatch:" << "\n";
			std::cout << "		Expected: " << result.testCaseExpectedResult.ExpectedResult.FailedTokens << "\n";
			std::cout << "		Actual: " << result.DecodedResult.FailedTokens << "\n" << "\n";
		}
		if (!result.IsOriginalMessageMatch())
		{
			std::cout << "	Failed IsOriginalMessageMatch:" << "\n";
			std::cout << "		Expected: " << result.testCaseExpectedResult.ExpectedResult.OriginalMessage << "\n";
			std::cout << "		Actual: " << result.DecodedResult.OriginalMessage << "\n" << "\n";
		}
		if (!result.IsStatusMatch())
		{
			std::cout << "	Failed IsStatusMatch:" << "\n";
			std::cout << "		Expected: " << StatusUtils::StatusToString(result.testCaseExpectedResult.ExpectedStatus) << "\n";
			std::cout << "		Actual: " << StatusUtils::StatusToString(result.DecodedResult.GetStatus()) << "\n" << "\n";

		}
		if (!result.IsSuccessfulTokensMatch())
		{
			std::cout << "	Failed IsSuccessfulTokensMatch:" << "\n";
			std::cout << "		Expected: " << result.testCaseExpectedResult.ExpectedResult.SuccessfulTokens << "\n";
			std::cout << "		Actual: " << result.DecodedResult.SuccessfulTokens << "\n" << "\n";
		}
	}
}

void TestReporter::PrintTestSummary(const TestSummary& summary)
{

	if (summary.TestResults() != 0) 
	{
		std::cout << "Total Number of Tests: " << summary.TestResults() << "\n";
		std::cout << "Number of Passed Tests: " << summary.PassedTests << "\n";
		std::cout << "Number of Failed Tests: " << summary.FailedTests << "\n";
		std::cout << "Success Rate: " << summary.GetSuccessRate()<<"%" << "\n";
		PrintLineBreak();

		if (summary.FailedTests == 0 )
		{
			std::cout << "All Tests Passed." << "\n";
			PrintLineBreak();
		}
		else
		{
			std::cout << "Some Tests Failed: Attention Needed. " << "\n";
			PrintLineBreak();
		}
	}
	else 
	{
		std::cout << "No Tests Present in Summary." << "\n";
		PrintLineBreak();
	}
}

void TestReporter::PrintLineBreak()
{
	std::cout << "------------------------" << std::endl;
}
