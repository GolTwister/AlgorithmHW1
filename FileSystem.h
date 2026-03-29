#pragma once
#include <string>
#include "Game.h"

class FileSystem
{
private:
	std::string _path;

public:
	FileSystem(std::string path) : _path(path) {}
	void Save(const Game& game);
	bool TryLoad(Game& game);
	bool CanLoad();
};