#include<iostream>
using namespace std;
int main(){
int N,sumeven,sumodd;
cout<<"enter a number: ";
cin>>N;

for(int i=1;i<=N;i++)
{
if(i % 2 ==0)
{
sumeven+=i;

}
else
sumodd+=i;

}
cout<<"sum of even is "<<sumeven<<endl;
cout<<"sum of odd is "<<sumodd<<endl;
	return 0;
}
