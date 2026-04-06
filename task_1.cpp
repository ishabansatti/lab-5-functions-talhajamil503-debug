//
// Created by Talha Jamil on 4/3/2026.
//
#include <iostream>
using namespace std;

// Function prototype
int square(int n);

int main() {
    int result;

    result = square(8);

    cout << "Square of 8 is: " << result << endl;

    return 0;
}


int square(int n) {
    return n * n;
}