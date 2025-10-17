#include <iostream>
#include <time.h>
using namespace std;

void quickSortR(double a[], int B, int E)
{
	long i = B, j = E;
	int temp, p;
	p = a[(B + E) / 2];
	do 
	{
		while (a[i] < p) i++;
		while (a[j] > p) j--;
		if (i <= j) 
		{
			temp = a[i];
			a[i] = a[j];
			a[j] = temp;
			i++;
			j--;
		}
	} while (i <= j);

	if (B < j)quickSortR(a, B, j);
	if (i < E)quickSortR(a, i, E);
}

void main() 
{
	const long SIZE = 10;
	double arr[SIZE];

	for (int i = 0; i < SIZE; i++) 
	{
		cout << "Enter a mark (10 numbers): ";
		cin >> arr[i];
	}
	cout << "\n\n";
	quickSortR(arr, 0, SIZE - 1);

	int choise;
	cout << "Вы хотите пересдать что-то? 1)+ 2)-" << endl;
	cin >> choise;

	if (choise == 1)
	{
		int choise2;
		cout << "Какую цифру хотите персдать? укажите номер" << endl;
		cin >> choise2;
		int number = 0;

		for (size_t i = 0; i < SIZE; i++)
		{
			if (arr[i] == choise2)
			{
				cout << "Укажите балл: " << endl;
				cin >> number;
				arr[i] = number;
			}
		}
	}
	quickSortR(arr, 0, SIZE - 1);
	double sum = 0;
	double count = 0;
	double average = 0;
	for (int i = 0; i < SIZE; i++) 
	{
		sum += arr[i];
		count++;
		cout << arr[i] << ", ";
	}
	average = sum / count;
	cout << endl;
	cout << "У вас средний балл: " << average << endl;
	if (average > 10.7)
	{
		cout << "У вас стипендия" << endl;
	}
	else
	{
		cout << "У вас нет стипендии" << endl;
	}




}

