#include<bits/stdc++.h>
using namespace std;

//count no. of digit in a number
void count_Dig(int n){  // time complexity is : o(log10(n)) -> how many times the loop is running = no. of times it is getting divisible by '10'
    //Method 2:  int count2 = (int)(log10(n)+1); 
    int count =0;
    while(n>0){
        count +=1;
        n=n/10;
    }
    // cout<<count2;
    cout<<"No. of Dig is: "<<count<<endl;
}

//reverse of no. if no. is 4200 then reverse not include 00 like its reverse is 24
void reverse(int n){
    int revnum = 0;
    while(n>0 || n<0){
        int lastDig = n%10;
        n=n/10;
        revnum= revnum*10+lastDig;
    }
    cout<<revnum;    // time complexity is : o(log10(n))
}

//Palandrom of a number eg. 12221, 13231
void palandrom(int n){  // time complexity is : o(log10(n)) and space complexity is : o(1)
    int rev =0; int num=n;
    while(n>0){
       int lastDig = n%10;
       n=n/10;
       rev= rev*10+lastDig;
    }
     if(rev == num){
        cout<<"\nyup!";
    } else cout<<"no";  
}

//Amstrong Number: n=371 = (3)^3 + (7)^3 + (1)^3 = 371 ; 1634 = (1)^3 + (6)^3 + (3)^3 + (4)^3 = 308 not a amstrong 
void amstrong(int n){  // time complexity is: o(log10(n)) and space complexity is : o(1)
    int ams =0; int num =n;
    while(n>0){
        int ls = n%10;
        n =n/10;
        ams = ams + (ls)*(ls)*(ls); 
    }  if(ams == num) cout<<"\nYup!";
     else cout<<"\n No ";
}

//print all divisor of a given no. 
void divisor(int n){  // time complexity is: o(n) and space complexity is: o(1)
    for(int i=1;i<=n;i++){
        if(n%i ==0 ) cout<<i<<" ";
    }
} //  method2 : divisor2: 
void divisor2(int n){
    vector<int>v;
    // o(sqrt (n))
    for(int i=1;i*i<=n;i++){ 
        if(n%i ==0){
            v.push_back(i);
            if((n/i)!=i) {
                v.push_back(n/i);
            }
        }
    }
    // o(no of factors* log(no of factors))
    sort(v.begin(), v.end());
    // o(no of factors)
    for(auto it: v){
        cout<<it<<" ";
    }
}

//prime no. chk
void prime(int n){   // time complexity: o(n)
   int cut =0;
   for(int i=1;i<=n;i++){   // prime no. = 2 factor -> 1 and itself
    if(n%i==0) cut++;
   } if(cut==2) cout<<"prime\n";
     else cout<<"nope\n";
}
void prime2(int n){  // time complexity: o(sqrt(n))
    int cut=0;
    for(int i=1;i*i<=n;i++){
        if(n%i ==0){
           cut++;
           if((n/i)!= i) cut++; 
        }
    }  if(cut == 2) cout<<"Prime\n";
      else cout<<"Nope \n";
}

//GCD
void gcd(int n1, int n2){   // time complexity for wost case: o(min(n1,n2))
    for(int i=min(n1,n2);i>0;i--){
        if(n1 % i ==0 && n2 % i ==0){
             cout<<i;
              break;  
        }
             
    }
}
// Euclidan Algorithm:
// gcd(a,b) = gcd(a-b, b) where a>b 
// gcd(a,b) = gcd(a%b, b)  ; freater %smaller -> one of them is 0 
// Time complexity : o(logPhi(min(a,b)))
int gcd2(int a, int b){
    while ( a>0 && b>0){
        if(a>b) a = a%b;
        else b = b%a;
    }
    if(a==0) return b;
    return a ;
}



int main(){
    int n1;
    cout<<"enter no. of times you wanna run loop : ";
    cin>>n1;
    for(int i=0;i<n1;i++){
        int n; int n2;
        cout<<"\n enter n: ";
        cin>>n;
        cout<<"\n enter n2: ";
        cin>>n2;
           cout<< gcd2(n,n2);
    }
    return 0;
}