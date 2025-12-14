#include "station.h"

Station::Station(int id, const std::string& name)
	: id_station(id), name_station(name) {
}

int Station::getIdStation() const { return id_station; }
std::string Station::getNameStation() const { return name_station; }
