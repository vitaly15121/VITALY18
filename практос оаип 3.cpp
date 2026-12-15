#include <iostream>
#include <cstdlib>
#include <ctime>
#include <Windows.h>
#pragma execution_character_set("utf-8")

using namespace std;
void game()
{
	int secret = rand() % 101; //память где хранится значение 
	int number;

	cout << "угадай число от 0 до 100\n";

	while (true)
	{
		cout << "введи число: ";
		if (!(cin >> number))
			return;

		if (number == secret )
		{
			cout << "угадал,молодец!\n";
			return;
		}
		if (number < secret)
		cout << "загаданное число больше\n";
		else  
			cout << "загаданное число меньше\n";
	}
}
void table()
{
	int numbers[10][10];
	for (int i = 0;i < 10; i++)
		for (int j = 0; j < 10; j++) // запол мас.
			numbers[i][j] = (i + 1) * (j + 1);
	for (int i = 0; i < 10; i++)
	{
		for (int j = 0; j < 10; j++)   // вывод мас
			cout << numbers[i][j] << '\t';
		cout << '\n';
	}
}
void divisors()
{
	int number;
	cout << "введи целое число больше нуля:";
	if (!(cin >> number))
		return;
	if (number <= 0)
	{
		cout << "должно быть число больше нуля \n";
		return;
	}
	cout << "делители: ";
	for (int i = 1; i < number; i++)
	{
		if (number % i == 0)
			cout << i << ' ';
	}
	cout << number << '\n';
}
int main()
{
	SetConsoleCP(65001); 
	SetConsoleOutputCP(65001); 

	srand(static_cast<unsigned int>(time(nullptr)));
	int choice = -1;

	while (choice != 0)
	{
		cout << "\n1 угадай число\n"
			<< "2 таблица умножения\n"
			<< "3 делители\n"
			<< "0 выход\n"
			<< "выбери пункт:";
		if (!(cin >> choice))
			return 0;
		if (choice == 1)
			game();
		else if (choice == 2)
			table();
		else if (choice == 3)
			divisors();
		else if (choice != 0)
			cout << "введи номер от 0 до 3 \n";
	}
	return 0;
}

