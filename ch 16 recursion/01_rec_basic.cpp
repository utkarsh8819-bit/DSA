#include<iostream>
using namespace std;

// void fun3(int n)
// {
//     // base case
//     if(n==0)
//     {
//         cout<<"Haappy Birthday\n";
//         return;
//     }
//     cout<<n<<" days left for birthday\n";
//     fun3(n-1);
// }

// int main()
// {
//     int n = 5;
//     // iterative approach
//     // for(int i=n;i>0;i--)
//     // {
//     //     cout<<i<<" days left for birthday\n";
//     // }

//     // cout<<"Happy Birthday\n";


//     // recursion
//     fun3(5);
// }


// // Print number from 1 to N using 1 argument
// void print(int N)
// {
//     if(N==1)
//     {
//         cout<<1<<endl;
//         return;
//     }
//     print(N-1);
//     cout<<N<<endl;
// }

// int main()
// {
    
//     int N;
//     cin>>N;
//     print(N);
// }


// Print even number from 1 to N
// void printeven(int num, int N)
// {
//     if(num==N)
//     {
//         cout<<num;
//         return;
//     }
//     cout<<num<<" ";
//     printeven(num+2,N);
// }

// int main()
// {
//     int N;
//     cin>>N;
//     if(N%2==1)
//     N--;

//     printeven(2,N);
// }


// Print even number from 1 to N using one argument
// void printeven(int N)
// {
//     if(N==2)
//     {
//         cout<<2<<" ";
//         return;
//     }
//     printeven(N-2);
//     cout<<N<<" ";
// }

// int main()
// {
//     int N;
//     cin>>N;
//     if(N%2==1)
//     N--;

//     printeven(N);
// }



// Factorial of a number n
// int fact(int n)
// {
//     if(n==1||n==0)
//     return 1;

//     return n*fact(n-1);
// }

// int main()
// {
//     int n;
//     n = 5;
//     cout<<fact(n);
// }



// Power of 2
// int pow(int num, int n)
// {
//     if(n==0)
//     return 1;
//     if(n==1)
//     return num;

//     return num*pow(num,n-1);
// }
// int main()
// {
//     int n = 5;
//     cout<<pow(3,n);
// }