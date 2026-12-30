#include "FileHandlerClassic.h"

#include <fileapi.h>
#include <filesystem>
#include <iostream>
#include <Windows.h>

FileHandlerClassic::FileHandlerClassic(std::string filePath)
{
	std::filesystem::path path(filePath);
	fileHandle_ = CreateFileW(path.c_str(), GENERIC_READ | GENERIC_WRITE, 0, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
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
	if (isOpen())
	{
		CloseHandle(fileHandle_);
		std::cout << "Handle closed.\n";
	}
}

bool FileHandlerClassic::write(const std::string& text)
{
	DWORD bytesWritten = 0;
	return WriteFile(fileHandle_, text.data(), static_cast<DWORD>(text.size()), &bytesWritten, nullptr);
}

bool FileHandlerClassic::isOpen()
{
	return (fileHandle_ != INVALID_HANDLE_VALUE);
}
