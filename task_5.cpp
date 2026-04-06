//
// Created by Talha Jamil on 4/3/2026.
//
#include <iostream>
using namespace std;

int main() {
    int x = 3, y = 4;


    auto calculate = [x, y]() {
        cout <<endl<< "Sum = " << x + y << endl;
        cout << "Product = " << x * y << endl;
    };


    calculate();

    return 0;
}