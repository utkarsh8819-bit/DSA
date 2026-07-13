// Level order traversal

// class Solution {
//   public:
//     vector<int> levelOrder(Node *root) {
//         // code here
//         queue<Node *>q;
//         q.push(root);
//         vector<int>ans;
//         Node *temp;
        
//         while(!q.empty())
//         {
//             temp = q.front();
//             q.pop();
            
//             ans.push_back(temp->data);
            
//             if(temp->left)
//             q.push(temp->left);
//             if(temp->right)
//             q.push(temp->right);
//         }
//         return ans;
//     }
// };






// Size of Binary Tree: 

// class Solution {
//   public:
  
//     void Total(Node *root, int &count)
//     {
//         if(root==NULL)
//         return;
        
//         count++;
//         Total(root->left, count);
//         Total(root->right, count);
//     }
//     int getSize(Node* root) {
//         // code here
//         int count=0;
//         Total(root,count);
//         return count;
//     }
// };


// method 2

// class Solution {
//   public:
//     int getSize(Node* root) {
//         // code here
//         if(root==NULL)
//         return 0;
        
//         return 1+getSize(root->left)+getSize(root->right);
//     }
// };





// Sum of Binary Tree

// class Solution {
//   public:
  
//     void total(Node *root, int &sum)
//     {
//         if(root==NULL)
//         return;
        
//         sum += root->data;
//         total(root->left, sum);
//         total(root->right, sum);
//     }
//     int sumBT(Node* root) {
//         // code here
//         int sum = 0;
//         total(root, sum);
//         return sum;
//     }
// };


// method 2

// class Solution {
//   public:
  
    
//     int sumBT(Node* root) {
//         // code here
//         if(root==NULL)
//         return 0;
        
//         return root->data + sumBT(root->left) + sumBT(root->right);
//     }
// };





// Count Leaves in Binary Tree:

// class Solution {
//   public:
  
//     void countLeaf(Node *root, int &count)
//     {
//         if(root==NULL)
//         return ;
        
//         if(root->left==NULL && root->right==NULL)
//         {
//             count++;
//             return;
//         }
        
//         countLeaf(root->left, count);
//         countLeaf(root->right, count);
//     }
//     // Function to count the number of leaf nodes in a binary tree.
//     int countLeaves(Node* root) {
//         // write code here
//         int count = 0;
//         countLeaf(root, count);
//         return count;
//     }
// };

// method 2

// class Solution {
//   public:
 
//     // Function to count the number of leaf nodes in a binary tree.
//     int countLeaves(Node* root) {
//         // write code here
//         if(root == NULL)
//         return 0;
        
//         if(root->left==NULL && root->right==NULL)
//         return 1;
        
//         return countLeaves(root->left) + countLeaves(root->right);
//     }
// };





// Count Non-Leaf Nodes in Tree

// class Solution {
//   public:
//     int countNonLeafNodes(Node* root) {
//         // Code here
//         if(root == NULL)
//         return 0;
        
//         if(root->left==NULL && root->right==NULL)
//         return 0;
        
//         return 1 + countNonLeafNodes(root->left) + countNonLeafNodes(root->right);
//     }
// };






//  Height of Binary Tree:


// class Solution {
//   public:
//     int height(Node* root) {
//         // code here
//         if(root==NULL)
//         return -1;
        
//         return 1 + max(height(root->left), height(root->right));
//     }
// };



// method 2

//  class Solution {
// public:

//     void findHeight(Node* root, int level, int &height)
//     {
//         if(root == NULL)
//             return;

//         height = max(height, level);

//         findHeight(root->left, level + 1, height);
//         findHeight(root->right, level + 1, height);
//     }

//     int height(Node* root)
//     {
//         int h = -1;   // height in terms of edges

//         findHeight(root, 0, h);

//         return h;
//     }
// };






// Determine if Two Trees are Identical: 


// class Solution {
//   public:
//     bool isIdentical(Node* r1, Node* r2) {
//         // code here
        
//         if(!r1 && !r2)
//         return 1;
        
//         if((!r1&&r2)||(r1&&!r2))
//         return 0;
        
//         if(r1->data!=r2->data)
//         return 0;
        
