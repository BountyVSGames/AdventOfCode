#include "../Header/DayOne.h"

DayOne::DayOne(std::vector<std::string> parsedFile) : Assignment(parsedFile)
{

}

void DayOne::Initialize()
{
	for (size_t i = 0; i < ParsedFile.size(); i++)
	{
		int id = std::stoi(ParsedFile[i]);
		std::map<int, int>::iterator it = idCount.find(id);

		if (it != idCount.end())
		{
			it->second += 1;
		}
		else
		{
			idCount.insert({ id, 1 });
		}
	}

	for (auto& it : idCount)
	{
		pairIdCount.push_back(it);
	}

	SortPair(pairIdCount);
}

void DayOne::RunAssignment()
{
	int firstCommenId = pairIdCount[pairIdCount.size() - 1].first;
	int secondCommenId = pairIdCount[pairIdCount.size() - 2].first;
	int thirdCommenId = pairIdCount[pairIdCount.size() - 3].first;

	std::cout << "Most Commen ID: " << firstCommenId << ", " <<
		secondCommenId << ", " <<
		thirdCommenId << std::endl;

	int total = firstCommenId * secondCommenId * thirdCommenId;

	std::cout << "Multiplied together: " << total << std::endl;
}

void DayOne::RunBonusAssignment()
{
	int firstCommenId = pairIdCount[0].first;
	int secondCommenId = pairIdCount[1].first;
	int thirdCommenId = pairIdCount[2].first;

	std::cout << "Least Commen ID: " << firstCommenId << ", " <<
		secondCommenId << ", " <<
		thirdCommenId << std::endl;

	int total = firstCommenId * secondCommenId * thirdCommenId;

	std::cout << "Multiplied together: " << total << std::endl;
}

void DayOne::SortId(std::map<int, int>& input)
{
	std::vector<std::pair<int, int>> a;

	for (auto& it : input)
	{
		a.push_back(it);
	}

	SortPair(a);
}

void DayOne::SortPair(std::vector<std::pair<int, int>>& input)
{
	for (size_t i = 0; i < (input.size() - 1); i++)
	{
		for (size_t j = 0; j < (input.size() - i - 1); j++)
		{
			if (input[j].second > input[j + 1].second)
			{
				std::pair<int, int> temp = input[j + 1];
				input[j + 1] = input[j];
				input[j] = temp;
			}
		}
	}
}