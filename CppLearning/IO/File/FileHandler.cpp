#include "FileHandler.h"

#include <string>
#include <fstream>
#include <iostream>

bool FileHandler::isOpen()
{
	return file_.is_open();
}

FileHandler::FileHandler(std::string filePath)
	: file_(filePath)	/*Opens file directly in initialization list.*/
{
	std::cout << "FileHandler Constructor\n";
}

FileHandler::~FileHandler()
{
	std::cout << "FileHandler Destructor\n";
	file_.close();
}

void FileHandler::write(const std::string& text)
{
	if (!isOpen())
	{
		std::cout << "file not open\n";
		return;
	}

	file_ << text << '\n';

	std::cout << "wrote line to file\n";
}
