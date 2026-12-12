#include <iostream>
#include <termios.h>
#include <unistd.h>
using namespace std;

void enter_raw_mode () {
	struct termios raw;

	tcgetattr(STDIN_FILENO, &raw);

	raw.c_lflag &= ~(ECHO | ICANON);

	tcsetattr(STDIN_FILENO, TCSAFLUSH, &raw);
	}
