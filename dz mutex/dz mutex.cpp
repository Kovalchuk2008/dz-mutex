#include <iostream>
#include <thread>
#include <windows.h>
#include <mutex>
using namespace std;


int arr[10] {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
int sum1 = 0;
int sum2 = 0;

mutex m;

void Sum1()
{
	m.lock();
	for (int i = 0; i <= 5; i++)
	{
		sum1 += i;
	}
	cout << "Sum1" << sum1 << endl;
	m.unlock();
}


void Sum2()
{
	m.lock();
	for (int i = 6; i <= 10; i++)
	{
		sum2 += i;
	}
	cout << "Sum2" << sum2 << endl;
	m.unlock();
}


int main()
{
	thread t1(Sum1);
	thread t2(Sum2);

	t1.join();
	t2.join();

	return 0;
}