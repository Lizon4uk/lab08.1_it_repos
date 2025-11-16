#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

void Count(char* str, int& kPlus, int& kMinus, int& kEq)
{
	kPlus = 0;
	kMinus = 0;
	kEq = 0;

	for (int i = 0; str[i] != 0; i++)
	{
		if (str[i] == '+')
			kPlus++;
		else if (str[i] == '-')
			kMinus++;
		else if (str[i] == '=')
			kEq++;
	}
}

char* Change(char* str)
{
	size_t len = strlen(str);
	char* tmp = new char[len * 2 + 1];
	char* t = tmp;

	tmp[0] = '\0';

	size_t i = 0;
	for (i; i < len; i++)
	{
		if ((str[i] == '+' && str[i + 1] == '+') ||
			(str[i] == '-' && str[i + 1] == '-') ||
			(str[i] == '=' && str[i + 1] == '='))
		{
			*t++ = '*';
			*t++ = '*';
			*t++ = '*';
			*t = '\0';
			i++;
		}
		else
		{
			*t++ = str[i];
			*t = '\0';
		}
	}
	*t = '\0';
	strcpy_s(str, 101, tmp);
	return tmp;
}

int main()
{
	char str[101];
	cout << "Enter string :" << endl;
	cin.getline(str, 100);

	int kPlus, kMinus, kEq;
	Count(str, kPlus, kMinus, kEq);

	cout << "Count of '+' : " << kPlus << endl;
	cout << "Count of '-' : " << kMinus << endl;
	cout << "Count of '=' : " << kEq << endl;

	char* dest = new char[151];
	dest = Change(str);

	cout << "Modified string (param) :" << str << endl;
	cout << "Modified string (result) :" << dest << endl;
}