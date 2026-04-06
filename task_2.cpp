//
// Created by Talha jamil on 4/3/2026.
//
#include <iostream>
using namespace std;


void swap(int &a, int &b);

int main() {
    int x = 4, y = 9;

    cout << endl<<"Before swapping:"<<endl;
    cout << "x = " << x << ", y = " << y << endl<<endl;


    swap(x, y);

    cout << "After swapping:"<<endl;
    cout << "x = " << x << ", y = " << y << endl;

    return 0;
}


void swap(int &a, int &b) {
    int temp;
    temp = a;
    a = b;
    b = temp;
}