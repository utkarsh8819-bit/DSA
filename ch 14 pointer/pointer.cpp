#include<iostream>
using namespace std;

// int main()
// {
//     int a = 10;
//     cout<<&a<<endl;
//     int *ptr = &a;       // ptr ek pointer h jo point kr rha h int type ki value ko
//     cout<<ptr<<endl;
//     cout<<*ptr<<endl;

//     int b = 20;
//     ptr = &b;
//     cout<<ptr<<endl;
//     cout<<*ptr<<endl;
// }


// int main()
// {
//     int arr[5] = {1,2,3,4,5};
//     int *ptr = arr;

//     // Print the address of first element
//     cout<<arr<<endl;
//     cout<<arr+0<<endl;
//     cout<<&arr[0]<<endl;
//     cout<<ptr<<endl;

//     // print the value of second element
//     cout<<arr[1]<<endl;
//     cout<<*(arr+1)<<endl;
// }

// int main()
// {
//     int arr[5] = {1,2,3,4,5};
//     int *ptr = arr;

//     // sare address ko print krdo
//     for(int i=0;i<5;i++)
//     cout<<arr+i<<endl;

//     //print all the values
//     for(int i=0;i<5;i++)
//     cout<<*(arr+i)<<endl; 

//     // print the value of all elements
//     for(int i=0;i<5;i++)
//     cout<<ptr[i]<<" "; 

//     // print all the address;
//     for(int i=0;i<5;i++)
//     cout<<ptr+i<<endl;

//     // Arithmetic operation ptr++, ptr--, ptr=ptr+1

//     // Print all the value
//     for(int i=0;i<5;i++)
//     {
//         cout<<*ptr<<" ";
//         ptr++;
//     }
// }

// int main()
// {
//     char arr[5] = "1234";
//     char *ptr = arr;
//     cout<<(void*)arr<<endl;
//     cout<<static_cast<void*>(arr)<<endl;
//     cout<<(void*)ptr<<endl;

//     char name = 'a';
//     char *ptr1 = &name;
//     cout<<(void*)&name<<endl;

// }


// pass by pointer
// void swapping(int *p1, int *p2) 
// 
// {
//     int temp = *p1;
//     *p1 = *p2;
//     *p2 = temp;
//     cout<<p1<<endl;
//     cout<<p2<<endl;
//     cout<<&p1<<endl;
//     cout<<&p2<<endl;
// }
// int main()
// {
//     int first = 10, second = 20;
//     cout<<&first<<endl;      
//     cout<<&second<<endl;
//     swapping(&first,&second);
//     cout<<first<<" "<<second;
// }  


// pass by reference
// void swapping(int &p1, int &p2)
// {
//     int temp = p1;
//     p1 = p2;
//     p2 = temp;
// }

// int main()
// {
//     // // reference variable
//     // int num = 10;
//     // int &temp = num; // num and temp are same
//     // cout<<temp<<endl;
//     // temp++;
//     // cout<<num<<endl; 
//     // cout<<&temp<<endl;
//     // cout<<&num;

//     int first = 10, second=20;
//     swapping(first,second);
//     cout<<first<<" "<<second;
// }


// int main()
// {
//     int n = 10;
//     int *p = &n;  // single pointer
//     int **p2 = &p;  // double pointer
//     int ***p3 = &p2;  // triple pointer
//     cout<<p<<endl;
//     cout<<&p<<endl;
//     cout<<p2<<endl;
//     cout<<&p2<<endl;
//     cout<<p3<<endl;

//     // value ko modify krna ho , jo n mein rakha hai
//     *p = *p+5;
//     **p2 = **p2+5;
//     ***p3 = ***p3+5;
//     cout<<n<<endl;

// }


void fun(int **p1)
{
    *p1 = *p1+1;
}
int main()
{
    int n = 10;
    int *p = &n;   
    int **p2 = &p;
    cout<<p<<endl;
    fun(p2);
    cout<<p<<endl;
}