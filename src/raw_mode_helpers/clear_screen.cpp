#include <unistd.h>
#include <termios.h>
#include <sys/ioctl.h>
#include <stdio.h>

void clear_screen() {
//	struct winsize ws;
//	if(ioctl(STDOUT_FILENO, TIOCGWINSZ, &ws) == -1 || ws.ws_col = 0) {
//		return
//		}
	

//	int len = snprintf(STDOUT_FILENO, ws.ws_col * ws.ws_row, "\x1b[%d;%H", 0, 0);
//	char c_sp = ' ';
//	write(STDOUT_FILENO, c_sp, len);
	}
