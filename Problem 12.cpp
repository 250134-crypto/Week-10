//
// Created by Javohir Toshtemirov on 28/10/25.
//


#include <iostream>
using namespace std;

int main() {

    cout << "How many values do you want do enter: ";
    int n, a[n];
    cin >> n;

    cout << "Enter numbers: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 1; i < n - 1; i ++)
        if (a[i] != a[i - 1] and a[i] != a[i + 1]) {
            cout << i + 1;
            return 0;
        }
    if (a[0] != a[1])
        cout << 1;
    else
        cout << n;
}