#include<iostream>
using namespace std;
int main(){
int num,sum;
cout<<"enter a number";
cin>> num;
sum=0;
while(num<20000000)
{

sum += num;
num++;	

}
cout<<sum;

return 0;
}
