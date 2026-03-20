#include <iostream>
#include <windows.h>

int main()

{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	int chislo;

	std::cout << "Введите число: " << std::endl;

	std::cin >> chislo;

	std::cout << "Ваше число: \n" << chislo;


	return EXIT_SUCCESS;
}