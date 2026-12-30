// CppLearning.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include "IO/File/FileHandler.h"
#include "IO/File/FileHandlerClassic.h"
#include <filesystem>

//int main()
//{
//    std::cout << "Hello World!\n";
//}

//int main()
//{
//	std::cout << "Aktueller Pfad: " << std::filesystem::current_path() << '\n';
//
//	std::filesystem::create_directories("files");
//	std::ofstream file("files/UnderStandRAII.txt");
//	if (!file.is_open()) {
//		std::cerr << "Could not create\n";
//		return 1;
//	}
//	file.close();
//
//	try{
//		FileHandler fileHandler("files/UnderStandRAII.txt");
//
//		fileHandler.write("Verstehen, warum Ressourcen an die Lebensdauer eines Objekts gebunden werden.");
//		throw std::runtime_error("Test exception");
//	}
//
//	catch(const std::runtime_error& e)
//	{
//		std::cerr << "Fehler abgefangen: " << e.what() << std::endl;
//	}
//}

int main()
{
	std::cout << "Aktueller Pfad: " << std::filesystem::current_path() << '\n';

	std::filesystem::create_directories("files");
	std::ofstream file("files/UnderStandRAII.txt");
	if (!file.is_open()) {
		std::cerr << "Could not create\n";
		return 1;
	}
	file.close();

	try {
		FileHandlerClassic fileHandler("files/UnderStandRAII.txt");

		bool success = fileHandler.write("Verstehen, warum Ressourcen an die Lebensdauer eines Objekts gebunden werden.");
		if(!success) throw std::runtime_error("Could not write.");
		throw std::runtime_error("Test exception");
	}

	catch (const std::runtime_error& e)
	{
		std::cerr << "Fehler abgefangen: " << e.what() << std::endl;
	}
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
