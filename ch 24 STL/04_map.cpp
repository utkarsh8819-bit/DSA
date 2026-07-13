#include<iostream>
#include<bits/stdc++.h>
using namespace std;

// it store data in key value pair
// key should be unique
// it uses red bleack tree or avl for implementation
// insertion, deletion and search operation have logarithmin T.C.
// (O(log n)), making them fast for most use cases

int main()
{
    map<int,int>m;
    m.insert(make_pair(20,30));
    m.insert(make_pair(30,310));
    m.insert(make_pair(40,230));
    m.insert(make_pair(20,230));
    m.insert(make_pair(50,30));
    m[100] = 60;            

    for(auto it = m.begin(); it!=m.end(); it++)
    {
        cout<<it->first<<" "<<it->second<<endl;
    }
}


// multiset_map
// m[100] = 60 not allowed


// unordered_map
// (O(1)) 
// hashing
// unique keys