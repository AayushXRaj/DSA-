#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin>>arr[i];

    map<int, int>mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;
    }

    int a[12]={0}; int ma = 0;
    //iterate;
    for(auto it : mpp){
      //  cout<<it.first<<" -> "<<it.second<<endl; // inside map how it store data 

      if(it.second > ma) {
        ma = it.second;
      }
    }
    cout<<" max frequency: "<<ma;
    // for(int i=0;i<n;i++){
    //     cout<<i<<" -> " <<a[i]<<endl;
    // }


    return 0;
}