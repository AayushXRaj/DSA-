// for arr[] which is greater than 10e7 like for 10e8, 10e9...
// for this we gone to use map from stl
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) {
        cin>>arr[i];

    }
    //pre-compute
        map<int,int> mpp;
        for(int i=0;i<n;i++){
          mpp[arr[i]]++;
        }

    //iterate in the map
     for(auto it : mpp){
        cout<<it.first<< "->" << it.second<<endl;
     }

     int q;
     cin>>q;
     while(q--){
        int number;
        cin>>number;
        // fetch
        cout<<mpp[number]<<endl;
     }

     return 0;
}