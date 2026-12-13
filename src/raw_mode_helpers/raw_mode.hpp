#ifndef RAW_MODE_HELPER
#define RAW_MODE_HELPER
#include <termios.h>
#include <unistd.h>

class RawMode{
private:
	struct termios origin;
public:
	void enter_raw_mode();
	void kill_raw_mode();
	void clear_screen();
	RawMode(){tcgetattr(STDIN_FILENO, &origin);}
	RawMode(RawMode& raw_mode){tcgetattr(STDIN_FILENO, &origin);}
	~RawMode() {kill_raw_mode();}
	};
extern RawMode raw_mode_singleton;

#endif
