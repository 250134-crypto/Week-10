//
// Created by Javohir Toshtemirov on 28/10/25.
//


#include <iostream>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void reverseArray(int (&a)[], int start, int end) {
    if (start >= end)
        return;
    swap(a[start], a[end]);
    reverseArray(a, start + 1, end - 1);
}

int main() {

    cout << "How many values do you want do enter: ";
    int n;
    cin >> n;

    int a[n];

    cout << "Enter numbers: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int start, end;
    cout << "Enter index of borders that you want to reverse: " << endl;
    cin >> start >> end;

    reverseArray(a, start, end);

    cout << "Reversed array: ";
    for (auto i : a)
        cout << i << " ";
}