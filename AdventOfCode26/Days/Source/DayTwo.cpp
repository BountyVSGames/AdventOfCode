#include "../Header/DayTwo.h"

DayTwo::DayTwo(std::vector<std::string> parsedFile) : Assignment(parsedFile)
{
	pattern = "roygbv";
	sortPattern = "rvbgyo";
}

void DayTwo::Initialize()
{
	waypointMarkers = ParsedFile[0];
}

void DayTwo::RunAssignment()
{
	int distance = 0;
	CalculateTravelDistance(waypointMarkers, distance);

	std::cout << "The robot has traveled a total distance of " << distance << std::endl;
}

void DayTwo::RunBonusAssignment()
{
	int distance = 0;

	std::string sortedWaypointMarkers = SortWaypointMarkers(waypointMarkers);
	CalculateTravelDistance(sortedWaypointMarkers, distance);

	std::cout << "The rearranged program causes the robot to travel a total distance of " << distance << std::endl;
}

void DayTwo::CalculateTravelDistance(const std::string& input, int& distance, size_t it, size_t lastPointIdx, size_t waypointMarkerIt)
{
	int startIdx = it == 0 ? 1 : 0;

	for (size_t i = startIdx; i < pattern.size(); i++)
	{
		if (pattern[i] == input[waypointMarkerIt])
		{
			size_t realIt = i + (pattern.size() * it);
			distance += (int)(realIt - lastPointIdx);

			lastPointIdx = realIt;
			waypointMarkerIt++;

			if (waypointMarkerIt == input.size())
			{
				return;
			}
		}
	}

	if (waypointMarkerIt != input.size())
	{
		CalculateTravelDistance(input, distance, it + 1, lastPointIdx, waypointMarkerIt);
	}
}
std::string DayTwo::SortWaypointMarkers(const std::string& input)
{
	std::string output = "";

	for (size_t i = 0; i < sortPattern.size(); i++)
	{
		for (size_t j = 0; j < input.size(); j++)
		{
			if (input[j] == sortPattern[i])
			{
				output += input[j];
			}
		}
	}

	return output;
}