/* This file is an entry-point of the whole IDE. It just starts other stuff, no more. So, read this piece of code as it's root
 *
 */
#include <termios.h>
#include <unistd.h>
#include "./raw_mode_helpers/raw_mode.hpp"

int main(int argc, char** argv) {
	raw_mode_singleton.enter_raw_mode();
	if(argc < 2) { // starts from start screen
		
		} else { // starts from somewhere where declared in argv[1]

		}
	raw_mode_singleton.clear_screen();
	char c;
	while(read(STDIN_FILENO, &c, 1) == 1 && c != 'q');
	raw_mode_singleton.kill_raw_mode();
	return 0;
	}
