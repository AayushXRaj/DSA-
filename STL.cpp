#include<bits/stdc++.h>  // it includes all the library.  #include<math.h>, #include<string.h>, #inclue<vector.h>
using namespace std;

// #include<utility> // header for pair
// Pairs
void explainPair(){
    pair<int,int>p = {1,3};
    cout<<p.first<<" "<<p.second;  // output: 1 3

    pair<int,pair<int,int>>pa = {1, {3,4}};
    cout<<pa.first<<" "<<pa.second.second<<" "<<pa.second.first; //output: 1 4 3

    pair<int,int>arr[] = {{1,3}, {3,2}, {5,1}};
    cout<<arr[1].second;  // output: 2
}

// Vector: Dynamic in nature
//#include<vector>
void explainVector(){
    vector<int>v;
    v.push_back(1); // stores 1 in v
    v.emplace_back(1);  // also like push_back but little faster than 

    vector<pair<int,int>>vec; // define pair inside vector
    vec.push_back({1,2});
    vec.emplace_back(1,2); // here {} not required to store pair

    vector<int>v1(5,100);  // {100,100,100,100,100} you can still increase its size by push_back
    vector<int>v(5);  // {0,0,0,0,0} or store some garbage value

    vector<int>v2(v1);  // v2 is copy of v1 like same as v1 {100,100,100,100,100}

    // iterator : pts to the memory where the element is laying.
    vector<int>::iterator it= v.begin();  // {20,10,15,6,7}
    it++;
    cout<<*(it)<<" ";   // it will gone to print the element of index 1 in vector v1 = 10
    it = it+2; 
    cout<<*(it)<<" "; // it will gone to print the element of index 3 = 6
    vector<int>:: iterator it = v.end();  // it gone right after 40 memory location

    //not so used
    //vector<int>::iterator it = v.rend();  // {40,30,20,10} ,reverse = r.end , right before 40  
    //vector<int>::iterator it = v.rbegin();  // {40,30,20.10} , at element 10
    // end.

    cout<<v[0]<<" ";  // print index '0' also v.at[0] do same thing
    cout<<v.back()<<" "; // go to the last element like 30 in vector {10,20,30}

    // auto-> automatic assign like int, string, according to data
    for(vector<int>::iterator it= v.begin();it!=v.end();it++){
        cout<<*(it)<<" ";  // {10,20,30} this gone to print vector
    }
    // m2 of doing same thing
    for(auto it = v.begin(); it!=v.end(); it++){
        cout<<*(it)<<" ";
    }
    for(auto it:v){
        cout<<it<<" ";
    }

    v.erase(v.begin()++);  // {10,20,12,23} it gone to erase 20
    v.erase(v.begin()+2, v.begin()+4);  // {10,20,12,23,35} it gone to erase from index 2 to 3


    //Insert function
    vector<int>v(2,100); // {100,100}
    v.insert(v.begin(),300); // {300,100,100}
    v.insert(v.begin()+1,2,10); // {300,10,10,100,100} here v.begin()+1 tells just after 300, 2 = two place, 10 is store

    vector<int>copy(2,50); // {50,50}
    v.insert(v.begin(), copy.begin(), copy.end());  // {50,50,300,10,10,100,100}

    cout<<v.size(); // tells how many element in vector
    v.pop_back();  // {10,20} -> {10} it pop last element 
    v1.swap(v2); // it gone swap the vector like element of v1 gone ot v2 and vice versa
    v.clear(); // erase the entire vector
    cout<<v.empty(); // it return true( or 1) = if vector contain no element and false ( or 0) similarly
}

// list-> Dynamic in nature, front + back operation
void explainlist(){
    list<int>ls;
    ls.push_back(2);  //{2}
    ls.emplace_back(4); // {2,4}
    ls.push_front(5); // {5,2,4} <-front operation
    ls.emplace_front(3);  // {3,5,2,5}

    // rest same as vector: begin, end, rebegin, rend, clear, insert, size, swap
}

//Deque
void explainDeque(){
    deque<int>dq;
    dq.push_back(1);  //{1}
    dq.emplace_back(2); //{1,2}
    dq.push_front(4);  // {4,1,2}
    dq.emplace_front(3); //{3,4,1,2}
    dq.pop_back(); //{3,4,1}
    dq.pop_front(); // {4,1} 
    dq.back(); // print 1 as last element
    dq.front(); // print 4 as first element 
    
    // rest same as vector: begin, end, rebegin, rend, clear, insert, size, swap
}

// Stack : LIFO (Last in first out)
void explainStack(){             // main fxn: push, pop, top ; here index like 0,1,2,..not exist ; time complexity: O(1) 
    stack<int>st;
    st.push(1); //{1}
    st.push(2); //{2,1}
    st.push(3); //{3,2,1}
    st.push(3); //{3,3,2,1}
    st.emplace(5); //{5,3,3,2,1}
    cout<<st.top();  //print 5
    st.pop(); // st looks like {3,3,2,1} as it gone to pop 5
    cout<<st.top(); // 3
    cout<<st.size(); // 4
    cout<<st.empty();  //false
    stack<int>st1,st2;
    st1.swap(st2);   // swap

}

