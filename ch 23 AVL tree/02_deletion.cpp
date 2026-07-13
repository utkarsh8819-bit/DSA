// int getheight(Node *root)
// {
//     if(!root)
//     return 0;

//     return root->height;
// }

// int getbalance(Node *root)
// {
//     return getheight(root->left)-getheight(root->right);
// }


// Node *rightRotation(Node *root)
// {
//     Node *child = root->left;
//     Node *childRight = child->right;

//     child->right = root;
//     root->left = childRight;

//     // update height
//     root->height = 1+max(getheight(root->left),getheight(root->right));
//     child->height = 1+max(getheight(child->left),getheight(child->right));

//     return child;
// }

// Node *leftRotation(Node *root)
// {
//     Node *child = root->right;
//     Node *childLeft = child->left;

//     child->left = root;
//     root->right = childLeft;

//     // update height
//     root->height = 1+max(getheight(root->left),getheight(root->right));
//     child->height = 1+max(getheight(child->left),getheight(child->right));

//     return child;
// }

// Node* deleteNode(Node* root, int key) {
//     // add code here,
//     if(!root)
//     return NULL;
    
//     if(key<root->data)  // left side
//     root->left = deleteNode(root->left,key);
    
//     else if(key>root->data)
//     root->right = deleteNode(root->right,key);
    
//     else
//     {
//         // leaf node
//         if(!root->left && !root->right)
//         {
//             delete root;
//             return NULL;
//         }
//         // only one child exist
//         else if(root->left && !root->right)
//         {
//             Node *temp = root->left;
//             delete root;
//             return temp;
//         }
//         else if(!root->left && root->right)
//         {
//             Node *temp = root->right;
//             delete root;
//             return temp;
//         }
//         // both child exist
//         else
//         {
//             // right side smallest element
//             Node *curr = root->right;
//             while(curr->left)
//             {
//                 curr = curr->left;
//             }
//             root->data = curr->data;
//             root->right = deleteNode(root->right,curr->data);
//         }
//     }
//     // update the height
//     root->height = 1+max(getheight(root->left),getheight(root->right));
    
//     // check the balance
//     int balance = getbalance(root);
    
//     // left side
//     if(balance>1)
//     {
//         // ll
//         if(getbalance(root->left)>=0)
//         return rightRotation(root);
//         // lr
//         else
//         {
//             root->left = leftRotation(root->left);
//             return rightRotation(root);
//         }
//     }
//     // right side
//     else if(balance<-1)
//     {
//         // rr
//         if(getbalance(root->right)<=0)
//         return leftRotation(root);
//         // rl
//         else
//         {
//             root->right = rightRotation(root->right);
//             return leftRotation(root);
//         }
//     }
//     else 
//     return root;
// }