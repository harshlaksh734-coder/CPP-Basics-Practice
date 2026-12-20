#include <bits/stdc++.h>
using namespace std;

void swap(int &a, int &b) {
    int temp;
    temp = a ;
    a = b;
    b = temp;
};

int main() {
    int a;
    int b;
    cout << "Enter the first number: ";
    cin >> a;
    cout << "Enter the second number: ";
    cin >> b;
    swap(a, b);
    cout << "The first number is: " << a << "\n";
    cout << "The second number is: " << b << "\n";
    return 0;
}