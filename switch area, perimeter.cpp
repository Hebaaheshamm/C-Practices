#include <iostream>
using namespace std;

int main() {
    char shape;
    double radius, length, width, side;
    cout << "enter a character to determine the shape c for Circle, r for Rectangle, s for Square: ";
    cin >> shape;

    switch (shape) {
        case 'c':
            cout << "enter the radius of the circle: ";
            cin >> radius;
            cout << "area of the circle: " << 3.14 * radius * radius << endl;
            cout << "perimeter of the circle: " << 2 * 3.14 * radius << endl;
            break;

        case 'r':
            cout << "enter the length of the rectangle: ";
            cin >> length;
            cout << "enter the width of the rectangle: ";
            cin >> width;
            cout << "area of the rectangle: " << length * width << endl;
            cout << "perimeter of the rectangle: " << 2 * (length + width) << endl;
            break;
 
        case 's':
            cout << "enter the side length of the square: ";
            cin >> side;
            cout << "area of the square: " << side * side << endl;
            cout << "perimeter of the square: " << 4 * side << endl;
            break;
            
        default:
            cout << "invalid input" << endl;
            break;
    }

    return 0;
}
