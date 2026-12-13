#include <termios.h>
#include <unistd.h>
#include "./raw_mode.hpp"

void RawMode::enter_raw_mode () {
	struct termios raw = origin;

	cfmakeraw(&raw); // well, it is way easier
	
	write(STDOUT_FILENO, "\x1b[?1049h", 8);

	tcsetattr(STDIN_FILENO, TCSAFLUSH, &raw);
	}
	
void RawMode::kill_raw_mode () {
	write(STDOUT_FILENO, "\x1b[?1049l", 8);

	tcsetattr(STDIN_FILENO, TCSAFLUSH, &origin);
	}

void RawMode::clear_screen () { // used only on program start
	write(STDOUT_FILENO, "\x1b[2J", 4);
	write(STDOUT_FILENO, "\x1b[H", 3);
	}

RawMode raw_mode_singleton;
