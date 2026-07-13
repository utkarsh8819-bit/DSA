#include<iostream>
using namespace std;


// Linear search 

// bool linearSearch(int arr[], int X, int index, int N)
// {
//     if(index==N)
//     return 0;

//     if(arr[index]==X)
//     return 1;

//     return linearSearch(arr,X,index+1,N);
//     
// }
// int main()
// {
//     int arr[] = {2,3,6,7,1,5};
//     int X = 7;
//     cout<<linearSearch(arr,X,0,6)<<endl;
// }


// Binary search

bool BinarySearch(int arr[], int start, int end, int X)
{
    if(start>end)
    return 0;

    int mid = start+(end-start)/2;

    if(arr[mid]==X)
    return 1;
    else if(arr[mid]<X)
    return BinarySearch(arr,mid+1,end,X);
    else 
    return BinarySearch(arr, start,mid-1,X);
}
int main()
{
    int arr[] = {2,3,4,5,7,8,9};
    int X = 7;
    cout<<BinarySearch(arr,0,5,X);
}