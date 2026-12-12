CC = g++
IF = src/main.cpp src/raw_mode_helpers/enter_raw_mode.cpp src/raw_mode_helpers/kill_raw_mode.cpp src/raw_mode_helpers/clear_screen.cpp
OF = build/aegis
FLAGS = -std=c++17
make:
	$(CC) $(IF) -o $(OF) 
