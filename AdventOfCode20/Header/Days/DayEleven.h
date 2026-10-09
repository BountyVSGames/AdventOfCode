#pragma once
#include "../Assignment.h"

class DayEleven : public Assignment
{
public:
	DayEleven(std::vector<std::string> parsedFile);

	std::string GetAssignmentName() { return "Day Eleven"; };

	void Initialize();
	void RunAssignment();
	void RunBonusAssignment();
private:
	void UpdateSeating();
	int CountOccupiedSeats();
	char SeatUpdated(int coorX, int coorY);

	std::vector<std::string> seatingPlan;
};

