#include<iostream>
using namespace std;
int main(){
int n;
int arr[100];

cout<<"enter number of items (max is 100): ";
cin>>n;



for(int i = 0; i<n; i++) {
cout<<"enter item "<<i+1<<" ";
cin>>arr[i];
}

bool outofstock = false;

for(int i = 0; i<n; i++)
if(arr[i] == 0)
{
cout<<"item "<<i+1<<" is out of stock "<<endl;
outofstock = true;
}


return 0;
}
