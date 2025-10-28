//
// Created by Javohir Toshtemirov on 28/10/25.
//


#include <iostream>
using namespace std;

int indexOfLargestElement(double a[], int size) {
    int mx = INT_MIN, ind = -1;
    for (int i = 0; i < size; i ++)
        if (a[i] >= mx)
            mx = a[i], ind = i;
    return ind;
}

int main() {

    cout << "How many values do you want do enter: ";
    int n;
    cin >> n;

    double a[n];

    cout << "Enter numbers: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
    cout << "Index of maximum element: " << indexOfLargestElement(a, n);
}