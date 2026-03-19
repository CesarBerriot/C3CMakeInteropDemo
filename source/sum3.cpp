#include <iostream>

extern "C" int sum3(int int1, int int2)
{	std::cout << "Hi from C++!\n";
	return int1 + int2;
}
