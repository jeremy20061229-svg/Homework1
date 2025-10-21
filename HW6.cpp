#include<iostream>
using namespace std;
int main()
{
	int a, b;
	for (int j = 1; j <= 5; j++)
	{
		for (int k = 1; k <= 5-j; k++)
		{
			cout << " ";
		}
		for (int c = 0; c < j; c++)
		{
			cout << "*";
		}
		for (int a = 0; a < j - 1; a++)
		{
			cout << "*";
		}
		cout << endl;
	}
}