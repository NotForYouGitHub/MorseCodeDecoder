#pragma once

#include "TestMain.h"
#include "TestRunner.h"


namespace TestReporter
{
	void PrintTestResult(const TestResult& result);
	void PrintTestSummary(const TestSummary& summary);
	void PrintLineBreak();
}