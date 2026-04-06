//
// Created by Talha Jamil on 4/3/2026.
//
#include <iostream>
using namespace std;


bool isPrime(int n);

int main() {
    int a = 2, b = 9, c = 17, d = 20;

    cout <<endl<< a << (isPrime(a) ? " is prime" : " is not prime") << endl;
    cout << b << (isPrime(b) ? " is prime" : " is not prime") << endl;
    cout << c << (isPrime(c) ? " is prime" : " is not prime") << endl;
    cout << d << (isPrime(d) ? " is prime" : " is not prime") << endl;

    return 0;
}


bool isPrime(int n) {
    if (n <= 1)
        return false;

    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return false;
    }

    return true;
}