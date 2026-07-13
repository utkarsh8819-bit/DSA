#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main()
{
    priority_queue<int>p;    // max heap

    p.push(10);
    p.push(20);
    p.push(11);
    p.push(15);

    cout<<p.top()<<" ";

    p.pop();
    cout<<p.top()<<" ";

    cout<<p.size()<<endl;

    // print
    while(!p.empty())
    {
        cout<<p.top()<<" ";
        p.pop();
    }



    priority_queue<int, vector<int>, greater<int>> q;  // min heap
} 