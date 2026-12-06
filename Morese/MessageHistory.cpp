#include "MessageHistory.h"

void MessageHistory::StoreMessage(const DecodeResult& result)
{
	History.push_back(result);
}

const std::vector<DecodeResult>& MessageHistory::GetHistory() const
{
	return History;
}

void MessageHistory::ClearHistory()
{
	History.clear();
}

std::size_t MessageHistory::GetHistoryCount() const
{
	return History.size();
}

bool MessageHistory::IsEmpty() const
{
	return History.empty();
}

