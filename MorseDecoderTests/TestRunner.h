#pragma once
#include <vector>
#include "TestMain.h"


struct TestSummary
{
	unsigned int PassedTests = 0;
	unsigned int FailedTests = 0;
	//unsigned int TotalTests = 0;
	unsigned int TestResults() const;
	float GetSuccessRate() const;
	
};

namespace TestRunner 
{
	std::vector<TestResult> RunTestSuite(const std::vector<TestCase>& testCases);
	TestResult RunTest(const TestCase& test);
	TestSummary GenerateTestSummary(const std::vector<TestResult>& results);
}




