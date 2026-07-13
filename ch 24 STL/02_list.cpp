#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main()
{
    list<int>l;
    l.push_back(20);
    l.push_back(30);
    l.push_back(40);
    l.push_back(35);
    l.pop_back();  

    cout<<l.front()<<" "<<l.back()<<endl;
    cout<<l.size();

    for(auto it = l.begin(); it!=l.end(); it++)    // l.end points to the next of the last element
    {
        cout<<*it<<" ";
    }
}