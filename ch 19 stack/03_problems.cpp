//  Insert an Element at the Bottom of a Stack


// class Solution {
//   public:
//     stack<int> insertAtBottom(stack<int> st, int x) {
//         stack<int> temp;
        
//         while(!st.empty())
//         {
//             temp.push(st.top());
//             st.pop();
//         }
//         st.push(x);
        
//         while(!temp.empty())      
//         {
//             st.push(temp.top());
//             temp.pop();
//         }
//         return st;
//     }
// };



// Make the array beautiful:

// class Solution {
//   public:
//     vector<int> makeBeautiful(vector<int> arr) {
//         // code here
//         stack<int> s;
        
//         for(int i=0;i<arr.size();i++)
//         {
//             if(s.empty())
//             s.push(arr[i]);
            
//             else if(arr[i]>=0)
//             {
//                 if(s.top()>=0)
//                 s.push(arr[i]);
                
//                 else
//                 s.pop();
//             }
            
//             else
//             {
//                 if(s.top()<0)
//                 s.push(arr[i]);
                
//                 else
//                 s.pop();
//             }
//         }
        
//         vector<int>ans(s.size());
//         int i = s.size()-1;
//         while(!s.empty())
//         {
//             ans[i] = s.top();
//             i--;
//             s.pop();
//         }
//         return ans;
//     }
// };



// String Manipulation

// class Solution {
//   public:
//     int removeConsecutiveSame(vector<string>& arr) {
//         // code here
//         stack<string>s;
//         for(int i=0;i<arr.size();i++)
//         {
//             if(s.empty())
//             s.push(arr[i]);
            
//             else if(s.top()==arr[i])
//             s.pop();
            
//             else 
//             s.push(arr[i]);
//         }
//         return s.size();
//     }
// };



// Valid Parentheses

// class Solution {
// public:
//     bool isValid(string s) {

//         stack<char> st;

//         for(int i = 0; i < s.size(); i++)
//         {
//             if(s[i] == '(' || s[i] == '{' || s[i] == '[')
//             {
//                 st.push(s[i]);
//             }
//             else
//             {
//                 if(st.empty())
//                     return false;

//                 if(s[i] == ')' && st.top() != '(')
//                     return false;

//                 if(s[i] == '}' && st.top() != '{')
//                     return false;

//                 if(s[i] == ']' && st.top() != '[')
//                     return false;

//                 st.pop();
//             }
//         }

//         return st.empty();
//     }
// };




// Minimum Add to Make Parentheses Valid

// class Solution {
// public:
//     int minAddToMakeValid(string s) {
//         stack<char> st;
//         int count=0;

//         for(int i=0; i<s.size(); i++)
//         {
//             if(s[i]=='(')
//             st.push(s[i]);

//             else
//             {
//                 if(st.empty())
//                 count++;
//                 else
//                 st.pop();
//             }
//         }
//         return count+st.size();
        
//     }
// };



//  Backspace String Compare

// class Solution {
// public:
//     bool backspaceCompare(string s, string t) {
//         stack<char> ss;
//         stack<char> tt;
//         int n = s.size();
//         int m = t.size();

//         for(int i=0;i<n;i++)
//         {
//             if(s[i]=='#')
//             {
//                 if(!ss.empty())
//                 ss.pop();
//             }

//             else
//             ss.push(s[i]);
//         }

//         for(int i=0;i<m;i++)
//         {
//             if(t[i]=='#')
//             {
//                 if(!tt.empty())
//                 tt.pop();
//             }

//             else
//             tt.push(t[i]);
//         }

//         if(ss==tt)
//         return true;

//         return false;
        
//     }
// };




// Print Bracket Number:

// class Solution {
//   public:

//     vector<int> bracketNumbers(string &s) {
//         // code here
//         int count=0;
//         stack<int>st;
//         vector<int>ans;
        
//         for(int i=0;i<s.size();i++)
//         {
//             if(s[i]=='(')
//             {
//                 count++;
//                 st.push(count);
//                 ans.push_back(count);
//             }
            
//             else if(s[i]==')')
//             {
//                 ans.push_back(st.top());
//                 st.pop();
//             }
//         }
//         return ans;
//     }
// };




// Next Greater Element : https://www.geeksforgeeks.org/problems/next-larger-element-1587115620/1?utm_source=geeksforgeeks&utm_medium=ml_article_practice_tab&utm_campaign=article_practice_tab

// class Solution {
//   public:
//     vector<int> nextLargerElement(vector<int>& arr) {
//         // code here
//         int n = arr.size();
//         // code here
//         vector<int>ans(n,-1);
//         stack<int> st;
        
//         for(int i=0;i<arr.size();i++)
//         {
//             while(!st.empty() && arr[st.top()]<arr[i])
//             {
//                 ans[st.top()]=arr[i];
//                 st.pop();
//             }
//             st.push(i);
//         }
//         return ans;
//     }
// };   

// method 2

// class Solution {
// public:
//     vector<int> nextLargerElement(vector<int>& arr) {

//         int n = arr.size();
//         vector<int> ans(n, -1);
//         stack<int> st;   // stores indices

