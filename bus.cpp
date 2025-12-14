#include "bus.h"

Bus::Bus(int a_id_bus, std::string a_bus_marka, std::string a_gos_number, int a_bus_count)
	: id_bus(a_id_bus), bus_marka(a_bus_marka), gos_number(a_gos_number), bus_count(a_bus_count) {
}
int Bus::getIdBus() const { return id_bus; }
std::string Bus::getMarka() const { return bus_marka; }
std::string Bus::getNumber() const { return gos_number; }
int Bus::getCount() const { return bus_count; }

