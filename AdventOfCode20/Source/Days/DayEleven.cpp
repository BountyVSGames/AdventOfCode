#include "../../Header/Days/DayEleven.h"

DayEleven::DayEleven(std::vector<std::string> parsedFile) : Assignment(parsedFile)
{

}

void DayEleven::Initialize()
{
	for (size_t y = 0; y < ParsedFile.size(); y++)
	{
		seatingPlan.push_back(ParsedFile[y]);
	}
}

void DayEleven::RunAssignment()
{
	UpdateSeating();

	std::cout << "Once people stop moving around, you count " << CountOccupiedSeats() << " occupied seats." << std::endl;
}
void DayEleven::RunBonusAssignment()
{

}

void DayEleven::UpdateSeating()
{
	bool loopActive = true;

	std::vector<std::string> nextSeetingPlan = seatingPlan;

	while (loopActive)
	{
		int updatedSeat = 0;
		std::vector<std::string> nextSeetingPlan = seatingPlan;

		for (size_t y = 0; y < seatingPlan.size(); y++)
		{
			for (size_t x = 0; x < seatingPlan[y].size(); x++)
			{
				if (seatingPlan[y][x] != '.')
				{
					char newSeatState = SeatUpdated(x, y);

					if (newSeatState != seatingPlan[y][x])
					{
						nextSeetingPlan[y][x] = newSeatState;
						updatedSeat++;
					}
				}
			}
		}

		seatingPlan = nextSeetingPlan;
		loopActive = updatedSeat == 0 ? false : true;
	}
}
char DayEleven::SeatUpdated(int coorX, int coorY)
{
	int ocuppiedSeats = 0;

	int minY = ((coorY - 1) >= 0) ? coorY - 1 : coorY;
	int maxY = ((coorY + 1) <= seatingPlan.size() - 1) ? coorY + 1  : coorY;

	int minX = (coorX - 1 >= 0) ? coorX - 1 : coorX;
	int maxX = (coorX + 1 <= seatingPlan[coorY].length() - 1) ? coorX + 1 : coorX;

	char currentSeatType = seatingPlan[coorY][coorX];

	if (coorX == 2 && coorY == 0)
	{
		int test = 0;
	}

	for (size_t y = minY; y <= maxY; y++)
	{
		for (size_t x = minX; x <= maxX; x++)
		{
			if ((coorX == x && coorY == y) || seatingPlan[y][x] == '.')
			{
				continue;
			}

			if (seatingPlan[y][x] == '#')
			{
				ocuppiedSeats += 1;
			}
		}
	}

	if (currentSeatType == 'L' && ocuppiedSeats == 0)
	{
		return '#';
	}
	else if (currentSeatType == '#' && ocuppiedSeats >= 4)
	{
		return 'L';
	}

	return currentSeatType;
}

int DayEleven::CountOccupiedSeats()
{
	int occupiedSeats = 0;

	for (size_t y = 0; y < seatingPlan.size(); y++)
	{
		for (size_t x = 0; x < seatingPlan[y].size(); x++)
		{
			if (seatingPlan[y][x] == '#')
			{
				occupiedSeats++;
			}
		}
	}

	return occupiedSeats;
}