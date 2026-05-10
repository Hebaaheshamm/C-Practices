#include <iostream>
using namespace std;

int main() {
int num, digit;
int largest,smallest;  
cout << "Enter a number: ";
cin >> num;
while (num > 0) {
digit = num % 10;    
if (digit > largest) {
largest = digit;
}
if (digit < smallest) {
smallest = digit;
}
num /= 10; 
} 
cout << "largest digit is " << largest << endl;
cout << "smallest digit is " << smallest << endl;

    return 0;
}

