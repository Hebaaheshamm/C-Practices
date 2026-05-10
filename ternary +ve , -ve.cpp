#include<iostream>
using namespace std;
int main()
{
	int num1,num2;
	cout<<"enter the first non negative number: ";
	cin>>num1;
	cout<<"enter the second non negative number: ";
	cin>>num2;
	(num1 % 10 == num2 % 10) ? cout << "Same last digit" : cout << "Different last digit";
    return 0;

}
