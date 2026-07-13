//  Delete a node from BST: https://www.geeksforgeeks.org/problem...


// class Solution {
//   public:
//     Node* delNode(Node* root, int target) {
//         // code here
//         if(!root)
//         return NULL;
        
//         if(root->data>target)
//         {
//             root->left = delNode(root->left, target);
//             return root;
//         }
        
//         else if(root->data<target)
//         {
//             root->right = delNode(root->right, target);
//             return root;
//         }
        
//         else 
//         {
//             // leaf node
//             if(!root->left && !root->right)
//             {
//                 delete root;
//                 return NULL;
//             }
//             // 1 child
//             else if(!root->right)
//             {
//                 Node *temp = root->left;
//                 delete root;
//                 return temp;
//             }
//             else if(!root->left)
//             { 
//                 Node *temp = root->right;
//                 delete root;
//                 return temp;
//             }
//             // 2 child
//             else
//             {
//                 // find the greatest element from left
//                 Node *child = root->left;
//                 Node *parent = root;
                
//                 // right most node tak pahunchna h
//                 while(child->right)
//                 {
//                     parent = child;
//                     child = child->right;
//                 }
//                 if(root!=parent)
//                 {
//                     parent->right = child->left;
//                     child->left = root->left;
//                     child->right = root->right;
//                     delete root;
//                     return child;
//                 }
//                 else
//                 {
//                     child->right = root->right;
//                     delete root;
//                     return child;
//                 }
//             }
            
//         }
//     }
// };





//  Check BST: 

// class Solution {
//   public:
  
//     void inorder(Node *root, vector<int>&ans)
//     {
//         if(!root)
//         return ;
        
//         inorder(root->left, ans);
//         ans.push_back(root->data);
//         inorder(root->right, ans);
//     }
//     bool isBST(Node* root) {
//         // code here
//         vector<int>ans;
//         inorder(root,ans);
        
//         for(int i=1;i<ans.size();i++)
//         if(ans[i]<=ans[i-1])
//         return 0;
        
//         return 1;
//     }
// };



// method 2

// class Solution {
//   public:
  
//     bool BST(Node *root, int &prev)
//     {
//         if(!root)
//         return 1;
        
//         bool l = BST(root->left, prev);
//         if(l==0)
//         return 0;
        
//         if(root->data<=prev)
//         return 0;
        
//         prev = root->data;
//         return BST(root->right, prev);
//     }
    
//     bool isBST(Node* root) {
//         // code here
//         int prev = INT_MIN;
//         return BST(root, prev);
//     }
// };






// Minimum Distance Between BST Nodes


// class Solution {
// public:

//     void minDist(TreeNode *root, int &prev, int &ans)
//     {
//         if(!root)
//         return;

//         minDist(root->left, prev, ans);
//         if(prev!=INT_MIN)
//         ans = min(ans,root->val-prev);
//         prev = root->val;
//         minDist(root->right, prev,ans);
//     }
//     int minDiffInBST(TreeNode* root) {
//         int prev = INT_MIN;
//         int ans = INT_MAX;
//         minDist(root,prev,ans);
//         return ans;
//     }
// };





// Sum of k smallest elements in BST: 

// void KSum(Node *root, int &sum, int &k)
// {
//     if(!root)
//     return;
    
//     KSum(root->left,sum,k);
//     k--;
//     if(k>=0)
//     sum += root->data;
    
//     if(k<=0)
//     return;
    
//     KSum(root->right,sum,k);
// }

// int sum(Node* root, int k) {
//     // Your code here
//     int sum = 0;
//     KSum(root,sum,k);
//     return sum;
// }




// Kth largest element in BST:

// class Solution {
//   public:
  
//     void Klargest(Node *root, int &k, int &ans)
//     {
//         if(!root)
//         return;
        
//         Klargest(root->right, k, ans);
        
//         k--;
//         if(k==0)
//         ans = root->data;
        
//         if(k<=0)
//         return;
        
//         Klargest(root->left,k,ans);
//     }
//     int kthLargest(Node *root, int k) {
//         // Your code here
//         int ans;
//         Klargest(root, k, ans);
//         return ans;
//     }
// }; 






// Construct Binary Search Tree from Preorder Traversal

// class Solution {
// public:

//     TreeNode *bstFromPreorder(vector<int>&preorder, int &index, int lower, int upper)
//     {
//         if(index==preorder.size() || lower>preorder[index] || upper<preorder[index])
//         return NULL;

//         TreeNode *root = new TreeNode(preorder[index++]);
//         root->left = bstFromPreorder(preorder,index,lower,root->val);
//         root->right = bstFromPreorder(preorder,index,root->val,upper);

//         return root;
//     }

//     TreeNode* bstFromPreorder(vector<int>& preorder) {
//         int index = 0;
//         return bstFromPreorder(preorder,index,INT_MIN,INT_MAX);
        
//     }
// };





// Construct BST from Postorder: 

// class Solution {
//   public:
  
