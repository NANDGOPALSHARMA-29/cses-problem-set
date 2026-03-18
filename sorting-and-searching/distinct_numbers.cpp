/*
    Problem: Distinct Numbers
    Link: https://cses.fi/problemset/task/1621
    Topic: Sorting and Searching
    Time Complexity: O(n log n)
    Space Complexity: O(n)
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if(!(cin>>n)) return 0;
    if(n==0){
        cout<<0;
        return 0;
    }
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    int count = 1;
    for(int i=1;i<n;i++){
        if(v[i] != v[i-1]){
            count++;
        }
    }
    cout<<count;
    return 0;
}