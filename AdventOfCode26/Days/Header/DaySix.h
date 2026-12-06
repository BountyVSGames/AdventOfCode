#pragma once
#include <map>
#include "../../Assignment.h"

class DaySix : public Assignment
{
public:
    DaySix(std::vector<std::string> parsedFile);

    std::string GetAssignmentName() { return "Day Six"; };

    void Initialize();
    void RunAssignment();
    void RunBonusAssignment();
private:
    std::map<int, std::vector<int>> connectionMap;

    void AddIdToConnectionMap(int id, std::vector<int> connectingIds);
    void CreateConnectionMap(int cornedId, std::vector<int> neighbours);
};

