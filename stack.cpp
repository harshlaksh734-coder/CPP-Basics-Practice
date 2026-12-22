#include <bits/stdc++.h>
using namespace std;    

int main () {
    stack <int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    cout << "Top element is: " << st.top() << "\n";
    st.pop();
    cout << "Top element after pop is: " << st.top() << "\n";

    return 0;
    
}