//         return isIdentical(r1->left, r2->left) && isIdentical(r1->right, r2->right);
//     }
// };






// Mirror Tree:

// class Solution {
//   public:
//     void mirror(Node* root) {
//         // code here
//         if(!root)
//         return;
        
//         Node *temp = root->right;
//         root->right = root->left;
//         root->left = temp;
        
//         mirror(root->left);
//         mirror(root->right);
//     }
// };




// Check for Balanced Tree: 

// class Solution {
//   public:
  
//     int height(Node *root, bool &valid)
//     {
//         if(!root)
//         return 0;
        
//         int l = height(root->left, valid);
//         int r = height(root->right, valid);
        
//         if(abs(l-r)>1)
//         valid = 0;
        
//         return 1+max(l,r);
//     }
//     bool isBalanced(Node* root) {
//         // code here
//         bool valid = 1;
//         height(root, valid);
//         return valid;
//     }
// };






//  Level order traversal in spiral form:

//  class Solution {
//   public:
//     vector<int> zigZagTraversal(Node* root) {
//         // code here
//         stack<Node*>s1;
//         stack<Node*>s2;
        
//         s2.push(root);
//         vector<int>ans;
        
//         while(!s1.empty() || !s2.empty())
//         {
//             // right to left
//             if(!s1.empty())
//             {
//                 while(!s1.empty())
//                 {
//                     Node *temp = s1.top();
//                     s1.pop();
//                     ans.push_back(temp->data);
                    
//                     if(temp->right)
//                     s2.push(temp->right);
//                     if(temp->left)
//                     s2.push(temp->left);
//                 }
//             }
//             else
//             {
//                 while(!s2.empty())
//                 {
//                     Node *temp = s2.top();
//                     s2.pop();
//                     ans.push_back(temp->data);
                    
//                     if(temp->left)
//                     s1.push(temp->left);
//                     if(temp->right)
//                     s1.push(temp->right);
//                 }
//             }
//         }
//         return ans;
//     }
// };





// Check if two Nodes are Cousins:


// class Solution {
//   public:
  
//     bool parent(Node *root, int a, int b)
//     {
//         if(!root)
//         return 0;
        
//         if(root->left && root->right)
//         {
//             if(root->left->data==a && root->right->data==b)
//             return 1;
//             if(root->left->data==b && root->right->data==a)
//             return 1;
//         }
        
//         return parent(root->left,a,b) || parent(root->right, a, b);
//     }

//     // Function to check if two nodes are cousins in a tree
//     bool isCousins(Node* root, int a, int b) {
//         // write code here
//         if(a==b)
//         return 0;
        
//         queue<Node*>q;
//         q.push(root);
//         int l1 = -1, l2 = -1;
        
//         int level = 0;
        
//         while(!q.empty())
//         {
//             int n = q.size();
            
//             while(n--)
//             {
//                 Node *temp = q.front();
//                 q.pop();

//                 if(temp->data==a)
//                 l1 = level;
//                 if(temp->data==b)
//                 l2 = level;
                
//                 if(temp->left)
//                 q.push(temp->left);
//                 if(temp->right)
//                 q.push(temp->right);
//             }
            
//             level++;
//             if(l1!=l2)
//             return 0;
            
//             if(l1!=-1 && l2!=-1)
//             break;
//         }
        
//         if(l1 == -1 || l2 == -1)
//             return false;
        
//         return !parent(root,a,b);
//     }
// };





//  Left View of Binary Tree:

//  class Solution {
//   public:
//     vector<int> leftView(Node *root) {
//         // code here
//         vector<int>ans;
//         if(!root)
//         return ans;
        
//         queue<Node *>q;
//         q.push(root);
        
//         while(!q.empty())
//         {
//             ans.push_back(q.front()->data);
//             int n = q.size();
//             while(n--)
//             {
//                 Node *temp = q.front();
//                 q.pop();
                
//                 if(temp->left)
//                 q.push(temp->left);
//                 if(temp->right)
//                 q.push(temp->right);
//             }
//         }
//         return ans;
//     }
// };


// method 2

// class Solution {
//   public:
  
//     void LView(Node *root, int level, vector<int>&ans)
//     {
//         if(!root)
//         return;
        
