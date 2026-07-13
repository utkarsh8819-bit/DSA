// Height of Heap :


// class Solution {
//   public:
//     int heapHeight(int n, int arr[]) {
//         // code here
//         if(n==1)
//         return 1;
        
//         int height = 0;
        
//         while(n>1)
//         {
//             height++;
//             n/=2;
//         }
//         return height;
//     }
// };





// Minimum Cost of ropes : 

// class Solution {
//   public:
//     int minCost(vector<int>& arr) {
//         // code here
//         int n = arr.size();
//         priority_queue<int, vector<int>, greater<int>>p;
        
//         for(int i=0;i<n;i++)
//         p.push(arr[i]);
        
//         int cost = 0;
        
//         while(p.size()>1)
//         {
//             int rope = p.top();
//             p.pop();
//             rope+=p.top();
//             p.pop();
            
//             cost+=rope;
//             p.push(rope);
//         }
//         return cost;
//     }
// };





// Last Stone Weight

// class Solution {
// public:
//     int lastStoneWeight(vector<int>& stones) {
//         priority_queue<int>p;

//         for(int i=0; i<stones.size(); i++)
//         p.push(stones[i]);

//         while(p.size()>1)
//         {
//             int weight = p.top();
//             p.pop();
//             weight -= p.top();
//             p.pop();

//             if(weight)
//             p.push(weight);
//         }
//         return p.empty()? 0 : p.top();
//     }
// };





// Kth smallest element: 

// class Solution {
//   public:
//     int kthSmallest(vector<int> &arr, int k) {
//         // code here
//         int n = arr.size();
        
//         priority_queue<int>p;
        
//         for(int i=0; i<k; i++)
//         p.push(arr[i]);
        
//         for(int i=k; i<n; i++)
//         {
//             if(arr[i]<p.top())
//             {
//                 p.pop();
//                 p.push(arr[i]);
//             }
//         }
        
//         return p.top();
//     }
// };





// Kth Largest Element in an Array: 

// class Solution {
// public:
//     int findKthLargest(vector<int>& nums, int k) {
//         int n = nums.size();

//         priority_queue<int, vector<int>, greater<int>> p;

//         for(int i=0;i<k; i++)
//         p.push(nums[i]);

//         for(int i=k; i<n; i++)
//         {
//             if(nums[i]>p.top())
//             {
//                 p.pop();
//                 p.push(nums[i]);
//             }
//         }
//         return p.top();
//     }
// };




//  Sum of elements between k1'th and k2'th smallest elements

//  class Solution {
//   public:
//     long long sumBetweenTwoKth(long long A[], long long N, long long k1, long long k2) {
//         // Your code goes here
//         priority_queue<long long>p1;
//         priority_queue<long long>p2;
        
//         for(long long i=0; i<k1; i++)
//         p1.push(A[i]);
        
//         for(long long i=0; i<k2-1; i++)
//         p2.push(A[i]);
        
//         for(long long i=k1; i<N; i++)
//         {
//             if(A[i]<p1.top())
//             {
//                 p1.pop();
//                 p1.push(A[i]);
//             }
//         }
        
//         for(long long i=k2-1; i<N; i++)
//         {
//             if(A[i]<p2.top())
//             {
//                 p2.pop();
//                 p2.push(A[i]);
//             }
//         }
        
//         long long sum1 = 0;
//         long long sum2 = 0;
        
//         while(!p1.empty())
//         {
//             sum1 += p1.top();
//             p1.pop();
//         }
        
//         while(!p2.empty())
//         {
//             sum2 += p2.top();
//             p2.pop();
//         }
        
//         return sum2-sum1;
//     }
// };