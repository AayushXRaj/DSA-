#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin>>s;

    // pre compute
   // int hash[26] = {0}; //for lower case
      int hash[256] = {0};
    for(int i=0;i<s.size();i++) {
       // hash[s[i] - 'a'] ++; // in case of lower case
          hash[s[i]]++;   // for all character
    }

    int q;
    cin>>q;
    while (q--){
        char c;
        cin>>c;
        // fetch
       // cout<<hash[c-'a'] <<endl; // in case of lower case
         cout<<hash[c]<<endl;   // in case of all character
    }

    return 0;

}