// Queue : FIFO (First in first out)
void explainQueue(){
    queue<int>q;
    q.push(1);  //{1}
    q.push(2);  //{1,2}
    q.emplace(4);  //{1,2,4}
    q.back()+=5;  //{1,2,9} add last element+5 as 4+5 =9
    cout<<q.back();  // print 9
    cout<<q.front(); //print 1
    q.pop(); //{2,9} pop 1 
    cout<<q.front(); //print 2
    
    // size swap empty same as stack
}

// Priority queue  
void explainPQ(){                 // main fxn: push, top, pop ; time complexity: push = log(n), top = o(1), pop = log(n)
    priority_queue<int>pq;
    pq.push(5);  // {5}
    pq.push(2); //{5,2}
    pq.push(8); //{8,5,2}
    pq.emplace(10); //{10,8,5,2}
    cout<<pq.top();  // print 10
    pq.pop(); //{8,5,2}
    cout<<pq.top(); //print 8

    // size swap empty fxn same as others

    //Minimum heap
    priority_queue<int, vector<int>, greater<int>>pq; 
    pq.push(5); //{5}
    pq.push(2); //{2,5}
    pq.push(8); //{2,5,8}
    pq.push(10); //{2,5,8,10}
    cout<<pq.top(); // print 2
}

// set -> Sorted + unique
void explainset(){
    set<int>st;
    st.insert(1); //{1}
    st.emplace(2); //{1,2}
    st.insert(2); //{1,2}
    st.insert(4); //{1,2,4}
    st.insert(3); //{1,2,3,4}

    // begin(), end(), rebegin(), rend(), size(), empty(), swap() are same as the above

    //{1,2,3,4}
    auto it = st.find(3); // iter->3
    auto it = st.find(6); // st.end() here iterate pts after 4
    
    st.erase(4); // erase 4 ; take algarithmic time
    int cnt = st.count(1); // tells 1 if 1 present in set ; and 0 if 1 not present in set

    auto it = st.find(3);
    st.erase(it); // it takes constant time ; erase(element) and erase(iterater)

    // {1,2,3,4,5}
    auto it1 = st.find(2);
    auto it2 = st.find(4);
    st.erase(it1,it2);  // after erase it looks : {1,4,5}   like [first, last)

    // lower_bound() & upper_bound() function works in same way as in vector it does
    auto it = st.lower_bound(2);
    auto it = st.upper_bound(3);

}

// Multiset : only Sorted not unique as set; store everything as sorted
void explainMultiset(){
    // everything is same as set only stores duplicate element also 
    multiset<int>ms;
    ms.insert(1); //{1}
    ms.insert(1); //{1,1}
    ms.insert(1); //{1,1,1}
    ms.erase(1); // all 1's erased
     
    int cnt = ms.count(1); // counts no's of 1
    ms.erase(ms.find(1)); // only a single one erased
    ms.erase(ms.find(1), next(ms.find(1),2)); // here ms.find(1) is start and ms.find(1),2 is end and b/w them all element are gone to erase

    //rest all are same as set
}

// Unordered Set : unique (not sorted) generally o(1) and in wrost case o(n)
void explainUset(){
    // lower_bound and upper_bound fxn does not work rest all fxn are same
    // as above it does not stores in any

}

// Map : map is like roll no. <key,value> where key is sorted and unique
void explainMap(){
    map<int,int>mpp;
    mpp[1] =2;    // [{1,2}]
    mpp.emplace(3,1);  // [{1,2}, {3,1}]
    mpp.insert({2,4}); //[{1,2}, {2,4}, {3,1}]

    map<int, pair<int,int>>mpp;

    map<pair<int,int>, int>mpp1;
    mpp1[{2,3}] = 10;  // [{{2,3},10}]

    for(auto it: mpp){
        cout<<it.first<< " "<<it.second<<endl; // prints: 1 2, 2 4, 3 1
    }
    cout<<mpp[1]; //  mpp[1] here 1 is index so print: 2
    cout<<mpp[5]; // print null as 0

    auto it = mpp.find(3); // it go to index 3 : {3,1}
    cout<< (*it).second;  // print 1 since {1,2}
    auto it = mpp.find(5); // mpp.end() ->pts after the map as 5 is not avilable so 
    auto it = mpp.lower_bound(2);
    auto it = mpp.upper_bound(3); 

    // erase, swap, size, empty, are same as others
}

// Multimap 
void explainMultimap(){
    //everything is same as map only it can store multiple keys
    // duplicate key sorted: [{1,2}, {1,3}]
}

void explainUnOrderedMap(){
    // unique key,  (not sorted + duplicate key)
    // time complexity Map : logN 
    // time complexity Unordered Map: O(1) and in wrost case o(N)
}

void explainExtra(){
    
}


