#include "../Header/DayThree.h"

DayThree::DayThree(std::vector<std::string> parsedFile) : Assignment(parsedFile)
{

}

void DayThree::Initialize()
{

}

void DayThree::RunAssignment()
{
	int threeSquares = 0;

	for (size_t y = 0; y < ParsedFile.size(); y++)
	{
		for (size_t x = 0; x < ParsedFile[y].size(); x++)
		{
			for (size_t k = 1; k < ParsedFile.size(); k++)
			{
				if (((y + k) >= ParsedFile.size()) || ((x + k) >= ParsedFile[y].size()))
				{
					break;
				}

				if (ParsedFile[y][x] == '#' && ParsedFile[y][x + k] == '#' &&
					ParsedFile[y + k][x] == '#' && ParsedFile[y + k][x + k] == '#')
				{
					threeSquares++;
				}
			}
		}
	}

	std::cout << "This map contains: " << threeSquares << " squares." << std::endl;
}

void DayThree::RunBonusAssignment()
{

}