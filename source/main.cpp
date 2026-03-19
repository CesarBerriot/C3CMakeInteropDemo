#include <cstdio>
#include <cstdlib>

extern "C" int sum1(int int1, int int2);

int main()
{	int int1 = 1, int2 = 2;
	printf("%i + %i = %i\n", int1, int2, sum1(int1, int2));
	return EXIT_SUCCESS;
}
