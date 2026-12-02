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
    void CalculateTravelDistance(const std::string& input, int& distance, size_t it = 0, size_t lastPointIdx = 0, size_t waypointMarkerIt = 0);
    std::string SortWaypointMarkers(const std::string& input);

    std::string pattern;
    std::string sortPattern;
    std::string waypointMarkers;
};

