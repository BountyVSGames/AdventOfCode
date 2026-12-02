#include "../Header/DayTwo.h"

DayTwo::DayTwo(std::vector<std::string> parsedFile) : Assignment(parsedFile)
{
	pattern = "roygbv";
}

void DayTwo::Initialize()
{
	waypointMarkers = ParsedFile[0];
}

void DayTwo::RunAssignment()
{
	int distance = 0;
	CalculateTravelDistance(distance, 0);

	std::cout << "The robot has traveled a total distance of " << distance << std::endl;
}

void DayTwo::RunBonusAssignment()
{

}

void DayTwo::CalculateTravelDistance(int& distance, int it, int lastPointIdx, int waypointMarkerIt)
{
	int startIdx = it == 0 ? 1 : 0;

	for (size_t i = startIdx; i < pattern.size(); i++)
	{
		if (pattern[i] == waypointMarkers[waypointMarkerIt])
		{
			int realIt = i + (pattern.size() * it);
			distance += realIt - lastPointIdx;

			lastPointIdx = realIt;
			waypointMarkerIt++;

			if (waypointMarkerIt == waypointMarkers.size())
			{
				return;
			}
		}
	}

	if (waypointMarkerIt != waypointMarkers.size())
	{
		CalculateTravelDistance(distance, it + 1, lastPointIdx, waypointMarkerIt);
	}
}