#include <bits/stdc++.h>
using namespace std;    

int main () {
    list <int> ls = {1, 2, 3, 4, 5};
    ls.push_back(6);
    ls.push_front(98);
    cout << "First element is: " << ls.front() << "\n";
    cout << "Last element is: " << ls.back() << "\n";

    return 0;
    
}