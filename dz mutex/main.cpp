#include <iostream>
#include <thread>
#include <windows.h>
#include <mutex>
using namespace std;



int counter = 0;


mutex m;



void Increment()
{
	srand(time(0));
	m.lock();
	for (int i = 0; i < 100; i++)
	{
		counter++;
		cout << "Increment\t" << counter << endl;;
	}
	m.unlock();
}



void Decrement()
{
	m.lock();
	for (int i = 0; i < 10; i++)
	{
		counter--;
		cout << "Decrement\t" << counter << endl;
	}
	m.unlock();
}





int main()
{
	setlocale(0, "ru");

	thread t1(Increment);
	thread t2(Decrement);

	t1.join();
	t2.join();

	return 0;
}