#pragma once
#include "Game.h"
#include "Expenses.h"

class Writer
{
public:
	Writer();
	~Writer();

	bool AskLoading();
	void WarnLoadingFailed();

	void DescribeYear(const YearState& yearState, bool isFinish = false);
	bool TryInputExpenses(Expenses& expenses);
	void WarnNotEnoughResources(const Resources& resources);

	void SayResult(Results result);

private:
	bool TryInputInt(int& value);
};