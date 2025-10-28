//
// Created by Javohir Toshtemirov on 28/10/25.
//


#include <iostream>
using namespace std;

int main() {

    int a[6];

    srand(time(NULL));
    for (int i = 0; i < 10000; i ++)
        a[rand() % 6] ++;

    for (int i = 1; i <= 6; i ++)
        cout << i << ": " << a[i - 1] << endl;
}