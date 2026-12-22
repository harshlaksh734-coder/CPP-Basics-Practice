#include <bits/stdc++.h>
using namespace std;    


 bool comp(pair<int, int> a, pair<int, int> b) {
        if(a.second < b.second) return true;
        if(a.second > b.second) return false;
        if(a.first > b.first) return true;
        return false;
    }

int main() {

    pair<int, int> arr[] = {{1, 10}, {2, 5}, {3, 15}, {4, 10}};
    sort(arr, arr + 4, comp);
    cout << "Array after sorting by second element and then by first element: \n";
    for (int i = 0; i < 4; i++) {
        cout << arr[i].first << " => " << arr[i].second << "\n";
    }
    int arr1[] = {5, 2, 1998, 1, 5, 6};

    int max = *max_element(arr1, arr1 + 6);
    cout << "Maximum element in the array is: " << max << "\n";
    int n = sizeof(arr1) / sizeof(arr1[0]);
    sort(arr1 + 2, arr1 + 4);
    cout << "Array after sorting elements from index 2 to 3: \n";
    for (int i = 0; i < n; i++) {
        cout << arr1[i] << " ";
    }
    sort(arr1, arr1 + n);
    cout << "\nSorted array: \n";
    for (int i = 0; i < n; i++) {
        cout << arr1[i] << " ";
    }

    sort(arr1, arr1 + n, greater<int>());
    cout << "\nSorted array in descending order: \n";
    for (int i = 0; i < n; i++) {
        cout << arr1[i] << " ";
    }

   int num = 9;
   int cnt = __builtin_popcount(num);
   cout << "\nNumber of set bits in " << num << " is: " << cnt << "\n";

   string s = "456";
   do {
    cout << s << "\n";
   } while (next_permutation(s.begin(), s.end()));
   cout << "All permutations of the string are printed above.\n";

    return 0;
}