//         if(level==ans.size())
//         ans.push_back(root->data);

//         LView(root->left,level+1,ans);
//         LView(root->right,level+1,ans);
//     }
//     vector<int> leftView(Node *root) {
//         // code here
//         vector<int> ans;
//         if(!root)
//         return ans;
        
//         LView(root,0,ans);
//         return ans;
//     }
// };





// Right View of Binary Tree


// class Solution {
//   public:
  
//     void RView(Node *root, int level, vector<int>&ans)
//     {
//         if(!root)
//         return;
        
//         if(level==ans.size())
//         ans.push_back(root->data);

//         RView(root->right,level+1,ans);
//         RView(root->left,level+1,ans);
//         
//     }
//     vector<int> rightView(Node *root) {
//         // code here
//         vector<int> ans;
//         if(!root)
//         return ans;
        
//         RView(root,0,ans);
//         return ans;
//     }
// };





// Top View of Binary Tree

// class Solution {
//   public:
  
//     void find(Node *root, int pos, int &l, int &r)
//     {
//         if(!root)
//         return;
        
//         l = min(pos,l);
//         r = max(pos,r);
        
//         find(root->left, pos-1, l, r);
//         find(root->right, pos+1, l, r);
//     }
//     vector<int> topView(Node *root) {
//         // code here
//         int l=0, r=0;
//         find(root,0,l,r);
        
//         vector<int>ans(r-l+1);
//         vector<bool>filled(r-l+1,0);
        
//         queue<Node*>q;
//         queue<int>index;
//         q.push(root);
//         index.push(-1*l);
        
//         while(!q.empty())
//         {
//             Node *temp = q.front();
//             q.pop();
//             int pos = index.front();
//             index.pop();
            
//             if(!filled[pos])
//             {
//                 filled[pos] = 1;
//                 ans[pos] = temp->data;
//             }
            
//             if(temp->left)
//             {
//                 q.push(temp->left);
//                 index.push(pos-1);
//             }
//             if(temp->right)
//             {
//                 q.push(temp->right);
//                 index.push(pos+1);
//             }
//         }
//         return ans;
        
//     }
// };


// method 2

// class Solution {
//   public:
  
//     void find(Node *root, int pos, int &l, int &r)
//     {
//         if(!root)
//         return;
        
//         l = min(pos,l);
//         r = max(pos,r);
        
//         find(root->left, pos-1, l, r);
//         find(root->right, pos+1, l, r);
//     }
    
//     void Tview(Node *root, int pos, vector<int>&ans, vector<int>&level, int l)
//     {
//         if(!root)
//         return ;
        
//         if(level[pos]>l)
//         {
//             ans[pos] = root->data;
//             level[pos]=l;
//         }
        
//         Tview(root->left, pos-1, ans, level, l+1);
//         Tview(root->right, pos+1, ans, level, l+1);
        
//     }
//     vector<int> topView(Node *root) {
//         // code here
//         int l=0, r=0;
//         find(root,0,l,r);
        
//         vector<int>ans(r-l+1);
//         vector<int>level(r-l+1,INT_MAX);
//         Tview(root,-1*l,ans,level,0);
        
//         return ans;
        
//     }
// };




// Bottom view 


// class Solution {
//   public:
  
//     void find(Node *root, int pos, int &l, int &r)
//     {
//         if(!root)
//         return;
        
//         l = min(pos,l);
//         r = max(pos,r);
        
//         find(root->left, pos-1, l, r);
//         find(root->right, pos+1, l, r);
//     }
    
//     void Bview(Node *root, int pos, vector<int>&ans, vector<int>&level, int l)
//     {
//         if(!root)
//         return ;
        
//         if(level[pos]<=l)
//         {
//             ans[pos] = root->data;
//             level[pos]=l;
//         }
        
//         Bview(root->left, pos-1, ans, level, l+1);
//         Bview(root->right, pos+1, ans, level, l+1);
        
//     }
//     vector<int> bottomView(Node *root) {
//         // code here
//         int l=0, r=0;
//         find(root,0,l,r);
        
//         vector<int>ans(r-l+1);
//         vector<int>level(r-l+1,INT_MIN);
//         Bview(root,-1*l,ans,level,0);
        
