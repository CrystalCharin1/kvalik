#pragma once
#include <string>

class Bus {
	int id_bus;
	std::string bus_marka;
	std::string gos_number;
	int bus_count;
public:

	Bus(int a_id_bus, std::string a_bus_marka, std::string a_gos_number, int a_bus_count);
	int getIdBus() const;
	std::string getMarka() const;
	std::string getNumber() const;
	int getCount() const;
};
