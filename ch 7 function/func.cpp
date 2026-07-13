// #include <iostream>
// using namespace std;

// bool prime(int n)
// {
//     if (n < 2)
//         return 0;.

//     for (int i = 2; i < n; i++)
//     {
//         if (n % i == 0)
//             return 0;
//     }
//     return 1;
// }

// void fact(int n)
// {
//     int ans = 1;
//     for (int i = 1; i <= n; i++)
//         ans = ans * i;

//     cout<<ans<<endl;
// }

// int main()
// {
//     int a,b;
//     cout<<"Enter the number: ";
//     cin>>a>>b;

//     cout<<prime(a)<<endl;
//     fact(a);
//     cout<<prime(b)<<endl;
//     fact(b);
//     cout<<prime(a-b)<<endl;
//     fact(a-b);
// }

// pass by value

// #include<iostream>
// using namespace std;

// void swap(int a, int b)
// {
//     int c;
//     c=a;
//     a=b;
//     b=c;
// }

// int main()
// {
//     int a,b;
//     cin>>a>>b;

//     swap(a,b);
//     cout<<a<<" "<<b<<" ";
// }

// pass by reference

#include <iostream>
using namespace std;

void swap(int &a, int &b)
{
    int c;
    c = a;
    a = b;
    b = c;
}

int main()
{
    int a, b;
    cin >> a >> b;

    swap(a, b);
    cout << a << " " << b << " ";
}