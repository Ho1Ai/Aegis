#include "./start_screen.hpp"
#include <unistd.h>
#include <string>
#include <stdio.h>
#include <vector> // well, I don't have enough time to rewrite vector... so I'll use that one which is in libc
#include "../fs_read/fs_models.hpp"
#include "../fs_read/fs_read.hpp"
#include "../base/base_functions.hpp"
using namespace std;

void StartScreen::draw() {
	draw_header("Start Screen");
	vector<string> start_screen_opt {"\x1b[3;3H> Create a new project", 
	"\x1b[4;3H> Open an existing project"};
	
	write(STDOUT_FILENO, start_screen_opt[0].c_str(), start_screen_opt[0].size());
	write(STDOUT_FILENO, start_screen_opt[1].c_str(), start_screen_opt[1].size());
	}

void StartScreen::create_new_project() {
	string home = get_home_path();

	home = "\x1b[10;10H"+home;
	write(STDOUT_FILENO, home.c_str(), home.size());
	}

void StartScreen::give_control() {
	write(STDOUT_FILENO, "\x1b[3;3H", 6); // yeah, firstly I forgot to move cursor to the start position, lol
	char c;

/*
	vector<FSModelBase> test = readfs__model_base(".");
	
	string nstr = "\x1b[9;9H" + to_string(test.size()); 
	write(STDOUT_FILENO, nstr.c_str(), nstr.size());
*/ // it was just a test stuff, which was used to check if fs read even works
	bool flag = true; // flag which is used in order to control if the page should be closed (no matter why: we are closing the application or just changing the screen)
	while(flag) {
		read(STDIN_FILENO, &c, 1);
		if(c == '\t') { // just to leave the function on debug time
			flag = false;
			}
		
		}
	}

StartScreen start_screen_singleton;