//         return ans;
        
//     }
// };






// PreOrder Traversal Iterative:

// class Solution {
//   public:
//     vector<int> preOrder(Node* root) {
//         // code here
//         stack<Node*>s;
//         s.push(root);
//         vector<int>ans;
        
//         while(!s.empty())
//         {
//             Node *temp = s.top();
//             s.pop();
//             ans.push_back(temp->data);
            
//             if(temp->right)
//             s.push(temp->right);
            
//             if(temp->left)
//             s.push(temp->left);
//         }
//         return ans;
//     }
// };




// PostOrder Traversal Iterative:


// class Solution {
//   public:
//     vector<int> postOrder(Node* root) {
//         // code here
//         stack<Node*>s;
//         s.push(root);
//         vector<int>ans;
        
//         while(!s.empty())
//         {
//             Node *temp = s.top();
//             s.pop();
//             ans.push_back(temp->data);
            
//             if(temp->left)
//             s.push(temp->left);
            
//             if(temp->right)
//             s.push(temp->right);
            
//         }
//         reverse(ans.begin(), ans.end());
//         return ans;
//     }
// };





// InOrder Traversal:


// class Solution {
//   public:
//     vector<int> inOrder(Node* root) {
//         // code here
//         stack<Node *>s;
//         stack<bool>visited;
//         vector<int>ans;
        
//         s.push(root);
//         visited.push(0);
        
//         while(!s.empty())
//         {
//             Node *temp = s.top();
//             s.pop();
//             bool flag = visited.top();
//             visited.pop();
            
//             if(flag==0)
//             {
//                 if(temp->right)
//                 {
//                     s.push(temp->right);
//                     visited.push(0);
//                 }
//                 s.push(temp);
//                 visited.push(1);
//                 if(temp->left)
//                 {
//                     s.push(temp->left);
//                     visited.push(0);
//                 }
//             }
//             else
//             {
//                 ans.push_back(temp->data);
//             }
//         }
//         return ans;
        
//     }
// }; 





// Construct Tree from Inorder & Preorder:

// class Solution {
//   public:
  
//     int find(vector<int>&in, int target, int start, int end)
//     {
//         for(int i=start;i<=end;i++)
//         {
//             if(in[i]==target)
//             return i;
//         }
//         return -1;
//     }
  
//     Node *Tree(vector<int>&in, vector<int>&pre, int InStart, int InEnd, int index)
//     {
//         if(InStart>InEnd)
//         return NULL;
        
//         Node *root = new Node(pre[index]);             
//         int pos = find(in, pre[index], InStart, InEnd);
        
//         root->left = Tree(in, pre, InStart, pos-1, index+1);
//         root->right = Tree(in, pre, pos+1, InEnd, index+(pos-InStart)+1);
        
//         return root;
//     }
//     Node *buildTree(vector<int> &inorder, vector<int> &preorder) {
//         // code here
//         int n = inorder.size();
        
//         return Tree(inorder, preorder, 0, n-1, 0);
//     }
// };






//  Tree from Postorder and Inorder: 

//  class Solution {
//   public:
  
//     int find(vector<int>&in, int target, int start, int end)
//     {
//         for(int i=start;i<=end;i++)
//         {
//             if(in[i]==target)
//             return i;
//         }
//         return -1;
//     }
  
//     Node *Tree(vector<int>&in, vector<int>&post, int InStart, int InEnd, int index)
//     {
//         if(InStart>InEnd)
//         return NULL;
        
//         Node *root = new Node(post[index]);
//         int pos = find(in, post[index], InStart, InEnd);
        
//         root->right = Tree(in, post, pos+1, InEnd, index-1);
//         root->left = Tree(in, post, InStart, pos-1, index-(InEnd-pos)-1);
        
//         return root;
//     }
//     Node *buildTree(vector<int> &inorder, vector<int> &postorder) {
//         // code here
//         int n = inorder.size();
//         return Tree(inorder, postorder, 0, n-1, n-1);
//     }
// };





// Vertical Traversal of Binary Tree:

// class Solution {
//   public:
  
//     void find(Node *root, int pos, int &l, int &r)
//     {
//         if(!root)
//         return;
        
