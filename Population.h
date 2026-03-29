#pragma once
#include <string>

struct Population
{
	int Died;
	int Come;
	bool IsPlague;

	Population(int died, int come, int isPlague) : Died(died), Come(come), IsPlague(isPlague) {}
	Population() : Died(0), Come(0), IsPlague(false) {}

	std::string Serialize() const;
	bool Deserialize(const std::string& s);
};