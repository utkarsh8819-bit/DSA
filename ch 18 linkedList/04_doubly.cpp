// #include<iostream>
// using namespace std;

// class Node
// {
//     public:
//     int data;
//     Node *next;
//     Node *prev;

//     Node(int value)
//     {
//         data = value;
//         next = prev = NULL;
//     }
// };

// int main()
// {
//     Node *head = NULL;
//     Node *tail = NULL;

//     // covert array into doubly linkedlist
//     int arr[] = {1,2,3,4,5};

//     for(int i=0;i<5;i++)
//     {
//         // Linked list doesn't exist
//         if(head==NULL)
//         {
//             head = new Node(arr[i]);
//             tail=head;
//         }
//         // exist krti h
//         else
//         {
//             Node *temp = new Node(arr[i]);
//             tail->next = temp;
//             temp->prev = tail;
//             tail = temp;
//         }
//     }
    

//     // Insert at start

//     // Linkedlist doesn't exist
//     if(head==NULL)
//     {
//         head = new Node(5);
//     }
//     // already exist
//     else
//     {
//         Node *temp = new Node(5);
//         temp->next = head;
//         head->prev = temp;
//         head = temp;
//     }


//     Node *trav = head;
//     while(trav)
//     {
//         cout<<trav->data<<" ";
//         trav = trav->next;
//     }

// }


// // create doubly linked list using recursion

// #include<iostream>
// using namespace std;

// class Node
// {
//     public:
//     int data;
//     Node *next;
//     Node *prev;

//     Node(int value)
//     {
//         data = value;
//         next = prev = NULL;
//     }
// };

// Node* CreateDLL(int arr[], int index, int size, Node *back)
// {
//     if(index==size)
//     return NULL;

//     // Node create karo
//     Node *temp = new Node(arr[index]);
//     temp->prev = back;
//     temp->next = CreateDLL(arr, index+1, size, temp);
//     return temp;
// }

// int main()
// {
//     Node *head = NULL;

//     int arr[] = {1,2,3,4,5};

//     head = CreateDLL(arr,0,5,NULL);

//     Node *trav = head;
//     while(trav)
//     {
//         cout<<trav->data<<" ";
//         trav = trav->next;
//     }
// }



    //    //Insert at any given position
    //    int pos = 2;

    //    //    insert at start
    // if(pos==0)
    // {
    //     // linkedlist exist na kare
    //     if(head==NULL)
    //     {
    //         head = new Node(5);
    //     }
    //     // exist krti h
    //     else
    //     {
    //         Node *temp = new Node(5);
    //         temp->next = head;
    //         head->prev = temp;
    //         head = temp;
    //     }
    // }
    // else{
    //     Node *curr = head;
    //     // go to the node after which i have to insert
    //     while(--pos)
    //     {
    //         curr = curr->next;

    //     }
    //     // insert at end
    //     if(curr->next==NULL)
    //     {
    //         Node *temp = new Node(5);
    //         temp->prev = curr;
    //         curr->next = temp;
    //     }
    //     // insert at middle
    //     else 
    //     {
    //         Node *temp = new Node(5);
    //         temp->next = curr->next;
    //         temp->prev = curr;
    //         curr->next = temp;
    //         temp->next->prev = temp;
    //     }
    // }




// deletion

// // at start
// if(head!=NULL)
// {
//     // if only one node exist
//     if(head->next==NULL)
//     {
//         delete head;
//         head = NULL;
//     }
//     // if more than 1 node exist
//     else{
//         Node *temp = head;
//         head = head->next;
//         delete temp;
//         head->prev = NULL;
//     }
// }


// deletion at end

// if(head!=NULL)
// {
//     // if only 1 node exist
//     if(head->next==NULL)
//     {
//         delete head;
//         head = NULL;
//     }
//     // more than 1 node exist
//     else {
//         Node *curr = head;
//         // last node pe leke jao
//         while(curr->next)
//         {
//             curr = curr->next;
//         }
//         curr->prev->next = NULL;
//         delete curr;
//     }
// }


// deletion at given position

// int pos = 3;
// // delete at start
// if(pos = 1)
// {
//     if(head->next==NULL)
//     {
//         delete head;
//         head = NULL;
//     }
//     // if more than 1 node exist
//     else
//     {
//         Node *temp = head;
//         head = head->next;
//         delete temp;
//         head->prev = NULL;
//     }
// }
// else
// {
//     Node *curr = head;
//     while(--pos)
//     curr=curr->next;

//     // delete at end
//     if(curr->next==NULL)
//     {
//         curr->prev->next = NULL;
//         delete curr;
//     }  

//     delete at middle
//     else 
//     {
//         curr->prev->next = curr->next;
//         curr->next->prev = curr->prev;
//     }

// 
// }