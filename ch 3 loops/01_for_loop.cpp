// Print CA 5 times

// #include<iostream>
// using namespace std;

// int main()
// {
//     for( int i=1;i<=5;i++)
//     {
//        cout<<"coder army\n";
//     }
// }


// Print n natural numbers

// #include <iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cin>>n;

//     for(int i = 1 ; i <= n ; i++)
//     {
//         cout<<i;
//     }
// }


// print square of a number

// #include<iostream>
// using namespace std;

// int main()
// {
//     int n ;
//     cout<<"Enter the number: ";
//     cin>>n;

//     for( int i = 1; i<n ; i++)
//     {
//         cout<<i<<"square is:"<<i*i<<endl;
//     }
// }


// print even odd numbers

// #include<iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cout<<"Enter the number\n"; 
//     cin>>n;

//     for(int i=1 ; i<n ; i++)
//     {
//         if(i%2==0)
//         cout<<i <<" is "<<"Even\n";

//         else
//         cout<<i <<" is "<<"Odd\n";
//     }
// }


// print a to z

// #include<iostream>
// using namespace std;

// int main()
// {
//     char name ;

//     for(name='a' ; name<='z' ; name++)
//     cout<<name;
// }


// sum of n natural number

// #include<iostream>
// using namespace std;

// int main()
// {
//     int n;
//     cin>>n;
//     int sum=0;

//     for(int i=1; i<=n ; i++)
//     {
//         sum = sum+i;
//     }
//     cout<<sum<<endl;
// }


// prime number or not

#include<iostream>
using namespace std;

int main()
{
    int n,i;
    cout<<"Enter a number: ";
    cin>>n;

    if(n<2)
    {
        cout<<"Not a prime number";
        return 0;
    }
    else{
        for(i=2 ; i<n ; i++)
        {
            if(n%i==0)
            {
                cout<<"Not a prime number";
                return 0;
            }
        }
        cout<<"prime number";
        return 0;
    }
}