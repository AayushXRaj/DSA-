#include<bits/stdc++.h>
using namespace std;

// at globally: arr[10e7] -> max
// at globally: arr[10e8] for bool 

int main(){
    int n;
    cin>>n;  // size of array: 5
    int arr[n];
    for(int i= 0;i<n;i++) cin>>arr[i];  // enter element of array: 1 3 2 1 3  = all in same line

    // precompute
    int hash[13] = {0};
    for(int i=0;i<n;i++){
        hash[arr[i]] +=1;
    }
    // inside main: arr[10e6] -> max 
    // inside main: for bool= arr[10e7]

    int q;
    cin>>q;   // enter how many quaries you want : 5
    while(q--){
        int number;
        cin>>number;     //  quary :  all in next line 1 , 4, 2, 3, 12
        // fetch
        cout<< hash[number] <<endl;
    }
 
    return 0;
}