//
// Created by Javohir Toshtemirov on 28/10/25.
//


#include <iostream>
using namespace std;

bool strictlyEqual(const int list1[], const int list2[], int size) {
    for (int i = 0; i < size; i++)
        if (list1[i] != list2[i])
            return 0;
    return 1;
}

int main() {

    cout << "Number of elements in list 1: ";
    int n;
    cin >> n;

    int a[n], b[n];

    cout << "Enter first array: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Number of elements in list 2: ";

    cout << "Enter second array: ";
    int m;
    cin >> m;

    for (int i = 0; i < m; i++)
        cin >> b[i];

    if (n == m and strictlyEqual(a, b, n))
        cout << "Two lists are strictly identical";
    else
        cout << "Two lists are not strictly identical";

}