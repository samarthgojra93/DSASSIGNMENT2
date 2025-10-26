#include <iostream>
using namespace std;

int diagonal_matrix()
{
	int size;
	cout << "Enter the size: ";
	cin >> size;
	
	int diagonal[size];
	
	cout << "Enter the diagonal elements: " << endl;
	for(int i = 0; i < size; i++)
	{
		cin >> diagonal[i];
	}
	
	for(int i = 0; i < size; i++)
	{
		for(int j = 0; j < size; j++)
		{
			if(i == j)
			{
				cout << diagonal[i] << " ";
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
	diagonal_matrix();
}
