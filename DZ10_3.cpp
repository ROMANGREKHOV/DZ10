#include <iostream>
#include <algorithm>

void reverse(int* integers, int size);
void print(int* integers, int size);

int main() {
	const int size{ 9 };
	int integers[size]{ 1,2,3,4,5,6,7,8,9 };
	std::cout << "До функции reverse: ";
	print(integers, size);
	std::cout << std::endl;
	std::cout << "После функции reverse: ";
	reverse(integers, size);
	print(integers, size);
	std::cout << '\n';

	return EXIT_SUCCESS;
}

void reverse(int* integers, int size)
{
	for (int element{0}; element <= (size/2); ++element)
	{
		std::swap(integers[element], integers[size - element - 1]);
	}
}

void print(int* integers, int size)
{
	for (int element{}; element < size; ++element) {
		std::cout << integers[element] << ' ';
	}
	std::cout << std::endl;
}
