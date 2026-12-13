#ifndef BASE__SCREEN
#define BASE__SCREEN
#include <string>
#include <unistd.h>

class Screen {
public:
	void draw();
	static void draw_header(std::string name) {
		std::string header = "\x1b[1;1H\x1b[48;2;60;60;60m\x1b[2K\x1b[1;2H" + name + "\x1b[0m";
		write(STDOUT_FILENO, header.c_str(), header.size());
		}
	};

#endif
