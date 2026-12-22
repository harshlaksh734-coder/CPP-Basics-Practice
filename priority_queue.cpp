#include <bits/stdc++.h>
using namespace std;    

int main () {
    priority_queue <int> pq;
    pq.push(1);     
    pq.push(2);
    pq.push(5);
    pq.push(3);     
    pq.push(4);

    cout << "Top element is: " << pq.top() << "\n";
    pq.pop();
    cout << "Size of the priority queue is: " << pq.size() << "\n";
    cout << "the last element is: " << pq.top() << "\n";
    
    return 0;
}