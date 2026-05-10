#include<iostream>
using namespace std;
int main(){
int num,factorial;
cout<<"enter a number (maximum is 10 and must be +ve): ";
cin>>num;
for(int i=1;i<=num;i++)
factorial *= i;

cout<<"factorial is "<<factorial<<endl;
	return 0;
}
