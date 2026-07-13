// Subsequence

// #include<iostream>
// #include<vector>
// using namespace std;

// void subsequence(int arr[], int index, int n, vector<vector<int>>&ans, vector<int>&temp)
// {
//     if(index==n)
//     {
//         ans.push_back(temp);
//         return;
//     }
//     // not included
//     subsequence(arr, index+1, n, ans, temp);
//     // included
//     temp.push_back(arr[index]);
//     subsequence(arr, index+1, n, ans,temp);
//     temp.pop_back(arr[index]);
// }

// int main()
// {
//     int arr[] = {1,2,3};
//     vector<vector<int>>ans;
//     vector<int>temp;
//     subsequence(arr,0,3,ans,temp);
//     for(int i=0;i<ans.size();i++)
//     {
//         for(int j=0;j<ans[i].size();j++)
//         {
//             cout<<ans[i][j]<<" ";
//         }
//         cout<<endl;
//     }
// }


// Generate valid parenthesis

// class Solution{
// public:

//     void parenth(int n, int left, int right, vector<string> &ans, string &temp)
//     {
//         if(left+right==2*n)
//         {
//             ans.push_back(temp);
//             return;
//         }
//         if(left<n)
//         {
//             temp.push_back('(');
//             parenth(n,left+1,right,ans,temp);
//             temp.pop_back();
//         }
//         if(right<left)
//         {
//             temp.push_back(')');
//             parenth(n,left,right+1,ans,temp);
//             temp.pop_back();
//         }
//     }

//     vector<string> generateParenthesis(int n)
//     {
//         vector<string> ans;
//         string temp;
//         parenth(n,0,0,ans,temp);
//         return ans;
//     } 


//  Subset sum

// #include<iostream>
// #include<vector>
// using namespace std;

// void print(int arr[], int index, int n, int sum, vector<int>&ans)
// {
//     if(index==n)
//     {
//         ans.push_back(sum);
//         return;
//     }

//     // not included
//     print(arr,index+1,n,sum,ans);
//     // included
//     print(arr,index+1,n,sum+arr[index],ans);
// }

// int main()
// {
//     int arr[] = {1,2,3,4};  
//     vector<int>ans;
//     print(arr,0,4,0,ans);
//     for(int i=0;i<ans.size();i++)
//     cout<<ans[i]<<endl;
// }


// Target sum

// #include<iostream>
// #include<vector>
// using namespace std;

// bool find(int arr[], int index, int n, int target)
// {
//     if(target==0)
//     return 1;

//     if(index==n||target<0)
//     return 0;

//     return find(arr,index+1,n,target)||find(arr,index+1,n,target-arr[index]);
// }

// int main()
// {
//     int arr[] = {2,4,1,8,7};
//     int target = 13;
//     cout<<find(arr,0,5,target)<<" ";
// }



// Perfect sum problem

// #include<iostream>
// using namespace std;

// int subset(int arr[], int index, int sum, int n)
// {
//     if(index==n)
//     return sum==0;

//     return subset(arr, index+1, sum, n) + subset(arr,index+1,sum-arr[index], n);
// }

// int main()
// {
//     int arr[] = {2,5,6,1,3,2};
//     int sum = 8;
//     cout<<subset(arr, 0, sum, 6)<<endl;
// }


// Target sum with repetition

// #include<iostream>
// using namespace std;

// int subsum(int arr[], int index, int n, int sum)
// {
//     if(sum==0)
//     return 1;
//     if(index==n||sum<0)
//     return 0;

//     return subsum(arr,index+1,n,sum)+subsum(arr,index,n,sum-arr[index]);
// }

// int main()
// {
//     int arr[] = {2,3,4};
//     int sum = 6;
//     cout<<subsum(arr,0,3,sum)<<endl;
// }



// Permutations

// #include<iostream>
// #include<vector>
// using namespace std;

// void permut(int arr[], vector<vector<int>>& ans, vector<int>& temp, vector<bool>& visited)
// {
//     if(visited.size()==temp.size())
//     {
//         ans.push_back(temp);
//         return;
//     }

//     for(int i=0;i<visited.size();i++)
//     {
//         if(visited[i]==0)
//         {
//             visited[i]=1;
//             temp.push_back(arr[i]);
//             permut(arr,ans,temp,visited);
//             visited[i]=0;
//             temp.pop_back();
//         }
//     }
// }


// int main()
// {
//     int arr[] = {1,2,3};
//     vector<vector<int>> ans;
//     vector<int> temp;
//     vector<bool> visited(3,0);
//     permut(arr, ans, temp, visited);

//     for(int i=0; i<ans.size(); i++)
//     {
//         for(int j=0;j<ans[i].size();j++)
//         cout<<ans[i][j]<<" ";
//         cout<<endl;
//     }
// }


// method 2