//         for(int i = n - 1; i >= 0; i--)
//         {
//             while(!st.empty() && arr[st.top()] <= arr[i])
//             {
//                 st.pop();
//             }

//             if(!st.empty())
//             {
//                 ans[i] = arr[st.top()];
//             }

//             st.push(i);
//         }

//         return ans;
//     }
// };





// next smaller element

// class Solution {
//   public:
//     vector<int> nextSmallerElement(vector<int>& arr) {
//         // code here
//         int n = arr.size();
//         // code here
//         vector<int>ans(n,-1);
//         stack<int> st;
        
//         for(int i=0;i<arr.size();i++)
//         {
//             while(!st.empty() && arr[st.top()]>arr[i])
//             {
//                 ans[st.top()]=arr[i];
//                 st.pop();
//             }
//             st.push(i);
//         }
//         return ans;
//     }
// };   



// Smallest Number on Left

// class Solution {
//   public:
//     vector<int> prevSmaller(vector<int>& arr) {
//         //  code here
//         int n = arr.size();
//         vector<int>ans(n,-1);
//         stack<int>st;
        
//         for(int i=n-1;i>=0;i--)
//         {
//             while(!st.empty() && arr[st.top()]>arr[i])
//             {
//                 ans[st.top()]=arr[i];
//                 st.pop();
//             }
//             st.push(i);
//         }
//         return ans;
//     }
// };




// greatest element on left

// class Solution {
// public:
//     vector<int> prevGreater(vector<int>& arr) {

//         int n = arr.size();
//         vector<int> ans(n, -1);
//         stack<int> st;

//         for(int i = n - 1; i >= 0; i--)
//         {
//             while(!st.empty() && arr[st.top()] < arr[i])
//             {
//                 ans[st.top()] = arr[i];
//                 st.pop();
//             }

//             st.push(i);
//         }

//         return ans;
//     }
// };



// Stock Span:

// class Solution {
//   public:
//     vector<int> calculateSpan(vector<int>& arr) {
//         // code here
//         int n = arr.size();
//         vector<int>ans(n);
//         stack<int>st;
        
//         for(int i=n-1;i>=0;i--)
//         {
//             while(!st.empty() && arr[st.top()]<arr[i])
//             {
//                 ans[st.top()] = st.top()-i;
//                 st.pop();
//             }
//             st.push(i);
//         }
//         while(!st.empty())
//         {
//             ans[st.top()] = st.top()+1;
//             st.pop();
//         }
//         return ans;
//     }
// };




// Largest Rectangle in Histogram

// class Solution {
// public:
//     int largestRectangleArea(vector<int>& heights) {
//         int n = heights.size();
//         vector<int>right(n);
//         vector<int>left(n);
//         stack<int>st;

//         // next smallest right   
//         for(int i=0;i<heights.size();i++)
//         {
//             while(!st.empty() && heights[st.top()]>heights[i])
//             {
//                 right[st.top()]=i;
//                 st.pop();
//             }
//             st.push(i);
//         }

//         //stack ko empty karo
//         while(!st.empty())
//         {
//             right[st.top()]=n;
//             st.pop();
//         }

//         // next smallest left
//         for(int i=n-1;i>=0;i--)
//         {
//             while(!st.empty() && heights[st.top()]>heights[i])
//             {
//                 left[st.top()]=i;
//                 st.pop();
//             }
//             st.push(i);
//         }
//         while(!st.empty())
//         {
//             left[st.top()]=-1;
//             st.pop();
//         }

//         // area
//         int ans=0;
//         for(int i=0;i<n;i++)
//         {
//             ans = max(ans, heights[i]*(right[i]-left[i]-1));
//         }
//         return ans;
//     }
// };





// Maximal Rectangle

// class Solution {
// public:

//     int largestRectangleArea(vector<int>& heights) {
//         int n = heights.size();
//         vector<int>right(n);
//         vector<int>left(n);
//         stack<int>st;

//         for(int i=0;i<heights.size();i++)
//         {
//             while(!st.empty() && heights[st.top()]>heights[i])
//             {
//                 right[st.top()]=i;
//                 st.pop();
//             }
//             st.push(i);
//         }

//         //stack ko empty karo
//         while(!st.empty())
//         {
//             right[st.top()]=n;
//             st.pop();
//         }

//         // next smallest left
//         for(int i=n-1;i>=0;i--)
//         {
//             while(!st.empty() && heights[st.top()]>heights[i])
//             {
//                 left[st.top()]=i;
//                 st.pop();
//             }
//             st.push(i);
//         }
//         while(!st.empty())
//         {
//             left[st.top()]=-1;
//             st.pop();
//         }

//         // area
//         int ans=0;
//         for(int i=0;i<n;i++)
//         {
//             ans = max(ans, heights[i]*(right[i]-left[i]-1));
//         }
//         return ans;
//     }

//     int maximalRectangle(vector<vector<char>>& matrix) {
//         int ans=0;
//         int row = matrix.size();
//         int col = matrix[0].size();
//         vector<int>heights(col,0);
        
