#include <bits/stdc++.h>
using namespace std;    

int main() {

    pair<int , int> p = {1, 3};
    cout << "First element is: " << p.second << "\n";
    pair<int, pair<int, int>> p2 = {2, {4, 5}};
    cout << "First element is: " << p2.first << "\n";
    cout << "Second element is: " << p2.second.first << "\n";
    cout << "Third element is: " << p2.second.second << "\n";
    return 0;
}