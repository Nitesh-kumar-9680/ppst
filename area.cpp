#include <iostream>
using namespace std;

int main() {
    float radius, area;
    float side, volume;

    // Area of Circle
    cout << "Enter radius of circle: ";
    cin >> radius;
    area = 3.14 * radius * radius;
    cout << "Area of Circle = " << area << endl;

    // Volume of Cube
    cout << "Enter side of cube: ";
    cin >> side;
    volume = side * side * side;
    cout << "Volume of Cube = " << volume << endl;

    return 0;
}
