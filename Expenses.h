#pragma once

struct Expenses
{
	int LandBought;
	int WheatAte;
	int LandSeeded;

	Expenses(int landBought, int wheatAte, int landSeeded) : LandBought(landBought), WheatAte(wheatAte), LandSeeded(landSeeded) {}
	Expenses() : LandBought(0), WheatAte(0), LandSeeded(0) {}
};