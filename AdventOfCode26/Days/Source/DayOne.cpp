#include "../Header/DayOne.h"

DayOne::DayOne(std::vector<std::string> parsedFile) : Assignment(parsedFile)
{

}

void DayOne::Initialize()
{
	for (size_t i = 0; i < ParsedFile.size(); i++)
	{
		std::cout << ParsedFile[i] << std::endl;
	}
}

void DayOne::RunAssignment()
{

}

void DayOne::RunBonusAssignment()
{

}