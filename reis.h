#pragma once
#include <string>
#include "bus.h"
#include "station.h"

class Reis {
	int id_reis;
	std::string time_otpr;
	Station station;
	Bus bus;
public:
	Reis(int a_id_reis, std::string a_time_otpr, const Station& a_station, const Bus& a_bus);
	int getIdReis() const;
	std::string getTimeOtpr() const;
	const Station& getStation() const;
	const Bus& getBus() const;
};