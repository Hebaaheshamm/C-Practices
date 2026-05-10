#include<iostream>
using namespace std;
int main (){
	int marks;
	cout<<"enter marks: ";
	cin>> marks;
	char grade=(marks>=90)?'A': (marks>=80)?'B': (marks>=70)?'C': (marks>=60)?'D': 'F';
	cout<<"your grade is: "<<grade;
		return 0;
	
	
}
