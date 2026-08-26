// Recursion : when a fxn call itself, until a specified condition is met
// stack overflow / stack space : space where the remaning non excuted fxn lies
// Recursion -> Base Case -> Stack overflow/ Stack space -> Recursion Tree
#include<bits/stdc++.h>
using namespace std;

void name(int i, int n){
    if (i>n) return;
    cout<<"raj"<<" ";
    name(i+1,n);
}
void linear1_to_n(int i, int n){
    if(i>n) return ;
    cout<<i;
   // linear1_to_n(i++,n); we cann't do like this as i++  passes the current value of i insted you have to use ++i or i+1 otherewise infinte loop 
   linear1_to_n(++i,n);
}
void linearN_to_1(int i, int n){
    if(i<1) return ;
    cout<<i;
    linearN_to_1(--i, n);
}
// Back track
void print1_to_n(int i, int n){
    if(i<1) return;
    print1_to_n(i-1, n);
    cout<<i;
}
void printN_to_1(int i, int n){
    if(i<1) return ;
    printN_to_1(i-1,n);
    cout<<n-i;
}
// sum of 1st n number: 1. Parameter
void sum1(int i, int sum){
    if(i<1){
        cout<<sum;
        return ;
    }
    sum1(i-1,sum+i);
}
// 2. Functional
int sum2(int n){
    if(n==0) return 0;
    return n + sum2(n-1);
}
// factorial of n
int fact(int n){
    if(n==0) return 1;
    return n*fact(n-1);
}
// reverse of array 
//using 2 pointer 
void rev(int l, int arr[], int r){
    if(l>=r) return ;
    swap(arr[l], arr[r]);
    rev(l+1, arr, r-1);
}
// using 1 pointer only
void rev2(int i, int arr[], int n){
    if(i>=n/2) return ;
    swap(arr[i], arr[n-i-1]);
    rev2(i+1, arr,n);
}
// check if a string is paladrome : eg. madam
bool paladrom(int i, string &str){  // time complexity is "n/2"
    if(i>=str.size()/2) return true;
    if(str[i] != str[str.size()-i-1]) return false;
    return paladrom(i+1, str);
}

// Multiple recursion 
int fibonacci(int n){  // exponential time complexity -> 2^n 
    if(n<=1) return n;
    int last = fibonacci(n-1);
    int secLast = fibonacci(n-2);
    return last + secLast ;
}



int main(){
    int n; int i=0;
    cin>>n;
  //  linearN_to_1(n,n);
  //    print1_to_n(n,n);
  //     printN_to_1(n,n);
  //sum1(n,0);
   // cout<<sum2(n);
   //cout<<fact(n);

// for reverse of array: 
// int arr[n];
// for(int i=0;i<n;i++) cin>>arr[i];
// //rev2(0,arr,n);
// rev(0,arr,n);
// for(int i=0;i<n;i++) cout<<arr[i] << " "; 


// for paladrom
// string str;
// cin>>str;
// cout<<paladrom(0, str);

cout<<fibonacci(n);



 



    return 0;
}

