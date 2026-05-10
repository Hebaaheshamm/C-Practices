#include<iostream>
using namespace std;
int main(){
int n,availability,index;
int books[100];
cout<<"enter number of books: ";
cin>>n;

cout<<"enter availability status for each book (1 for available, 0 for borrowed):";
for(int i=0;i<n;i++)
cin>>books[i];

cout<<"enter the book index to check: ";
cin>>index;
if(books[index] == 1)
cout<<"the book number "<<index<<" is available";
else 
cout<<"the book number "<<index<<" is borrowed";


	return 0;
}
