//
// Created by Javohir Toshtemirov on 28/10/25.
//


#include <iostream>
using namespace std;

void swap(int &a, int &b) {
    int t = a;
    a = b;
    b = t;
}

int main() {

    cout << "How many values do you want do enter: ";
    int n;
    cin >> n;

    int a[n];

    cout << "Enter numbers: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < n; i ++)
        for (int j = 1; j < n; j ++)
            if (a[i] > a[j])
                swap(a[i], a[j]);

    cout << "Sorted array: ";

    for (int i = 0; i < n; i ++)
        cout << a[i] << " ";
}