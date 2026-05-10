#include<iostream>
using namespace std;
int main()
{
float num1,num2,num3;
cout<<"enter three numbers: ";
cin>>num1>>num2>>num3;
int minimum = (num1<num2)? ((num1<num3)? num1 : num3) : ((num2<num3)? num2:num3);
cout<<"the minimum number is: "<<minimum;
return 0;
	
	
}
