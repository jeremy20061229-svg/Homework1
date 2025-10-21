#include<iostream>
using namespace std;
int main()
{
	int a, b, c,max,min;
	cin >> a >> b >> c;
	if (a >= b&&a>=c)
	{
		cout <<"max="<< a << endl;
	}
	else if (b >= a&&b >= c)
	{
		cout <<"max=" << b << endl;
	}
	else
	{
		cout << "max=" << c << endl;
	}
	if (a <= b && a <= c)
	{
		cout << "min=" << a << endl;
	}
	else if (b <= a && b <= c)
	{
		cout << "min=" << b << endl;
	}
	else
	{
		cout << "min=" << c << endl;
	}
}