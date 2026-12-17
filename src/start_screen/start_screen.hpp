#ifndef START_SCREEN_BASE
#define START_SCREEN_BASE
#define START_SCREEN_MAX_AMOUNT_OF_RECENTLY_OPENED 12 // to be changed
#include "../base/screen.hpp"
#include <string>

class StartScreen : public Screen {
public:
	void draw();
	void give_control();
	void create_new_project();
	void open_existing_project();
	static void draw_header(std::string name) {Screen::draw_header(name);};
	};

extern StartScreen start_screen_singleton;
#endif
