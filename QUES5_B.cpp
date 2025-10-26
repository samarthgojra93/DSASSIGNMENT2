#include <iostream>
using namespace std;

int tridiagonal_matrix()
{
	int size;
	
	cout << "Enter the size: ";
	cin >> size;
	
	int main_d[size];
	int sup_d[size];
	int sub_d[size];
	
	cout << "Enter the element of main diagonal: " << endl;
	for(int i = 0; i < size; i++)
	{
		cin >> main_d[i];
	}
	
	cout << "Enter the element of super diagonal: " << endl;
	for(int i = 0; i < size-1; i++)
	{
		cin >> sup_d[i];
	}
		
	cout << "Enter the element of sub diagonal: " << endl;
	for(int i = 0; i < size-1; i++)
	{
		cin >> sub_d[i];
	}
	
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			if(i == j)
			{
				cout << main_d[i] << " ";
			}
			else if(i-1 == j)
			{
				cout << sub_d[j] << " ";
			}
			else if(i+1 == j)
			{
				cout << sup_d[i] << " ";
			}
			else
			{
				cout << 0 << " ";
			}
		}
		cout << endl;
	}
}

int main()
{
	tridiagonal_matrix();	
}
