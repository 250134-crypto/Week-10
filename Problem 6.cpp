//
// Created by Javohir Toshtemirov on 28/10/25.
//


#include <iostream>
using namespace std;

int main() {

    cout << "How many values do you want do enter: ";
    int n;
    cin >> n;

    char a[n];

    cout << "Enter numbers: ";
    int U = 0, D = 0, N = 0, C = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];

        if ('A' <= a[i] and a[i] <= 'Z')
            U ++;
        else if ('a' <= a[i] and a[i] <= 'z')
            D ++;
        else if ('0' <= a[i] and a[i] <= '9')
            N ++;
        else
            C ++;
    }

    cout << "Uppercase: " << U << endl;
    cout << "Lowercase: " << D << endl;
    cout << "Digit: " << N << endl;
    cout << "Special: " << C;
}