#pragma once


#include "DecodeResult.h"
#include <vector>
#include <cstddef>


class MessageHistory
{
public:
	void StoreMessage(const DecodeResult& result);
	const std::vector<DecodeResult>& GetHistory() const;
	void ClearHistory();
	std::size_t GetHistoryCount() const;
	bool IsEmpty() const;


private:
	std::vector<DecodeResult> History;

};