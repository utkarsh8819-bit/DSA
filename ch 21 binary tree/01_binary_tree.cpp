// #include<iostream>
// #include<queue>
// using namespace std;

// class Node
// {
//     public:
//     int data;
//     Node *left, *right;

//     Node(int value)
//     {
//         data = value;
//         left = right = NULL;
//     }
// };

// int main()
// {
//     int x;
//     cout<<"Enter the root element: ";
//     cin>>x;
//     int first, second;

//     queue<Node*>q;
//     Node *root = new Node(x);
//     q.push(root);

//     // Build the binary tree
//     while(!q.empty())
//     {
//         Node *temp = q.front();
//         q.pop();
        
//         // left node
//         cout<<"Enter the left value of "<<temp->data<<" : ";
//         cin>>first;  
//         if(first!=-1)
//         {
//             temp->left = new Node(first);
//             q.push(temp->left);
//         }

//         // right node
//         cout<<"Enter the right value of "<<temp->data<<" : ";
//         cin>>second;
//         if(second!=-1)
//         {
//             temp->right = new Node(second);
//             q.push(temp->right);
//         }
//     }
// }




// method 2

#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node *left, *right;

    Node(int value)
    {
        left = right = NULL;
        data = value;
    }
};

Node *BinaryTree()
{
    int x;
    cin>>x;
    if(x==-1)
    return NULL;

    Node *temp = new Node(x);

    // left side create
    cout<<"Enter the left child of : "<<x<<" ";
    temp->left = BinaryTree();

    // right side create
    cout<<"Enter the right child of : "<<x<<" ";
    temp->right = BinaryTree();

    return temp;
}

int main()
{
    cout<<"Enter the root node: ";
    Node *root;
    root = BinaryTree();
}