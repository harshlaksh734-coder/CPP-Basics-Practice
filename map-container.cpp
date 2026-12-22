#include <bits/stdc++.h>
using namespace std;        

int main () {

    map <int, int> mpp;

    mpp[1] = 10;
    mpp[2] = 20;
    mpp[3] = 30;

    for (auto it = mpp.begin(); it != mpp.end(); it++) {
        cout << it->first << " => " << it->second << "\n";
    }

}