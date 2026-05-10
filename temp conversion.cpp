#include <iostream>
using namespace std;

int main() {
    int choice;
    float c,f;
    cout << "enter 1 for conversion of celsius to fahrenheit or enter 2 for the vice versa: ";
    cin >> choice;
    switch(choice) {
        case 1:
            cout << "enter temperature in celsius: ";
            cin >> c;
            f = (c * 9/5) + 32;
            cout << "temperature in fahrenheit: " << f << endl;
            break;
            
        case 2:
            cout << "enter temperature in fahrenheit: ";
            cin >> f;
            c = (5 * (f - 32)) / 9;
            cout << "temperature in celsius: " << c << endl;
            break;
            
        default:
            cout << "invalid choice" << endl;
    }

    return 0;
}

