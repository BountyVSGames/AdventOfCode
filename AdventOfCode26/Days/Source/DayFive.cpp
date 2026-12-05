#include "../Header/DayFive.h"
#include <sstream>
#include <unordered_set>

DayFive::DayFive(std::vector<std::string> parsedFile) : Assignment(parsedFile)
{
}

void DayFive::Initialize()
{
	std::string unparsedInstructions = ParsedFile[0];

	size_t firstBracketIndex = unparsedInstructions.find('[');
	size_t endBracketIndex = unparsedInstructions.find(']');

	while (endBracketIndex != std::string::npos)
	{
		firstBracketIndex += 1;

		parsedInstructions.push_back(unparsedInstructions.substr(firstBracketIndex, endBracketIndex - firstBracketIndex));

		firstBracketIndex = unparsedInstructions.find('[', firstBracketIndex);
		endBracketIndex = unparsedInstructions.find(']', endBracketIndex + 1);
	}
}

void DayFive::RunAssignment()
{
	std::unordered_set<int> value;

	for (size_t i = 0; i < parsedInstructions.size(); i++)
	{
		for (size_t j = 0; j < parsedInstructions.size(); j++)
		{
			for (size_t k = 0; k < parsedInstructions.size(); k++)
			{
				value.insert(InstructionParser({ parsedInstructions[i], parsedInstructions[j], parsedInstructions[k] }));
			}
			
			value.insert(InstructionParser({ parsedInstructions[i], parsedInstructions[j]}));
		}
		
		value.insert(InstructionParser({ parsedInstructions[i] }));
	}

	int finalValue = 0;

	for (auto v : value)
	{
		finalValue += v;
	}

	std::cout << "Sum of numbers: " << finalValue << std::endl;
}
void DayFive::RunBonusAssignment()
{

}

int DayFive::InstructionParser(std::vector<std::string> instruction)
{
	std::string value = "0";

	for (size_t i = 0; i < instruction.size(); i++)
	{
		if (instruction[i].size() == 1 && std::isdigit(instruction[i][0]))
		{
			value = value == "0" ? instruction[i] : value.append(instruction[i]);
		}
		else if (instruction[i][0] == '*')
		{
			int charValue = instruction[i][1] - 48;
			int appendValue = std::stoi(value) * charValue;

			value = std::to_string(appendValue);
		}
		else if (instruction[i][0] == '/')
		{
			int charValue = instruction[i][1] - 48;
			int appendValue = std::stoi(value) / charValue;

			value = std::to_string(appendValue);
		}
		else if (instruction[i].find('>') != std::string::npos)
		{
			char firstValue = instruction[i][0];
			char secondValue = instruction[i][3];

			for (size_t j = 0; j < value.size(); j++)
			{
				if (value[j] == firstValue)
				{
					value[j] = secondValue;
				}
			}
		}
		else if (instruction[i] == "oct")
		{
			std::stringstream ss;
			ss << std::oct << std::stoi(value);

			value = ss.str();
		}
		else if (instruction[i] == "bksp")
		{
			if (value.length() > 1)
			{
				value.erase(value.length() - 1);
			}
			else
			{
				value = "0";
			}
		}
		else
		{
			std::cout << "Parser failed on " << instruction[i] << std::endl;
		}
	}

	return std::stoi(value);
}