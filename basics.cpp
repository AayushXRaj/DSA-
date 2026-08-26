// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"entre the no.\n";
//     cin>>n;
//     cout<<"your no. is "<<n;
//     return 0;
// }
/*#include<iostream>
int main(){
    int age;
    std:: cout<<"entre your age: \n";
    std:: cin>>age;
    std:: cout<<"your age is : "<<age<< std::endl;
    if(age>=18){
        std:: cout<<"congruats you are adult\n";
    } else{
        std::cout<<"go home son\n";
    }
    return 0;
}*/
// nested if else question:
/*#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"entre your age man \n";
    cin>>age;
    if(age<18){
        cout<<"sorry dude you are not eligible for job!\n";
    } else if(age<=57){
        cout<<"congrants man! you gone to job\n";
        if(age>=55 ){
            cout<<" but you get retire soon. \n";
        }
    } else {
        cout<<"sorry man! it's your retirement time. \n";
    } 
    return 0;

}*/
// Switch: 
/*#include<bits/stdc++.h>
using namespace std;
int main(){
    int day;
    cout<<"entre your day: \n";
    cin>>day;
    switch(day){
        case 1 : cout<<"Monday";
        break;
        case 2 : cout<<"Tuesday";
        break;
        case 3 : cout<<"Wednesday";
        break;
        case 4 : cout<<"Thursday";
        break;
        case 5 : cout<<"Friday";
        break;
        case 6 : cout<<"satruday";
        break;
        case 7 : cout<<"sunday";
        break;
        default: cout<<"invalid!";
    }
    cout<<"check\n";
    return 0;
}*/

#include<iostream>
using namespace std;
int sum(int a, int b){
    int sum=a+b;
    return sum;
}
int main(){
    int a,b;
    cout<<"entre a, b\n";
    cin>>a>>b;
    cout<<"your sum is : "<<sum(a,b)<<endl;
    return 0; 
}