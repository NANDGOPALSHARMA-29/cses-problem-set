/*
    Problem: Apartments
    Link: https://cses.fi/problemset/task/1084
    Topic: Sorting and Searching
    Time Complexity: O(n log n + m log m)
    Space Complexity: O(n + m)
*/

#include <bits/stdc++.h>
using namespace std; 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m,k;
    cin>>n>>m>>k;
    vector<int> a(n);
    vector<int> b(m);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<m;i++){
        cin>>b[i];
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    int i=0,j=0,ans=0;
    while(i<n && j<m){
        if(b[j]>=a[i]-k && b[j]<=a[i]+k){
            ans++;
            i++;
            j++;
        }
        else if(b[j]<a[i]-k){
            j++;
        }
        else{
            i++;
        }
    }
    cout<<ans;
    return 0;
}
