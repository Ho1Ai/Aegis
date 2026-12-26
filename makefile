CC = g++

IF = src/main.cpp src/raw_mode_helpers/raw_mode.cpp src/start_screen/start_screen.cpp src/fs_read/fs_read.cpp src/base/base_functions.cpp src/base/kbdreader.cpp
OF = build/aegis

FLAGS = -std=c++17

make:
	$(CC) $(IF) -o $(OF) 
