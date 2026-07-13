// // print queue values

// #include<iostream>
// #include<queue>
// using namespace std;

// int main()
// {
//     queue<int>q;
//     q.push(5);
//     q.push(15);
//     q.push(25);
//     q.push(37);
//     q.push(46);

//     // value print
//     int n = q.size();

//     while(n--)
//     {
//         cout<<q.front()<<" ";
//         q.pop();
//     }
// }




// Reverse Queue

// class Solution {
//   public:
//     void reverseQueue(queue<int> &q) {
//         // code here   

//         stack<int>st;
        
//         while(!q.empty())
//         {
//             st.push(q.front());
//             q.pop();
//         }
        
//         while(!st.empty())
//         {
//             q.push(st.top());
//             st.pop();
//         }
//     }
// };





// Reverse First K Elements of Queue

// class Solution {
//   public:
//     queue<int> reverseFirstK(queue<int> q, int k) {
//         // code here
//         if(k > q.size())
//             return q;
            
//         stack<int> st;
//         for(int i=0;i<k;i++)
//         {
//             st.push(q.front());
//             q.pop();
//         }
//         int n = q.size();
        
//         while(!st.empty())
//         {
//             q.push(st.top());
//             st.pop();
//         }
//         while(n--)
//         {
//             q.push(q.front());
//             q.pop();
//         }
//         return q;
//     }
// };



// Time Needed To Buy Tickets

// class Solution {
// public:
//     int timeRequiredToBuy(vector<int>& tickets, int k) {
//         queue<int> q;
//         int n = tickets.size();
//         for(int i=0;i<n;i++)
//         {
//             q.push(i);
//         }
//         int Time =0;

//         while(tickets[k]!=0)
//         {
//             tickets[q.front()]--;
//             if(tickets[q.front()])
//             q.push(q.front());

//             q.pop();
//             Time++;
//         }
//         return Time;
//     }
// };




// print all number in every window size of k

// #include<iostream>
// #include<queue>
// using namespace std;

// void display(queue<int>q)
// {
//     while(!q.empty())
//     {
//         cout<<q.front()<<" "l
//         q.pop();
//     }
//     cout<<endl;
// }

// int main()
// {
//     int arr[] = {2,3,1,5,6,7,8};
//     int n = 7;
//     int k = 3;

//     queue<int>q;

//     for(int i=0;i<k-1;i++)
//     q.push(arr[i]);

//     for(int i=k-1;i<n;i++)
//     {
//         q.push(arr[i]);
//         display(q);
//         q.pop();
//     }
//     return 0;
// }




// first-negative-integer-in-every-window-of-size-k

// class Solution {
//   public:
  
//     vector<int> firstNegInt(vector<int>& arr, int k) {
//         // write code here
//         int n = arr.size();
        
//         vector<int> ans;
//         queue<int> q;
        
//         for(int i=0;i<k-1;i++)
//         {
//             if(arr[i]<0)
//             q.push(i);
//         }
        
//         for(int i=k-1;i<n;i++)
//         {
//             if(arr[i]<0)
//             q.push(i);
            
//             if(q.empty())
//             ans.push_back(0);
            
//             else
//             {
//                 if(q.front()<=i-k)
//                 q.pop();
                
//                 if(q.empty())
//                 ans.push_back(0);
//                 else
//                 ans.push_back(arr[q.front()]);
//             }
//         }
//         return ans;
//     }
// };




// Sliding Window Maximum

// class Solution {
// public:
//     vector<int> maxSlidingWindow(vector<int>& nums, int k) {
//         deque<int> d;
//         vector<int>ans;
//         int n = nums.size();

//         // k-1 elements ko traverse karo
//         for(int i=0;i<k-1;i++)
//         {
//             if(d.empty())
//             d.push_back(i);
//             else
//             {
//                 while(!d.empty() && nums[i]>nums[d.back()])
//                 d.pop_back();

//                 d.push_back(i);
//             }
//         }

//         for(int i=k-1; i<n;i++)
//         {
//             // remove smaller element from back
//             while(!d.empty() && nums[i]>nums[d.back()])
//             d.pop_back();
//             d.push_back(i);
//             // if front element is outside the window , pop it
//             if(d.front()<=i-k)
//             d.pop_front();
//             // find ans
//             ans.push_back(nums[d.front()]);
//         }
//         return ans;
//     }
// };





// Minimum Number of K Consecutive Bit Flips

// class Solution {
// public:
//     int minKBitFlips(vector<int>& nums, int k) {
//         queue<int>q;
//         int flip = 0;
//         int n = nums.size();

//         for(int i=0; i<n; i++)
//         {
//             if(!q.empty() && q.front()<i)
//             q.pop();

//             if(q.size()%2 == nums[i])
//             {
//                 if(i+k-1>=n)
//                 return -1;

//                 q.push(i+k-1);
//                 flip++;
//             }
//         }
//         return flip;
//     }
// };