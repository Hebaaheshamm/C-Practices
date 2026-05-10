#include<iostream>
using namespace std;
int main(){
int n;
int scores[100];

cout<<"enter the number of students: ";
cin>>n;

for(int i=0;i<n;i++)
{
cout<<"enter scores: ";
cin>>scores[i];
}
for (int i=0;i<n;i++) 
{
if (scores[i]<=100 && scores[i]>=90){
cout<<"student "<<i+1<<" : A "<<endl;
} else if (scores[i]<=89 && scores[i]>=80) {
cout<<"student "<<i+1<<" : B "<<endl;
} else if (scores[i]<= 79 && scores[i]>=70) {
cout<<"student "<<i+1<<" : C "<<endl;
} else if (scores[i]<= 69 && scores[i]>=60) {
cout<<"student "<<i+1<<" : D "<<endl;
} else {
cout<<"student "<<i+1<<" : F "<<endl;
}    
}


	return 0;
}
