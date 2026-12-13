CC = g++
IF = src/main.cpp src/raw_mode_helpers/raw_mode.cpp
OF = build/aegis
FLAGS = -std=c++17
make:
	$(CC) $(IF) -o $(OF) 
