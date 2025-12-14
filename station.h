#pragma once
#include <string>

class Station {
	int id_station;
	std::string name_station;
public:
	Station(int id, const std::string& name);
	
	int getIdStation() const;
	std::string getNameStation() const;
};
