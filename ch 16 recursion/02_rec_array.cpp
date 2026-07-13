#include<iostream>
using namespace std;


// print array

// void print(int arr[], int index)
// {
//     if(index==-1)
//     return;

//     print(arr,index-1);
//     cout<<arr[index]<<" ";

// }
// int main()
// {
//     int arr[] = {3,4,1,2,8};
//     print(arr,4);
// }


// Sum of array
// int sum(int arr[], int index, int n)
// {
//     if(index==n)
//     return 0;

//     return arr[index]+sum(arr,index+1,n);
// }

// int main()
// {
//     int arr[] = {3,4,1,3,8};

//     cout<<sum(arr,0,5)<<endl;
// }



// Min element in array

// int minelement(int arr[], int index, int n)
// {
//     if(index==n-1)
//     return arr[index];

//     return min(arr[index], minelement(arr, index+1,n));
// }
// int main()
// {
//     int arr[] = {3,4,1,2,8};
//     cout<<minelement(arr,0,5);
// }


// Maximum element in array
// int maxelement(int arr[], int index, int n)
// {
//     if(index==n-1)
//     return arr[index];

//     return max(arr[index], maxelement(arr, index+1,n));
// }
// int main()
// {
//     int arr[] = {3,4,1,2,8};
//     cout<<maxelement(arr,0,5);
// }


// Product of array element
// int prod(int arr[],int index, int n)
// {
//     if(index==n-1)
//     return arr[index];

//     return arr[index]*prod(arr,index+1,n);
// }
// int main()
// {
//     int arr[] = {3,4,1,2,5};
//     cout<<prod(arr,0,5);
// }
