import std;

extern fn int sum3(int int1, int int2);

fn int sum(int int1, int int2) @export("sum2")
{	std::io::printn("Hi from C3!");
	return sum3(int1, int2);
}