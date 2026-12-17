#include <string>
#include <stdlib.h>
std::string get_home_path() {
	const char* home = std::getenv("HOME");
	if(home && home[0] != 0) return home;
	return NULL;
	}
