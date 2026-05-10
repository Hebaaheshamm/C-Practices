#include<iostream>
using namespace std;
int main(){
int n,sum=0;
double discount,total=0;
int prices[100];

cout<<"enter number of items (max is 100): ";
cin>>n;

for(int i=0;i<n;i++)
{
cout<<"enter item "<<i+1<<" price: ";
cin>>prices[i];

sum+=prices[i];
}	
cout<<"enter discount percentage: ";
cin>>discount;

total=sum-(discount/100);

cout<<"total bill is: "<<total;
	
	return 0;
}
