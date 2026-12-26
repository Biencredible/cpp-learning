#pragma once

#include <string>
#include <fstream>

class FileHandler
{

public:

	FileHandler(std::string filePath);
	~FileHandler();

	void write(const std::string& text);

private:

	bool isOpen();

	std::fstream file_;

};

