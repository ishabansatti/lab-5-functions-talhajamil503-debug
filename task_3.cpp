//
// Created by Talha Jamil on 4/3/2026.
//
#include <iostream>
using namespace std;


int multiply(const int &a, const int &b);

int main() {
    int num1 = 10, num2 = 6;

    int result = multiply(num1, num2);

    cout << endl<< "Product of "<<num1<<" and "<<num2<< " = " << result << endl;

    return 0;
}


int multiply(const int &a, const int &b) {
    return a * b;
}