//         l = min(l,pos);
//         r = max(r,pos);
        
//         find(root->left,pos-1,l,r);
//         find(root->right,pos+1,l,r);
//     }
//     vector<vector<int>> verticalOrder(Node *root) {
//         // code here
//         int l = 1, r= 0;
//         find(root, 0,l,r);
        
//         vector<vector<int>>Positive(r+1);
//         vector<vector<int>>Negative(abs(l)+1);
        
//         queue<Node*>q;
//         q.push(root);
//         queue<int>index;
//         index.push(0);
        
//         while(!q.empty())
//         {
//             Node *temp = q.front();
//             q.pop();
//             int pos = index.front();
//             index.pop();
            
//             if(pos>=0)
//             Positive[pos].push_back(temp->data);
//             else
//             Negative[abs(pos)].push_back(temp->data);
            
//             if(temp->left)
//             {
//                 q.push(temp->left);
//                 index.push(pos-1);
//             }
//             if(temp->right)
//             {
//                 q.push(temp->right);
//                 index.push(pos+1);
//             }
//         }
//         vector<vector<int>>ans;
        
//         for(int i=Negative.size()-1; i>0; i--)
//         {
//             ans.push_back(Negative[i]);
//         }
//         for(int i=0;i<Positive.size();i++)
//         {
//             ans.push_back(Positive[i]);
//         }
//         return ans;
//     }
// };





// Diagonal Traversal :

// class Solution {
//   public:
  
//     void find(Node *root, int pos, int &l)
//     {
//         if(!root)
//         return;
        
//         l = max(pos,l);
        
//         find(root->left, pos+1, l);
//         find(root->right, pos, l);
//     }
    
//     void findDiag(Node *root, int pos, vector<vector<int>>&ans)
//     {
//         if(!root)
//         return;
        
//         ans[pos].push_back(root->data);
//         findDiag(root->left, pos+1, ans);
//         findDiag(root->right, pos, ans);
//     }
//     vector<int> diagonal(Node *root) {
//         // code here
//         int l = 0;
//         find(root,0,l);
        
//         vector<vector<int>>ans(l+1);
//         findDiag(root,0,ans);
        
//         vector<int>temp;
        
//         for(int i=0;i<ans.size();i++)
//         {
//             for(int j=0;j<ans[i].size();j++)
//             temp.push_back(ans[i][j]);
//         }
//         return temp;
//     }
// };







// Boundary Traversal : 

// class Solution {
//   public:
  
//     void LeftSub(Node *root, vector<int>&ans)
//     {
//         if(!root || (!root->left && !root->right))
//         return ;
        
//         ans.push_back(root->data);
//         if(root->left)
//         LeftSub(root->left, ans);
//         else
//         LeftSub(root->right, ans);
//     }
    
//     void Leaf(Node *root, vector<int>&ans)
//     {
//         if(!root)
//         return ;
        
//         if(!root->left && !root->right)
//         {
//             ans.push_back(root->data);
//             return ;
//         }
        
//         Leaf(root->left, ans);
//         Leaf(root->right, ans);
//     }
    
//     void RightSub(Node *root, vector<int>&ans)
//     {
//         if(!root || (!root->left && !root->right))
//         return;
        
//         // right part
//         if(root->right)
//         RightSub(root->right, ans);
//         // left part
//         else
//         RightSub(root->left, ans);
        
//         ans.push_back(root->data);
//     }
    
//     vector<int> boundaryTraversal(Node *root) {
//         // code here
//         vector<int>ans;
        
//         // root element
//         ans.push_back(root->data);

//         // left boundary
//         LeftSub(root->left, ans);

//         // leaf node
//         if(root->left || root->right)
//         Leaf(root, ans);

//         // right boundary in reverse
//         RightSub(root->right, ans);
        
//         return ans;
//     }
// };





// Morris Traversal : Inorder 

// class Solution {
//   public:
//     vector<int> inOrder(Node* root) {
//         // code here
//         vector<int>ans;
//         while(root)
//         {
//             // left part doesn't exist
//             if(!root->left)
//             {
//                 ans.push_back(root->data);
//                 root=root->right;
//             }
//             // left part exist
//             else
//             {
//                 Node *curr = root->left; 
                
