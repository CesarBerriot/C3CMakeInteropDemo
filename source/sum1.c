#include <stdio.h>

int sum2(int int1, int int2);

int sum1(int int1, int int2)
{	puts("Hi from C!");
	return sum2(int1, int2);
}
