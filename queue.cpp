#include <bits/stdc++.h>
using namespace std;    

int main () {
    queue <int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    cout << "Front element is: " << q.front() << "\n";
    q.pop();
    cout << "size of the queue is: " << q.size() << "\n";
    cout << "Back element is: " << q.back() << "\n";
    q.pop();
    cout << "Front element after pop is: " << q.front() << "\n";

    return 0;
}