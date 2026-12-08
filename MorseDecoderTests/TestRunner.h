#pragma once
#include <vector>
#include "TestMain.h"

namespace TestRunner 
{
	std::vector<TestResult> RunTestSuite(const std::vector<TestCase>& testCases);
	TestResult RunTest(const TestCase& test);
}