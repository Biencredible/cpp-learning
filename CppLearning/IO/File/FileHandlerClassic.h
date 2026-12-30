#pragma once

#include <string>
#include <Windows.h>

class FileHandlerClassic
{
public:

	FileHandlerClassic(std::string filePath);
	~FileHandlerClassic();

	bool write(const std::string& text);

private:

	bool isOpen();

	HANDLE fileHandle_ = INVALID_HANDLE_VALUE;

};

