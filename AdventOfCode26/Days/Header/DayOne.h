#pragma once
#include <map>
#include "../../Assignment.h"

class DayOne : public Assignment
{
public:
    DayOne(std::vector<std::string> parsedFile);

    std::string GetAssignmentName() { return "Day One"; };

    void Initialize();
    void RunAssignment();
    void RunBonusAssignment();
private:
    void SortId(std::map<int, int>& input);
    void SortPair(std::vector<std::pair<int, int>>& input);

    std::map<int, int> idCount;
    std::vector<std::pair<int, int>> pairIdCount;
};