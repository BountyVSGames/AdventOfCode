#pragma once
#include "../../Assignment.h"

class DayTwo : public Assignment
{
public:
    DayTwo(std::vector<std::string> parsedFile);

    std::string GetAssignmentName() { return "Day Two"; };

    void Initialize();
    void RunAssignment();
    void RunBonusAssignment();
private:
    void CalculateTravelDistance(int& distance, int it, int lastPointIdx = 0, int waypointMarkerIt = 0);

    std::string pattern;
    std::string waypointMarkers;
};

