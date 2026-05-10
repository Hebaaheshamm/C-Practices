#include<iostream>
using namespace std;
int main (){
int num,digit,sum;
cout<<"enter a number: ";
cin>>num;

while(num>10){
digit = num%10;
sum+=digit;
num/=10;
}	
cout<<"the sum is: "<<sum<<endl;
	
	return 0;
}
