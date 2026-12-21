#include <bits/stdc++.h>
using namespace std;    

int main() {
    vector <int> v;
    v.push_back(1);
    v.emplace_back(2);
    v.emplace_back(3);
    cout << "First element is: " << v[0] << "\n";
    
    vector <pair<int, int>> v2;
    v2.push_back({1, 2});       
    v2.emplace_back(3, 4);
    v2.emplace_back(9,7);
    cout << "First element is: " << v2[0].first << "\n";
    cout << "Second element is: " << v2[1].second << "\n";  
    cout << "Third element is: " << v2[2].first << "\n"; 

    vector <int> :: iterator it = v.begin();
    it++;
    cout << *(it) << "\n";
    it = it + 1;
    cout << *(it) << "\n";
    
    for(vector<int> :: iterator it = v.begin(); v.end() != it; it++){
        cout << *(it) << " ";
    }

    for(auto it = v.begin(); it != v.end(); it++){
        cout << *(it) << " \n";
    }
    vector <int> v45 = {15, 2, 3, 4, 5};
    for(auto it : v45){
        cout  << it << " ";
    }

    vector <int> vp(4, 100);
    v.insert(v.begin(), 300);
    cout << v[0] << "\n";
    v.insert(v.begin() + 1, 2, 10);
    cout << v[0] << "\n";

    return 0;
}