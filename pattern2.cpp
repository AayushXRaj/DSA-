// *
// **
// ***
// ****
#include<bits/stdc++.h>
using namespace std;
void pattern2(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
// 1
// 12
// 123
void pattern3(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        cout<<endl;
    }

}
// 1
// 22
// 333
void pattern4(int n){
    for(int i=1; i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i;
        }
        cout<<endl;
    }
}
// ****
// ***
// **
// *
void pattern5(int n){
    for(int i=n;i>0;i--){
        for(int j=0;j<i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
// 1234
// 123
// 12
// 1
void pattern6(int n){
    for(int i=n;i>0;i--){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        cout<<endl;
    }
}
//   *
//  ***
// *****  
void pattern7(int n){
    for(int i=0;i<n;i++){
        //space 
        for(int j=0; j<n-i-1; j++){
            cout<<" ";
        }
        //star
        for(int j=0;j<(2*i+1);j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
// *****
//  ***
//   *
void pattern8(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){   //space
            cout<<" ";
        }
        for(int j=0;j<2*n-(2*i+1);j++){   //stars  
            cout<<"*";
        }
        cout<<endl;
    }
}
//   *
//  ***
// *****
// *****
//  ***
//   *
void pattern9(int n){
    // upper part
 pattern7(n);
    //lower part 
 pattern8(n);  
}
// *
// **
// ***
// ****
// ***
// **
// *
void pattern10(int n){
   /* Method 1
    pattern2(n);   //upper part
    pattern5(n-1); //lower part
  */ 
   for(int i=1;i<=2*n-1;i++){
    int stars =i;
    if(i>n) stars = 2*n-i;
    for(int j=1;j<=stars;j++){
        cout<<"*";
    }
    cout<<endl;
   }
}
// 1
// 01
// 101
// 0101
// 10101
void pattern11(int n){
    /* My method 
    for(int i=0;i<n;i++){
        if(i%2==0){
            for(int j=0;j<i+1;j++){
                if(j%2==0){
                    cout<<1;
                }else{
                    cout<<0;
                }
            }
        }else{
            for(int j=0;j<i+1;j++){
                if(j%2==0){
                    cout<<0;
                }else{
                    cout<<1;
                }
            }
        }
        cout<<endl; 
    }*/
   //short method:
   int start =1;
   for(int i=0;i<n;i++){
    if(i%2==0) start =1;
    else start =0;
    for(int j=0;j<=i;j++){
        cout<<start;
        start =1-start;
    }
    cout<<endl;
   }
}
// 1      1
// 12    21
// 123  321
// 12344321
void pattern12(int n){
    int space = 2*(n-1);
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){ //1st part
            cout<<j+1;
        }
        for(int j=0;j<space;j++){ //space
            cout<<" ";
        }
        for(int j=i+1;j>0;j--){  //2nd part
            cout<<j;
        }
        cout<<endl;
        space -=2;
    }
}
// 1
// 2 3
// 4 5 6
// 7 8 9 10
// 11 12 13 14 15
void pattern13(int n){
    int num =1;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<num<<" ";
            num++;
        }
        cout<<endl;
    }
}
// A
// AB
// ABC
// ABCD
void pattern14(int n){
    for(int i=0;i<n;i++){
       for( char ch = 'A' ; ch<= 'A' + i ; ch++){
        cout<<ch<<" ";
       }
        cout<<endl;
    }
}
// ABCD
// ABC
// AB
// A
void pattern15(int n){
    for(int i=0;i<n;i++){
        for(char ch ='A'; ch < 'A' + n-i; ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}
// A
// BB
// CCC
// DDDD
void pattern16(int n){
    for(int i=0;i<n;i++){
        char ch ='A'+ i;
        for(int j=0;j<=i;j++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}
//    A
//   ABA
//  ABCBA
// ABCDCBA
void pattern17(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){  //space
            cout<<" ";
        }
        //char
        char ch= 'A';
        int breakpoint = (2*i+1)/2;
        for(int j=1;j<=2*i+1;j++){
            cout<<ch;
            if(j<= breakpoint)ch++;
            else ch--;
        }
        cout<<endl;
    }
}
// E
// DE
// CDE
// BCDE
// ABCDE
void pattern18(int n){
 /*  my thinking 
   for(int i=1;i<=n;i++){
        char ch ='A';
        ch = 'A'+ n -i;
        for(int j=0;j<i;j++){
            cout<<ch;
            ch++;
        }
        cout<<endl;
    }  */ 
   for(int i=0;i<n;i++){
    for(char ch ='E' -i ; ch<='E';ch++){
        cout<<ch<<" ";
    } cout<<endl;
   }
}
// **********  i=0
// ****  ****  i=1
// ***    ***  i=2   
// **      **  i=3
// *        *  i=4
// *        *  i=5
// **      **  i=6
// ***    ***  i=7
// ****  ****  i=8
// **********  i=9
void pattern19(int n){ // 'n' should be 10 
    //upper
    for(int i=0;i<n/2;i++){
        for(int j=n/2 - i;j>0;j--){  //1st * part
            cout<<"*";
        }
        for(int j=0;j<i*2;j++){  // space
            cout<<" ";
        }
        for(int j=n/2-i;j>0;j--){  //2nd * part
            cout<<"*";
        }
        cout<<endl;
    }
    //down 
    for(int i=n/2;i<n;i++){
        for(int j=0;j<i-4;j++){ //1st * part
            cout<<"*";
        }
        for(int j=0;j<2*n-2*i-2;j++){
            cout<<" ";
        }
        for(int j=0;j<i-4;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
// *        *
// **      **
// ***    ***
// ****  ****
// **********
// ****  ****
// ***    ***
// **      **
// *        *
void pattern20(int n){  // 'n' should be 5
    //upper
    for(int i=0;i<n;i++){
        //1st star
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        //space
        for(int j=0;j<2*n-2*i-2;j++){
            cout<<" ";
        }
        //2nd star
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    //down
    for(int i=1;i<=n;i++){
        //1st star
        for(int j=n-i;j>0;j--){
            cout<<"*";
        }
        //space
        for(int j=0;j<2*i;j++){
            cout<<" ";
        }  
        //2nd star
        for(int j=n-i;j>0;j--){
            cout<<"*";
        }
        cout<<endl;
    }

}
// *****
// *   *
// *   *
// *   *
// *****
void pattern21(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0 || j==0 || i==n-1 || j==n-1){
                cout<<"*";
            } else cout<<" ";
        }   cout<<endl;
    }
}
// 9x9:
// 5 5 5 5 5 5 5 5 5 
// 5 4 4 4 4 4 4 4 5 
// 5 4 3 3 3 3 3 4 5 
// 5 4 3 2 2 2 3 4 5 
// 5 4 3 2 1 2 3 4 5 
// 5 4 3 2 2 2 3 4 5 
// 5 4 3 3 3 3 3 4 5 
// 5 4 4 4 4 4 4 4 5 
// 5 5 5 5 5 5 5 5 5
void pattern22(int n){  //n shuld be 9 MY method
   for(int i=0;i<n;i++){
    if(i==0 || i==n-1){
       for(int j=0;j<n;j++){
         cout<<(n+1)/2;
       }
    } else if(i==1 || i==n-2){
        for(int j=0;j<n;j++){
            if(j==0 || j==n-1) cout<<(n+1)/2;
            else cout<<(n-1)/2;
        } 
    } else if(i==2 || i==n-3){
        for(int j=0;j<n;j++){
            if(j==0 || j==n-1) cout<<(n+1)/2;
            else if(j==1 || j==n-2) cout<<(n-1)/2;
            else cout<<(n-3)/2;
        }
    } else if(i==3 || i==n-4){
        for(int j=0;j<n;j++){
            if(j==0 || j==n-1) cout<<(n+1)/2;
            else if(j==1 || j==n-2) cout<<(n-1)/2;
            else if(j==2 || j==n-3) cout<<(n-3)/2;
            else cout<<(n-5)/2;
        }
    } else for(int j=0;j<n;j++){
        int x=(n+1)/2;
       if(j<=(n-1)/2)cout<<x-j;
       else cout<<j-3;
    } 
    cout<<endl;
   }
}
void pattern22b(int n){ 
    for(int i=0;i<2*n-1;i++){
        for(int j=0;j<2*n-1;j++){
            int top =i;
            int left = j;
            int right = (2*n - 2) -j;
            int down = (2*n - 2) -i;
            cout<<(n-min(min(top, down), min(left, right))); 
        }  
        cout<<endl;
    }
}

int main(){
    int t;
    cin>>t;
    for(int i=0; i<t;i++){
        int n;
        cout<<"entre n: ";
        cin>>n;
        pattern22b(n);
    }
    return 0; 
}