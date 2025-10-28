//
// Created by Javohir Toshtemirov on 28/10/25.
//


#include <iostream>
using namespace std;

int min(int a[]) {
    int mn = INT_MAX;
    for (int i = 0; i < sizeof(a) / sizeof(a[0]); i ++)
        mn = min(mn, a[i]);
    return mn;
}

int main() {

    cout << "How many values do you want do enter: ";
    int n;
    cin >> n;

    int a[n];

    cout << "Enter numbers: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
    cout << "Minimum value: " << min(a);
}