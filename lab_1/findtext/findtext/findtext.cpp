// findtext.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <string>

bool FindStringInFile(std::ifstream& inputFile, std::string textToFind)
{
	bool found = false;
	std::string line;
	int lineIndex = 1;
	
	while (std::getline(inputFile, line))
	{
		auto position = line.find(textToFind);
		if (position != std::string::npos)
		{
			std::cout << lineIndex << '\n';
			found = true;
		}

		lineIndex++;
	}

	return found;
}

int main(int argc, char* argv[])
{
	if (argc != 3)
	{
		std::cout << "Неверное количество аргументов\n"
			<< "Формат ввода: findtext.exe \"file name\" \"text to search\"\n";
		return 1;
	}

	std::ifstream inputFile;
	inputFile.open(argv[1]);

	std::string textToFind = argv[2];

	if (!inputFile.is_open())
	{
		std::cout << "Не удалось открыть файл";
		return 1;
	}

	if (!FindStringInFile(inputFile, textToFind))
	{
		std::cout << "Text not found." << std::endl;
		return 1;
	}

	inputFile.close();
	return 0;
}

