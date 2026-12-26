#include <unistd.h>
#include <termios.h>
#include "./kbdreader.hpp"

KBD_READER_STRUCT kbd_input_disassemble() {
	KBD_READER_STRUCT result;
	result.c = 0;
	result.is_char = 0;
	result.seq = 0;
	char c;
	read(STDIN_FILENO, &c, 1);
	if(c == '\x1b') {
		result.is_char = 0;		
		}
	
	return result;
	}


