#include <iostream>

void swapp(int*, int*);

int main() {
	int a = 5, b = 8;

	std::cout << "a: " << a << ' ' << "b: " << b << '\n';

	swapp(&a,&b);

	std::cout << "a: " << a << ' ' << "b: " << b << '\n';

	return EXIT_SUCCESS;
}
void swapp(int* a, int* b) {
	int c = *a;
	*a = *b;
	*b = c;
}