// class Solution
// {
//     private:
//     void permut(vector<int> &arr, vector<vector<int>> &ans, int index)
//     {
//         if(arr.size()==index)
//         {
//             ans.push_back(arr);
//             return;
//         }
//         for(int i=index;i<arr.size();i++)
//         {
//             swap(arr[index],arr[i]);
//             permut(arr,ans,index+1);
//             swap(arr[index],arr[i]);
//         }
//     }

//     vector<vector<int>> permut(vector<int> &nums)
//     {
//         vector<vector<int>> ans;
//         permut(nums,ans,0);
//         return ans;
//     }
// }


// Permutation 2   https://leetcode.com/problems/permutations-ii/description/

// class Solution {
// public:

//     void permut(vector<int>&arr, vector<vector<int>>& ans, int index)
//     {
//         if(index==arr.size())
//         {
//             ans.push_back(arr);
//             return;
//         }

//         vector<bool> use(21);
//         {
//             for(int i=index;i<arr.size();i++)
//             {
//                 if(use[arr[i]+10]==0)
//                 {
//                     swap(arr[i],arr[index]);
//                     permut(arr,ans,index+1);
//                     swap(arr[i],arr[index]);
//                     use[arr[i]+10]=1;
//                 }
//             }
//         }
//     }
//     vector<vector<int>> permuteUnique(vector<int>& nums) {
//         vector<vector<int>> ans;
//         permut(nums, ans, 0);
//         return ans;
        
//     }
// };



// Predict the winner

// class Solution {
// public:

//     int winner(vector<bool> &person, int n, int index, int person_left, int k)
//     {
//         if(person_left==1)
//         {
//             for(int i=0;i<n;i++)
//             if(person[i]==0)
//             return i;
//         }

//         // find the position kill
//         int kill = (k-1)%person_left;
//         while(kill--)
//         {
//             index = (index+1)%n;
//             while(person[index]==1)
//             index = (index+1)%n;
//         }
//         person[index]=1;
//         // next alive person
//         while(person[index]==1)
//         index = (index+1)%n;

//         return winner(person,n,index,person_left-1,k);
//     }

//     int findTheWinner(int n, int k) {
//         vector<bool> person(n,0);
//         return winner(person,n,0,n,k)+1;   
//     }
// };


// Method 2 
// Josephus method

// class Solution {
// public:
    
//     int winner(int n, int k)
//     {
//         if(n==1)
//         return 0;

//         return (winner(n-1, k)+k)%n;
//     }
    
//     int findTheWinner(int n, int k) {

//         return winner(n,k)+1;
          
//     }
// };




// Rat in a Maze


// class Solution {
//   public:
  
//     int row[4] = {1,0,0,-1};
//     int col[4] = {0,-1,1,0};
//     string dir ="DLRU";
    
//     bool valid(int i, int j, int n)
//     {
//         return i>=0 && j>=0 && i<n && j<n;
//     }
  
//     void Total(vector<vector<int>> &matrix, int i, int j, int n, string &path, vector<string> &ans, vector<vector<bool>> &visited)
//     {
//         if(i==n-1 && j==n-1)
//         {
//             ans.push_back(path);
//             return;
//         }
        
//         visited[i][j]=1;
//         for(int k=0;k<4;k++)
//         {
//             if((valid(i+row[k],j+col[k],n) && matrix[i+row[k]][j+col[k]] && !visited[i+row[k]][j+col[k]])
//             {
//                 path.push_back(dir[k]);
//                 Total(matrix,i+row[k],j+col[k],n,path,ans,visited);
//                 path.pop_back();
//             }
//         }
//         visited[i][j]=0;
//     }
//     vector<string> ratInMaze(vector<vector<int>>& maze) {
//         // code here
//         int n = maze.size();
//         vector<vector<bool>> visited(n,vector<bool>(n,0));
//         vector<string>ans;
//         string path;
        
//         if(maze[0][0]==0 || maze[n-1][n-1]==0)
//         return ans;
        
//         Total(maze, 0, 0, n,path,ans,visited );
        
//         return ans;
        
//     }
// };




// N-bit binary numbers having more 1s than 0s

// class Solution {
//   public:
  
//     void find(int N, vector<string>&ans, string &temp, int zero, int one)
//     {
//         if(temp.size()==N)
//         {
//             ans.push_back(temp);
//             return;
            
//         }
//         temp.push_back('1');
//         find(N, ans, temp, zero, one+1);
//         temp.pop_back(); 
        
//         if(zero<one)
//         {
//             temp.push_back('0');
//             find(N, ans, temp,zero+1, one);
//             temp.pop_back();
//         }
        
//     }
//     vector<string> NBitBinary(int n) {
//         // Your code goes here
//         vector<string>ans;
//         string temp;
//         find(n, ans, temp, 0, 0);
//         return ans;
//     }
// };