#include<iostream>
#include<string>
using namespace std;

struct employee{
	string name;
	int age;
	double salary;	
};
	
struct company{
	string companyname;
	employee obj1;
};
	
	
int main(){

company obj;
	
cout<<"enter the company name: ";
cin>>obj.companyname;
	
cout<<"enter employee's name: ";
cin>>obj.obj1.name;
			
cout<<"enter employee's age: ";
cin>>obj.obj1.age;

cout<<"enter employee's salary: ";
cin>>obj.obj1.salary;

cout << "company name: " << obj.companyname;
    cout << "employee's Name: " << obj.obj1.name;
    cout << "employee's Age: " << obj.obj1.age;
    cout << "employee's Salary: " << obj.obj1.salary;		
return 0;
}
