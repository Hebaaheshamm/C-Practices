#include<iostream>
using namespace std;
int main(){
int num;
cout<<"enter a number: ";
cin>>num;	
switch(num%2){
	case 0 :
	cout<<"even";
	break;
	case 1 :
	cout<<"odd";	
	break;	
}
	return 0;
}
