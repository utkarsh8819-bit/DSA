// #include<iostream>
// using namespace std;

// int main()
// {
//     int arr[6];
//     for(int i=0; i<6; i++)
//     cin>>arr[i];

//     for(int i=0; i<6; i++)
//     cout<<arr[i]<<" ";
//     cout<<sizeof(arr)<<" ";
//     cout<<sizeof(arr[0])<<" ";
// }



// find min value in an array

// #include<iostream>
// #include<climits>
// using namespace std;

// int main()
// {
//     int arr[5] = {2,3,1,7,8};
//     int ans = INT_MAX;

//     // min value
//     for(int i=0; i<5; i++)
//     {
//         if(arr[i]<ans)
//         ans = arr[i];
//     }
//     cout<<ans<<endl;
    

//     // max value

//     ans = INT_MIN;
//     for(int i=0; i<5; i++)
//     {
//         if(arr[i]>ans)
//         ans = arr[i]; 
//     }
//     cout<<ans<<endl;
//     return 0;
// }



// finding element of an array

// #include <iostream>
// using namespace std;

// int main() 
// {
//     int arr[5] = { 2, 3, 4, 5 ,6};
//     int num;
//     cin>>num;
//     for(int i=0 ; i<=4; i++)
//     {
//         if(arr[i]==num)
//         cout<<i;
//     }
// }


// reverse an array


// #include<iostream>
// using namespace std;

// int main()
// {
//     int arr[6] = {1,2, 3, 4, 5, 6};
//     int start=0, end=5;

//     while(start<end)
//     {
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }

//     for(int i=0; i<6; i++)
//     cout<<arr[i]<<" ";  
// }


//  passing an array in function    

// #include<iostream>
// using namespace std;
    
// void fun(int a[], int n)
// {
//     cout<<sizeof(a)<<endl;
//     for(int i=0; i<n; i++)                 
//     cout<<a[i]<<" ";
// }

// int main()
// {
//     int arr[5] = {3,2,1,6,7};
//     cout<<sizeof(arr)<<endl;
//     fun(arr,5);
// }