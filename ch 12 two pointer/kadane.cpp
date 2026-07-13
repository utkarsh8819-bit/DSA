// divide array in 2 subarray with equal sum


// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;

// bool divide(vector<int>arr)
// {
//     int prefix=0, total_sum=0, n=arr.size();

//     for(int i=0; i<n; i++)
//     total_sum += arr[i];

//     for(int i=0; i<n; i++)
//     {
//         prefix+=arr[i];
//         if(total_sum==2*prefix)
//         return 1;
//     }
//     return 0;
// }

// int main()
// {
//     int n;
//     cout<<"Enter the size of a array";
//     cin>>n;
//     vector<int>v(n);

//     cout<<"Enter the element in array";

//     for(int i=0;i<n;i++)
//     cin>>v[i];

//     cout<<divide(v);

// }


// kadane's algorithm   finding largest consecutive array

// #include<iostream>
// #include<climits>
// using namespace std;

// long long maxSubarraySum(int arr[], int n)
// {
//     long long maxi = INT_MIN, prefix=0;
//     for(int i=0;i<n;i++)
//     {
//         prefix+=arr[i];
//         maxi=max(prefix,maxi);
//         if(prefix<0)
//         prefix=0;
//     }
//     return maxi;
// }

// int main()
// {
//     int n;
//     cout<<"Enter the size of a array";
//     cin>>n;
//     int arr[n];

//     cout<<"Enter the element in array";

//     for(int i=0;i<n;i++)
//     cin>>arr[i];

//     cout<<maxSubarraySum(arr, n);

// }


// spiral matrix

// class Solution {
// public:
//     vector<int> spiralOrder(vector<vector<int>>& matrix) {
//         vector<int> ans;
//         if (matrix.empty()) return ans;

//         int row = matrix.size(), col = matrix[0].size();
//         int left = 0, right = col - 1, top = 0, bottom = row - 1;

//         while (left <= right && top <= bottom) {
//             // 1. Move Left to Right
//             for (int i = left; i <= right; i++) {
//                 ans.push_back(matrix[top][i]);
//             }
//             top++; // Move top boundary down after completing the row

//             // 2. Move Top to Bottom
//             for (int i = top; i <= bottom; i++) {
//                 ans.push_back(matrix[i][right]);
//             }
//             right--; // Move right boundary left after completing the column

//             // 3. Move Right to Left (Check if top <= bottom still holds)
//             if (top <= bottom) {
//                 for (int i = right; i >= left; i--) {
//                     ans.push_back(matrix[bottom][i]);
//                 }
//                 bottom--; // Move bottom boundary up
//             }

//             // 4. Move Bottom to Top (Check if left <= right still holds)
//             if (left <= right) {
//                 for (int i = bottom; i >= top; i--) {
//                     ans.push_back(matrix[i][left]);
//                 }
//                 left++; // Move left boundary right
//             }
//         }
//         return ans;
//     }
// };