//     Node *BST(vector<int>&post, int &index, int lower, int upper)
//     {
//         if(index<0 || post[index]<lower || post[index]>upper)
//         return NULL;
        
//         Node *root = new Node(post[index--]);
//         root->right = BST(post, index, root->data, upper);
//         root->left = BST(post, index, lower, root->data);
        
//         return root;
//     }
//     Node* constructTree(vector<int>& post) {
//         // code 
//         int size = post.size();
//         int index = size-1;
//         return BST(post,index,INT_MIN,INT_MAX);
//     }
// };






// Preorder Traversal and BST: https://www.geeksforgeeks.org/problem...

// class Solution {
//   public:
  
//     void BST(vector<int>&arr, int &index, int lower, int upper, int n)
//     {
//         if(index==n || arr[index]<lower || arr[index]>upper)
//         return;
        
//         int value = arr[index++];
//         BST(arr, index, lower, value, n);
//         BST(arr, index, value, upper, n);
//     }
//     bool canRepresentBST(vector<int> &arr) {
//         // code here
//         int n = arr.size();
//         int index = 0;
//         BST(arr, index, INT_MIN, INT_MAX, n);
        
//         return index==n;
//     }
// };





// Lowest Common Ancestor in a BST

// class Solution {
//   public:
//     Node* LCA(Node* root, Node* n1, Node* n2) {
//         // code here
//         if(!root)
//         return NULL;
        
//         if(root->data > n1->data && root->data > n2->data)
//         return LCA(root->left,n1,n2);
        
//         else if(root->data < n1->data && root->data < n2->data)
//         return LCA(root->right,n1,n2);
        
//         else 
//         return root;
        
//     }
// };






// Print BST elements in given range:

// class Solution {
//   public:
  
//     void find(Node *root, vector<int>&ans, int low, int high)
//     {
//         if(!root)
//         return;
        
//         if(root->data>low && root->data>high)
//         find(root->left,ans,low,high);
        
//         else if(root->data<low && root->data<high)
//         find(root->right,ans,low,high);
        
//         else
//         {
//             find(root->left,ans,low,high);
//             ans.push_back(root->data);
//             find(root->right,ans,low,high);
//         }
//     }
    
//     vector<int> nodesInRange(Node *root, int low, int high) {
//         // code here
//         vector<int>ans;
//         find(root,ans,low,high);
//         return ans;
//     }
// };





// Check whether BST contains Dead End:

// class Solution {
//   public:
  
//     bool Dead(Node *root, int lower, int upper)
//     {
//         if(!root)
//         return 0;
        
//         if(!root->left && !root->right)
//         {
//             if(root->data-lower==1 && upper-root->data==1)
//             return 1;
//             else
//             return 0;
//         }
        
//         return Dead(root->left,lower,root->data) || Dead(root->right,root->data,upper);
//     }
//     bool isDeadEnd(Node *root) {
//         // Code here
//         Dead(root,0,INT_MAX);
//     }
// };





// Find Common Nodes in two BSTs:

// class Solution {
//   public:
//     vector<int> findCommon(Node* r1, Node* r2) {
//         // code here
//         vector<int>ans;
//         stack<Node*>s1,s2;
        
//         while(r1)
//         {
//             s1.push(r1);
//             r1 = r1->left;
//         }
//         while(r2)
//         {
//             s2.push(r2);
//             r2 = r2->left;
//         }
        
//         while(!s1.empty() && !s2.empty())
//         {
//             // top element equal
//             if(s1.top()->data == s2.top()->data)
//             {
//                 ans.push_back(s1.top()->data);
//                 r1 = s1.top()->right;
//                 s1.pop();
//                 r2 = s2.top()->right;
//                 s2.pop();
//             }
//             // s1>s2
//             else if(s1.top()->data > s2.top()->data)
//             {
//                 r2 = s2.top()->right;
//                 s2.pop();
//             }
//             // s2>s1
//             else 
//             {
//                 r1 = s1.top()->right;
//                 s1.pop();
//             }
            
//             while(r1)
//             {
//                 s1.push(r1);
//                 r1 = r1->left;
//             }
//             while(r2)
//             {
//                 s2.push(r2);
//                 r2 = r2->left;
//             }
//         }
//         return ans;
//     }
// };






// Sorted Link List to BST :

// class Solution {
//   public:
  
//     TNode *BuildBST(vector<int>&tree, int start, int end)
//     {
//         if(start>end)
//         return NULL;
        
//         int mid = start+(end-start+1)/2;
//         TNode *root = new TNode(tree[mid]);
        
//         root->left = BuildBST(tree,start,mid-1);
//         root->right = BuildBST(tree,mid+1,end);
//         return root;
//     }
//     TNode *sortedListToBST(LNode *head) {
//         // code here
//         vector<int>tree;
        
//         while(head)
//         {
//             tree.push_back(head->data);
//             head = head->next;
//         }
        
//         return BuildBST(tree,0,tree.size()-1);
//     }
// };






// Merge two BST:

// class Solution {
//   public:
//     void inorder(Node *root, vector<int>&ans)
//     {
//         if(!root)
//         return;
        
