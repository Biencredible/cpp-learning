#pragma once

#include <string>

class FileHandlerClassic
{
public:

	FileHandlerClassic(std::string filePath);
	~FileHandlerClassic();

	void write(const std::string& text);

private:

	bool isOpen();

	HANDLE fileHandle_;

};

