#include<iostream>
using namespace std;
int main()
{
	int a, b;
	cin >> a >> b;
	//cout << a % b << endl;
	if (a % b == 0)
	{
		cout << a << " is multiple of " << b<<endl;
	}
	else
	{
		cout << a << " is not  multiple of " << b << endl;
	}
}