//         inorder(root->left,ans);
//         ans.push_back(root->data);
//         inorder(root->right,ans);
//     }
//     vector<int> merge(Node *root1, Node *root2) {
//         // code here
//         vector<int>ans1;
//         vector<int>ans2;
//         inorder(root1,ans1);
//         inorder(root2,ans2);
        
//         vector<int>ans;
//         int i=0,j=0;
//         while(i<ans1.size() && j<ans2.size())
//         {
//             if(ans1[i]<ans2[j])
//             ans.push_back(ans1[i++]);
            
//             else
//             ans.push_back(ans2[j++]);
//         }
//         while(i<ans1.size())
//         {
//             ans.push_back(ans1[i++]);
//         }
//         while(j<ans2.size())
//         {
//             ans.push_back(ans2[j++]);
//         }
//         return ans;
//     }
// };







// Fixing Two nodes of a BST : https://www.geeksforgeeks.org/problem...


// class Solution {
//   public:
//     void correctBST(Node* root) {
//         // add code here.
//         Node *curr = NULL;
//         Node *first = NULL, *second = NULL;
//         Node *last = NULL, *present = NULL;
        
//         while(root)
//         {
//             // left doesnt exist
//             if(!root->left)
//             {
//                 last = present;
//                 present = root;
//                 if(last && last->data > present->data)
//                 {
//                     if(!first)
//                     first = last;
//                     second = present;
//                 }
//                 root = root->right;
//             }
//             // left exist
//             else
//             {
//                 curr = root->left;
                
//                 while(curr->right && curr->right!=root)
//                 {
//                     curr = curr->right;
//                 }
                
//                 // left subtree already traversed
//                 if(!curr->right)
//                 {
//                     curr->right = root;
//                     root = root->left;
//                 }
                
//                 // left subtreenot traversed yet
//                 else
//                 {
//                     curr->right = NULL;
//                     last = present;
//                     present = root;
//                     if(last && last->data > present->data)
//                     {
//                         if(!first)
//                         first = last;
//                         second = present;
//                     }
//                     root = root->right;
//                 }
//             }
//         }
//         int num = first->data;
//         first->data = second->data;
//         second->data = num;
        
//     }
// };






// Largest BST:

// class Solution {
//   public:
    
//     Box *find(Node *root, int &Totalsize)
// {
//     // leaf node
//     if(!root->left && !root->right)
//     {
//         Totalsize = max(Totalsize,1);
//         return new Box(root->data);
//     }
    
//     // only right side exist
//     else if(!root->left && root->right)
//     {
//         Box *head = find(root->right,Totalsize);
//         // bst yes
//         if(head->BST && head->min>root->data)
//         {
//             head->size++;
//             head->min = root->data;
//             Totalsize = max(Totalsize,head->size);
//             return head;
//         }
//         // no
//         else
//         {
//             head->BST = 0;
//             return head;
//         }
//     }
//     // only left side exist
//     else if(root->left && !root->right)
//     {
//         Box *head = find(root->left,Totalsize);
//         // bst yes
//         if(head->BST && head->max<root->data)
//         {
//             head->size++;
//             head->max = root->data;
//             Totalsize = max(Totalsize,head->size);
//             return head;
//         }
//         // no
//         else
//         {
//             head->BST = 0;
//             return head;
//         }
//     }
//     // both side exist
//     {
//         Box *Lefthead = find(root->left,Totalsize);
//         Box *Righthead = find(root->right,Totalsize);
        
//         if(Lefthead->BST && Righthead->BST && Lefthead->max<root->data && Righthead->min>root->data)
//         {
//             Box *head = new Box(root->data);
//             head->size += Lefthead->size + Righthead->size;
//             head->min = Lefthead->min;
//             head->max = Righthead->max;
//             Totalsize = max(Totalsize,head->size);
//             return head;
//         }
//         else
//         {
//             Lefthead->BST = 0;
//             return Lefthead;
//         }
//     }
// } 
     
//     int largestBst(Node *root) {
//         // code here
//         int Totalsize = 0;
//         find(root, Totalsize);
//         return Totalsize;
//     }
// };


// method 2


// class Solution {
//   public:
    
//     Box *find(Node *root, int &Totalsize)
//     {
//         if(!root)
//         return new Box();
        
//         Box *Lefthead = find(root->left, Totalsize);
//         Box *Righthead = find(root->right, Totalsize);
        
//         if(Lefthead->BST && Righthead->BST && Lefthead->max<root->data && Righthead->min>root->data)
//         {
//             Box *head = new Box();
//             head->size = 1+Lefthead->size+Righthead->size;
//             head->min = min(Lefthead->min, root->data);
//             head->max = max(Righthead->max, root->data);
//             Totalsize = max(Totalsize,head->size);
//             return head;
//         }
//         else
//         Lefthead->BST = 0;
//         return Lefthead;
//     }
     
//     int largestBst(Node *root) {
//         // code here
//         int Totalsize = 0;
//         find(root, Totalsize);
//         return Totalsize;
//     }
// };