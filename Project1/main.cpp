#include <iostream>
#include <thread>
#include <Windows.h>
using namespace std;


void printNumbers()
{
	for (int i = 1; i <= 101; i++) {
		cout << "Число:" << i << endl;
		Sleep(200);
	}
}

void printLetters() {
	for (char c = 'A'; c <= 'Z'; c++) {
		cout << "Буква: " << c << endl;
		Sleep(500);
	}
}



int main()
{
	setlocale(0, "ru");

	//Создаем для потока
	thread t1(printNumbers);
	thread t2(printLetters);

	for (int i = 0; i < 101; i++)
	{
		cout << "Main thread\n";
		Sleep(500);
	}
	// Ждем завершения потоков
	t1.join();
	t2.join();

	int a, b;
	cout << "Enter a: ";
	cin >> a;
	cout << "Enter b: ";
	cin >> b;
	int sum = 0;

	for (int i = a; i <= b; i++)
	{
		sum += i;
	}


	cout << "Все потоки завершенны" << endl;
	return 0;
}