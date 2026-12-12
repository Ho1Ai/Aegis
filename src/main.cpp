/* This file is an entry-point of the whole IDE. It just starts other stuff, no more. So, read this piece of code as it's root
 *
 */
#include <termios.h>
#include <unistd.h>
#include "./raw_mode_helpers/enter_raw_mode.hpp"

int main(int argc, char** argv) {
	enter_raw_mode();
	if(argc < 2) { // starts from start screen
		
		} else { // starts from somewhere where declared in argv[1]

		}
	char c;
	while(read(STDIN_FILENO, &c, 1) == 1 && c != 'q');
	return 0;
	}
