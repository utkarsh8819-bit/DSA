// segregating 0 and 1

// #include<iostream>
// #include<algorithm> // for swap
// using namespace std;

// void segregate0and1(int arr[], int n) 
// {
//     int start = 0, end = n - 1;
//     while (start < end) 
//     {
//         if (arr[start] == 0)
//             start++;                       
//         else 
//         {
//             if (arr[end] == 0) 
//             {                                     
//                 swap(arr[start], arr[end]);
//                 start++;
//                 end--;
//             }
//             else 
//                 end--;
//         }
//     }
// }

// int main()                                     
// {
//     int arr[] = {0, 1, 1, 0, 1, 0, 0, 1}; // Example input
//     int n = sizeof(arr) / sizeof(arr[0]);

//     segregate0and1(arr, n);

//     // Print the result
//     for (int i = 0; i < n; i++)             
//         cout << arr[i] << " ";
//     cout << endl;

//     return 0;
// }


// two sum problem

// #include <iostream>
// #include <vector>
// using namespace std;

// vector<int> twoSum(vector<int>& numbers, int target) {
//     vector<int> ans;
//     int start = 0, end = numbers.size() - 1;

//     while (start < end) {                 
//         if (numbers[start] + numbers[end] == target) {
//             ans.push_back(start + 1);
//             ans.push_back(end + 1);
//             return ans;                            
//                                                                             whenever we get the answer in this step we have to stop the loop by break or we have to return the ans to not get time limit exceed problem if we will not break or return the loop and we will return ans on the ending of the loop so it will give tle
//         } else if (numbers[start] + numbers[end] < target) {
//             start++;
//         } else {
//             end--;
//         }
//     }                                             

//     return ans; // return empty if no pair found
// }

// int main() {
//     vector<int> numbers = {2, 7, 11, 15}; // example input (sorted array)
//     int target = 9;

//     vector<int> result = twoSum(numbers, target);

//     for (int index : result) {
//         cout << index << " ";
//     }
//     cout << endl;

//     return 0;
// }



// pair with given difference

// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int solve(vector<int>& A, int B) {
//     sort(A.begin(), A.end());
//     int start = 0, end = 1, n = A.size();

//     while (end < n) {
//         // Subtraction equal to B
//         if (A[end] - A[start] == B)
//             return 1;
//         // Subtraction less than B
//         else if (A[end] - A[start] < B)
//             end++;
//         // Subtraction greater than B
//         else
//             start++;

//         if (start == end)
//             end++;
//     }

//     return 0;
// }

// int main() {
//     vector<int> A = {1, 8, 30, 40, 100}; // example input
//     int B = 60;

//     int result = solve(A, B);

//     cout << result << endl; // prints 1 if such pair exists, else 0

//     return 0;
// }