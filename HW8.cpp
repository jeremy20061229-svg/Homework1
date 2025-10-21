#include<iostream>
using namespace std;
int main()
{
	int a, b, c;
	cout << "體重(kg):";
	cin >> a;
	cout << "身高(cm):";
	cin >> b;
	b = b / 100;
	c = a / (b ^ 2);
	if (c >= 30)
	{
		cout << "Obese" << endl;
	}
	else if (c < 30 && c >= 25)
	{
		cout << "Overweight" << endl;
	}
	else if (c < 25 && c >= 18.5)
	{
		cout << "normal" << endl;
	}
	else
	{
		cout << "Underweight" << endl;
	}
}