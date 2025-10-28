//
// Created by Javohir Toshtemirov on 28/10/25.
//


#include <iostream>
using namespace std;

int main() {

    cout << "How many values do you want do enter: ";
    int n, a[n], t;
    cin >> n;

    cout << "Enter numbers: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Enter target: ";
    cin >> t;

    for (int i = 0; i < n; i ++)
        for (int j = i + 1; j < n; j ++)
            if (a[i] + a[j] == t) {
                cout << i << ' ' << j << endl;
                return 0;
            }
}