//                 while(curr->right && curr->right!=root)
//                 curr = curr->right;
                
//                 // left subtree not traverse
//                 if(curr->right==NULL)
//                 {
//                     curr->right = root;
//                     root = root->left;
//                 }
                
//                 // already traverse
//                 else
//                 {
//                     curr->right = NULL;
//                     ans.push_back(root->data);
//                     root = root->right;
//                 }
//             }
//         }
//         return ans;
        
//     }
// };



// preorder

// class Solution {
//   public:
//     vector<int> preOrder(Node* root) {
//         // code here
//         vector<int>ans;
//         while(root)
//         {
//             // left part doesn't exist
//             if(!root->left)
//             {
//                 ans.push_back(root->data);
//                 root=root->right;
//             }
//             // left part exist
//             else
//             {
//                 Node *curr = root->left;
                
//                 while(curr->right && curr->right!=root)
//                 curr = curr->right;
                
//                 // left subtree not traverse
//                 if(curr->right==NULL)
//                 {
//                     ans.push_back(root->data);
//                     curr->right = root;
//                     root = root->left;
//                 }
                
//                 // already traverse
//                 else
//                 {
//                     curr->right = NULL;
//                     root = root->right;
//                 }
//             }
//         }
//         return ans;
        
//     }
// };






// Flatten a Binary Tree to LL

// class Solution {
//   public:
//     void flatten(Node *root) {
//         // code here
//         while(root)
//         {
//             // left part doesnt exist
//             if(!root->left)
//             root = root->right;
            
//             // exist
//             else
//             {
//                 Node *curr = root->left;
//                 while(curr->right)
//                 curr = curr->right;
                
//                 curr->right = root->right;
//                 root->right = root->left;
//                 root->left = NULL;
//                 root = root->right;
//             }
//         }
//     }
// };




// Burning Tree :

// class Solution {
//   public:
  
//     int Burn(Node *root, int &timer, int target)
//     {
//         if(!root)
//         return 0;
        
//         if(root->data==target)
//         return -1;
        
//         int left = Burn(root->left, timer, target);
//         int right = Burn(root->right, timer, target);
        
//         if(left<0)
//         {
//             timer = max(timer, abs(left)+right);
//             return left-1;
//         }
//         if(right<0)
//         {
//             timer = max(timer, left+abs(right));
//             return right-1;
//         }
        
//         return 1+max(left,right);
//     }
    
//     void find(Node *root, int target, Node *&BurnNode)
//     {
//         if(!root)
//         return;
        
//         if(root->data==target)
//         {
//             BurnNode = root;
//             return;
//         }
        
//         find(root->left, target, BurnNode);
//         find(root->right, target, BurnNode);
//     }
    
//     int Height(Node *root)
//     {
//         if(!root)
//         return 0;
        
//         return 1+max(Height(root->left), Height(root->right));
//     }
//     int minTime(Node* root, int target) {
//         // code here
//         int timer = 0;
//         Burn(root, timer, target);
        
//         // height of target if we consider it a root node
//         Node *BurnNode = NULL;
//         find(root, target, BurnNode);
        
//         int high = Height(BurnNode)-1;
        
//         return max(timer,high);
        
//     }
// };





//  Maximum Path Sum between 2 Special Nodes

//  class Solution {
//   public:
  
//     int PathSum(Node *root, int &sum)
//     {
//         if(!root)
//         return 0;
        
//         // leaf node
//         if(!root->left && !root->right)
//         return root->data;
        
//         int left = PathSum(root->left,sum);
//         int right = PathSum(root->right, sum);
        
//         // left and right both exist
//         if(root->left && root->right)
//         {
//             sum = max(sum, root->data+left+right);
//             return root->data+max(left,right);
//         }
//         // only left exist
//         if(root->left)
//         {
//             return root->data+left;
//         }
//         // only right exist
//         if(root->right)
//         {
//             return root->data+right;
//         }
        
//     }
//     int maxPathSum(Node* root) {
//         // code here
//         int sum = INT_MIN;
//         int val = PathSum(root, sum);
        
//         // root node hi special node ho
//         if(root->left && root->right)
//         return sum;
        
//         return max(sum, val);
        
//     }
// };