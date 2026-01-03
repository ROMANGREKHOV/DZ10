#include <iostream>

void reverse(int* integers, int size);

int main() {
	const int size{ 9 };
	int integers[size]{ 1,2,3,4,5,6,7,8,9 };
	std::cout << "До функции reverse: ";
	for (int element{}; element < size; ++element)
	{
		std::cout << integers[element] << ' ';
	}
	std::cout << std::endl;
	std::cout << "После функции reverse: ";
	reverse(integers, size);
	std::cout << '\n';

	return EXIT_SUCCESS;
}

void reverse(int* integers, int size)
{
	for (int element{ size - 1 }; element > -1; --element)
	{
		std::cout << integers[element] << ' ';
	}
};