CC=g++
CC_FLAGS=-std=c++17 -Wno-c++11-narrowing

vtable_access: vtable_access.cpp
	$(CC) -o vtable_access vtable_access.cpp $(CC_FLAGS)
