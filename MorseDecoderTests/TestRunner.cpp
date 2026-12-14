#include "TestRunner.h"
#include "MorseDecoder.h"


std::vector<TestResult> TestRunner::RunTestSuite(const std::vector<TestCase>& testCases)
{
	std::vector<TestResult> results;
	results.reserve(testCases.size());

	for (const TestCase& test : testCases)
	{
		results.push_back(RunTest(test));
	}
	return results;
}

TestResult TestRunner::RunTest(const TestCase& test)
{
	MorseDecoder decoder;
	DecodeResult result = decoder.DecodeMessage(test.ExpectedResult.OriginalMessage);
	TestResult CurrentTestResult(test, result);

	return CurrentTestResult;
}


unsigned int TestSummary::TestResults() const
{
	return PassedTests + FailedTests;
}

float TestSummary::GetSuccessRate() const
{
	const unsigned int totalTests = TestResults();
	return totalTests > 0 ? (static_cast<float>(PassedTests) / totalTests) * 100.0f : 0.0f;
}
