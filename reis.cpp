#include "reis.h"

Reis::Reis(int a_id_reis, std::string a_time_otpr, const Station& a_station, const Bus& a_bus)
	: id_reis(a_id_reis), time_otpr(a_time_otpr), station(a_station), bus(a_bus) {
}

int Reis::getIdReis() const { return id_reis; }
std::string Reis::getTimeOtpr() const { return time_otpr; }
const Station& Reis::getStation() const { return station; }
const Bus& Reis::getBus() const { return bus; }