//         for(int i=0;i<row;i++)
//         {
//             for(int j=0;j<col;j++)
//             {
//                 if(matrix[i][j]=='0')
//                 heights[j] = 0;
//                 else
//                 heights[j]++;
//             }
//             ans = max(ans, largestRectangleArea(heights));
//         }
//         return ans;
//     }
// };




// The Celebrity Problem

// class Solution {
//   public:
//     int celebrity(vector<vector<int>>& mat) {
//         // code here
//         int n = mat.size();
//         stack<int>st;
//         for(int i=n-1;i>=0;i--)
//         {
//             st.push(i);
//         }
        
//         int first, second;
//         while(st.size()>1)
//         {
//             first=st.top();
//             st.pop();
//             second=st.top();
//             st.pop();
            
//             if(mat[first][second] && !mat[second][first])
//             st.push(second);
//             else if(!mat[first][second] && mat[second][first])
//             st.push(first);
//         }

//         if(st.empty())
//         return -1;

//         int num = st.top();
//         st.pop();
//         int row=0, col=0;
        
//         for(int i=0;i<n;i++)
//         {
//             row += mat[num][i];
//             col += mat[i][num];
//         }
//         return (row==1 && col==n) ? num:-1;
//     }
// };




// Maximum of minimum for every window size

// class Solution {
//   public:
//     vector<int> maxOfMins(vector<int>& arr) {
//         //  code here
//         int n = arr.size();
//         vector<int>ans(n,0);
//         stack<int>st;
        
//         for(int i=0;i<n;i++)
//         {
//             while(!st.empty() && arr[st.top()]>arr[i])
//             {
//                 int index = st.top();
//                 st.pop();
                
//                 if(st.empty())
//                 {
//                     int range = i;
//                     ans[range-1] = max(ans[range-1], arr[index]);
//                 }
//                 else
//                 {
//                     int range = i-st.top()-1;
//                     ans[range-1] = max(ans[range-1], arr[index]);
//                 }
//             }
//             st.push(i);
            
//         }
        
//         while(!st.empty())
//         {
//             int index = st.top();
//             st.pop();
                
//             if(st.empty())
//             {
//                 int range = n;
//                 ans[range-1] = max(ans[range-1], arr[index]);
//             }
//             else
//             {
//                 int range = n-st.top()-1;
//                 ans[range-1] = max(ans[range-1], arr[index]);
//             }
//         }
        
//         for(int i=n-2;i>=0;i--)
//         {
//             ans[i] = max(ans[i], ans[i+1]);
//         }
//         return ans;
            
//     }
// };




//  Implement two stacks in an array


// class twoStacks {
//   public:
  
//     int *arr;
//     int Top1, Top2;
//     int size;

//     twoStacks(int n=100) {
//         arr = new int[n];
//         size = n;
//         Top1 = -1;
//         Top2 = n;
//     }

//     // Function to push an integer into the stack1.
//     void push1(int x) {
//         // code here
//         if(Top1+1 == Top2)
//         return;
        
//         Top1++;
//         arr[Top1]=x;
        
//     }

//     // Function to push an integer into the stack2.
//     void push2(int x) {
        
//         // code here
//         if(Top2-1 == Top1)
//         return;
        
//         Top2--;
//         arr[Top2]=x;
//     }

//     // Function to remove an element from top of the stack1.
//     int pop1() {
//         // code here
//         if(Top1==-1)
//         return -1;
        
//         int element = arr[Top1];
//         Top1--;
//         return element;
//     }

        
//     // Function to remove an element from top of the stack2.
//     int pop2() {
//         // code here
//         if(Top2==size)
//         return -1;
        
//         int element = arr[Top2];
//         Top2++;
//         return element;
//     }
// };




// N Stack in an array

// #include <bits/stdc++.h>
// using namespace std;

// class Node
// {
// public:
//     int index;
//     Node *next;

//     Node(int x)
//     {
//         index = x;
//         next = NULL;
//     }
// };

// class NStack
// {
// public:

//     // Initialize your data structure.
//     stack<int> st;
//     int *arr;
//     Node **Top;

//     NStack(int N, int S)
//     {
//         arr = new int[S];
//         Top = new Node*[N];

//         for(int i = 0; i < N; i++)
//             Top[i] = NULL;

//         for(int i = 0; i < S; i++)
//             st.push(i);
//     }

//     // Pushes 'X' into the Mth stack.
//     // Returns true if it gets pushed into the stack, and false otherwise.
//     bool push(int x, int m)
//     {
//         if(st.empty())   // array full
//             return 0;

//         arr[st.top()] = x;

//         Node *temp = new Node(st.top());

//         temp->next = Top[m - 1];

//         Top[m - 1] = temp;

//         st.pop();

//         return 1;
//     }

//     // Pops top element from Mth Stack.
//     // Returns -1 if the stack is empty, otherwise returns the popped element.
//     int pop(int m)
//     {
//         if(Top[m - 1] == NULL)
//             return -1;

//         int element = arr[Top[m - 1]->index];

//         st.push(Top[m - 1]->index);

//         Top[m - 1] = Top[m - 1]->next;

//         return element;
//     }
// };