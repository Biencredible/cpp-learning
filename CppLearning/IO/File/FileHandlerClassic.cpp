#include "FileHandlerClassic.h"

#include <fileapi.h>
#include <iostream>
#include <Windows.h>

FileHandlerClassic::FileHandlerClassic(std::string filePath)
{
	std::wstring wtext(filePath.begin(), filePath.end());
	const WCHAR* wptr = wtext.c_str();
	fileHandle_ = CreateFile(wptr, GENERIC_READ | GENERIC_WRITE, 0, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
	if (fileHandle_ == INVALID_HANDLE_VALUE)
	{
		std::cerr << "Could not open file.\n";
	}
	else
	{
		std::cout << "File opened.\n";
	}
}

FileHandlerClassic::~FileHandlerClassic()
{
	CloseHandle(fileHandle_);
	std::cout << "Handle closed.\n";
}
