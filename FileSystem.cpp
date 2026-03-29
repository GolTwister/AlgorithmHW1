#include "FileSystem.h"
#include <fstream>

void FileSystem::Save(const Game& game)
{
	std::ofstream file(_path);
	if (file.is_open())
		file << game.Serialize();
	file.close();
}

bool FileSystem::TryLoad(Game& game)
{
	std::ifstream file(_path);
	std::string s, v;
	while (std::getline(file, v))
		s.append(v).append("\n");
	file.close();
	return game.Deserialize(s);
}

bool FileSystem::CanLoad()
{
	std::ifstream file(_path);
	bool isFile = (bool)file;
	file.close();
	return isFile;
}