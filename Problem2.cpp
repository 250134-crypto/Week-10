//
// Created by Javohir Toshtemirov on 28/10/25.
//


#include <iostream>
using namespace std;

double ave(int a[]) {
    double sum = 0;
    for (int i = 0; i < sizeof(a) / sizeof(a[0]); i ++)
        sum += a[i];
    return sum / (sizeof(a) / sizeof(a[0]));
}

int main() {

    cout << "How many values do you want do enter: ";
    int n;
    cin >> n;

    int a[n];

    cout << "Enter numbers: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
    cout << "Average value: " << ave(a);
}