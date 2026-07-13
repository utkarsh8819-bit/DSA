#include<iostream>
using namespace std;

int Binarysearch(int arr[], int n, int key)
{
    int start=0, end=n-1,mid;

    while(start<=end)
    {
        mid = (start+end)/2;

        if(arr[mid]==key)
        return mid;
        else if(arr[mid]<key)     
        start = mid+1;
                            
        else
        end = mid-1;
    }  
    return -1;
}

int main()
{
    int arr[100];
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    for(int i=0; i<n; i++)
    cin>>arr[i];

    int key;
    cout<<"Enter the key: ";
    cin>>key;

    cout<<Binarysearch(arr,n,key);
    return 0;

}




// peak index in mountain array

// #include<iostream>
// using namespace std;

// int search(int arr[], int n)
// {
//     int start=0,end=n-1,mid;

//     while(start<=end)  
//     {
//         mid=start+(end-start)/2;
//         if(arr[mid]>arr[mid-1]&&arr[mid]>arr[mid+1])
//         return mid;

//         else if(arr[mid]>arr[mid-1])
//         start = mid+1;

//         else
//         end = mid-1; 
//     }
//     return -1;
// }

// int main()
// {
//     int arr[100];
//     int n;
//     cout<<"Enter the size of array: ";
//     cin>>n;
//     for(int i=0; i<n; i++)
//     cin>>arr[i];

//     cout<<search(arr,n);

// }



// search index in rotated sorted array


// #include<iostream>
// using namespace std;

// int search(int arr[], int n, int key)
// {
//     int start=0, end =n-1,mid;

//     while(start<=end)
//     {
//         mid = start+(end-start)/2;

//         if(arr[mid]==key)
//         return mid;

//         else if(arr[mid]>=arr[0])             
//         {

//             if(arr[start]<=key && arr[mid]>key)
//             end = mid-1;
//             else
//             start = mid+1;
//         }

//         else{
//             if(arr[mid]<key && arr[end]>=key)
//             start=mid+1;                      
//             else
//             end=mid-1;
//         }
//     }
//     return -1;
// }
// int main()
// {
//     int arr[100];
//     int n;
//     cout<<"Enter the size of array: ";
//     cin>>n;
//     for(int i=0; i<n; i++)
//     cin>>arr[i];

//     int key;
//     cout<<"Enter the key: ";
//     cin>>key;
//     cout<<search(arr,n,key);
// }