// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;


// only unique value will be stored
// store value in sorted order
// (O(log n))
// implemented using red black tree


// class Person
// {
//     public:
//     int age;
//     string name;

//     bool operator < (const Person &other) const{
//         return age > other.age;
//     }
// };

// int main()
// {
//     // set<int>s;

//     // // for descending order
//     // // set<int, greater<int> >s;

//     // s.insert(10);
//     // s.insert(20);
//     // s.insert(30);
//     // s.insert(40);
//     // s.insert(50);
//     // s.insert(60);
//     // s.insert(70);

//     // // find 
//     // if(s.find(20)!=s.end())
//     // cout<<"present\n";
//     // else
//     // cout<<"absent\n";

//     // // delete
//     // s.erase(30);

//     // for(auto it = s.begin(); it!=s.end(); it++)
//     // {
//     //     cout<<*it<<endl;
//     // }


//     set<Person>s;
//     Person p1, p2, p3;
//     p1.age = 10, p1.name = "rohit";
//     p2.age = 30, p2.name = "mohit";
//     p3.age = 5, p3.name = "sohit";

//     s.insert(p1);
//     s.insert(p2);
//     s.insert(p3);

//     for(auto it = s.begin(); it!=s.end(); it++)
//     {
//         cout<<it->age<<" "<<it->name<<endl;
//     }
// }






// Multiset

// duplicate elements present
// sorted order
// red black, avl

// #include<iostream>
// #include<bits/stdc++.h>
// using namespace std;

// int main()
// {
//     multiset<int>s;    
//     s.insert(10);
//     s.insert(20);
//     s.insert(30);
//     s.insert(10);
//     s.insert(20);
//     s.insert(30);
//     s.insert(10);

//     for(auto it = s.begin(); it!=s.end(); it++)
//     cout<<*it<<" ";
// }





// Unordered set

// it contains only unique elements
// search , insertm, delete have average constant time complexity
// it uses hashing technique to achieve it

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main()
{
    unordered_set<int>s;

    s.insert(5);
    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(10);


    for(auto it = s.begin(); it!=s.end(); it++)
    cout<<*it<<" ";
}

// unordered multiset also exist