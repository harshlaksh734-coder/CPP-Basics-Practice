#include <bits/stdc++.h>
using namespace std;    

int main() {
    deque <int> dq = {1, 2, 3, 4, 5};
    dq.push_back(6); 
    dq.emplace_back(7);   
    dq.push_front(0);
    cout << "The last element is: " << dq.back() << "\n";
    cout << "The first element is: " << dq.front() << "\n";
    
    return 0;
}