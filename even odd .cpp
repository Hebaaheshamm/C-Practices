#include <iostream>
using namespace std;
int main() {
	
int N,odd=0,even=0;
cout << "enter a number: ";
cin >> N;
    
if (N == 0) {
even = 1; 
} else {
while (N > 0) {
int digit = N % 10; 
if (digit % 2 == 0)
even++; 
else
odd++; 
N /= 10; 
}
}
cout<<"number of odd digits: "<<odd<< endl;
cout<<"number of even digits: "<<even;
    return 0;
}
