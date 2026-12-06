#include "../Header/DaySix.h"

DaySix::DaySix(std::vector<std::string> parsedFile) : Assignment(parsedFile)
{

}

void DaySix::Initialize()
{
	for (size_t i = 0; i < ParsedFile.size(); i++)
	{
		size_t dashIndex = ParsedFile[i].find('-');
		int lightID = std::stoi(ParsedFile[i].substr(0, dashIndex));
		std::vector<int> connectionIds;

		//Starting index for next number is right after the -, taking that in account
		dashIndex += 1;

		size_t commaIndex = ParsedFile[i].find(',', dashIndex);

		while (commaIndex != std::string::npos)
		{
			int connectionId = std::stoi(ParsedFile[i].substr(dashIndex, commaIndex - dashIndex));
			connectionIds.push_back(connectionId);

			AddIdToConnectionMap(connectionId, { lightID });

			dashIndex = commaIndex + 1;
			commaIndex = ParsedFile[i].find(',', dashIndex);
		}

		if (commaIndex == std::string::npos)
		{
			int connectionId = std::stoi(ParsedFile[i].substr(dashIndex, ParsedFile[i].size() - dashIndex));
			connectionIds.push_back(connectionId);

			AddIdToConnectionMap(connectionId, { lightID });
		}

		AddIdToConnectionMap(lightID, connectionIds);
	}
}

void DaySix::RunAssignment()
{
	std::map<int, std::vector<int>>::iterator it; 

	for (it = connectionMap.begin(); it != connectionMap.end(); it++)
	{
		if (it->second.size() == 2)
		{
			CreateConnectionMap(it->first);
			break;
		}
	}
}
void DaySix::RunBonusAssignment()
{

}

void DaySix::AddIdToConnectionMap(int id, std::vector<int> connectingIds)
{
	std::map<int, std::vector<int>>::iterator it = connectionMap.find(id);

	if (it != connectionMap.end())
	{
		it->second.insert(it->second.end(), connectingIds.begin(), connectingIds.end());
	}
	else
	{
		connectionMap.insert({ id, connectingIds });
	}
}
void DaySix::CreateConnectionMap(int cornerId, std::vector<int> neighbours)
{
	auto corner = connectionMap[cornerId];//connectionMap.find(cornerId);
	std::cout << corner[0];
}