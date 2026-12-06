#pragma once
#include "../../Assignment.h"

class DayFive : public Assignment
{
public:
	DayFive(std::vector<std::string> parsedFile);

    std::string GetAssignmentName() { return "Day Five"; };

    void Initialize();
    void RunAssignment();
    void RunBonusAssignment();

private:
    std::vector<std::string> parsedInstructions;
    int InstructionParser(std::vector<std::string> instruction);
};

