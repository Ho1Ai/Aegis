#ifndef START_SCREEN_BASE
#define START_SCREEN_BASE
#include "../base/screen.hpp"
#include <string>

class StartScreen : public Screen {
public:
	void draw();
	void give_control();
	static void draw_header(std::string name) {Screen::draw_header(name);};
	};

extern StartScreen start_screen_singleton;
#endif
