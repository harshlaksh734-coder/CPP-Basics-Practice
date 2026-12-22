#include <bits/stdc++.h>
using namespace std;    

int main() {

    set <int> st;
    st.insert(1);
    st.insert(2);
    st.insert(3);   
    st.insert(3);
    st.insert(4);
    st.insert(5);
    auto it = st.find(5);
    cout << "Element found is: " << *it << "\n";
    int cnt = st.count(3);
    cout << "\nCount of 3 is: " << cnt << "\n";

    set <int> st2 = {1, 2, 3, 4, 5};

    auto it1 = st2.find(2);
    auto it2 = st2.find(4);

    st2.erase(it1, it2);
    cout << "Elements after erase are: " << "\n";
    for (auto it = st2.begin(); it != st2.end(); it++) {
        cout << *it << " ";
    }
    int cnt2 = st2.count(3);
    cout << "\nCount of 3 is: " << cnt2 << "\n";

}