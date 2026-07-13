#include <iostream>
using namespace std;

// class Node
// {
// public:
//     int data;
//     Node *next;  // next ek pointer h jo point kr rha h node type ki value ko

//     Node(int value)
//     {
//         data = value;
//         next = NULL;
//     }
// };

// // int main()
// // {
// //     // Node A1(4);

// //     // dynamically
// //     Node *Head;
// //     // Head = new Node(4);
// //     // cout << Head->data << endl;
// //     // cout << Head->next << endl;
    
// //     Head = NULL;
// //     int arr[] = {2, 4, 6, 8, 10};

// //     // Insert the node at beginning
    
// //     for (int i = 0; i < 5; i++)
// //     { 
// //         // Linked list does'nt exist
// //         if (Head == NULL)
// //         {
// //             Head = new Node(arr[i]);
// //         }

// //         // Linked List exist karti
// //         else
// //         {
// //             Node *temp;
// //             temp = new Node(arr[i]);        // for these line we can also write --> Node *temp = new Node(arr[i]);
// //             temp->next = Head;
// //             Head = temp;
// //         }
// //     }

// //     // Print the value
// //     Node *temp = Head;

// //     while(temp!=NULL)
// //     {
// //         cout<<temp->data<<" ";
// //         temp=temp->next;
// //     }
// // }

// int main()
// {
//     Node *Head, *tail;
//     Head = tail = NULL;

//     int arr[] = {2,4,6,8,10};

//     // insert value at end
//     for(int i=0;i<5;i++)
//     {
//         // linked list is empty
//         if(Head==NULL)
//         {
//             Head = new Node(arr[i]);
//             tail = Head;
//         }
        
//         // linked list exist
//         else
//         {
//             tail->next = new Node(arr[i]);
//             tail = tail->next;
//         }
//     }
//     // print the value
//     Node *temp;
//     temp = Head;

//     while(temp)
//     {
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
// }


// // Creating linkedlist using recursion
// class Node
// {
// public:
//     int data;
//     Node *next;  // next ek pointer h jo point kr rha h node type ki value ko

//     Node(int value)
//     {
//         data = value;
//         next = NULL;
//     }
// };


// Node* CreateLinkedList(int arr[], int index, int size)
// {
//     // Base case   
//     if(index==size)
//     return NULL;

//     Node *temp;
//     temp = new Node(arr[index]);
//     temp->next = CreateLinkedList(arr, index+1, size);

//     return temp;

// }

// int main()
// {
//     Node *Head;
//     Head = NULL;

//     int arr[] = {2,4,6,8,10};

//     Head = CreateLinkedList(arr,0,5);

//     // print the value
//     Node *temp;
//     temp = Head;

//     while(temp)
//     {
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
     
// }



// Inserting node at begining using recursion

// class Node
// {
// public:
//     int data;
//     Node *next;  // next ek pointer h jo point kr rha h node type ki value ko

//     Node(int value)
//     {
//         data = value;
//         next = NULL;
//     }
// };

// Node *CreateLinkedList(int arr[], int index, int size, Node *prev)
// {
//     if(index==size)
//     {
//         return prev;
//     }

//     Node *temp;
//     temp = new Node(arr[index]);
//     temp->next = prev;
//     return CreateLinkedList(arr, index+1, size, temp);
// }

// int main()
// {
//     Node *Head;
//     Head = NULL;

//     int arr[] = {2,4,6,8,10};

//     Head = CreateLinkedList(arr,0,5,NULL);

//     // print the value
//     Node *temp;
//     temp = Head;

//     while(temp)
//     {
//         cout<<temp->data<<" ";
//         temp = temp->next;
//     }
// }



#include<iostream>
using namespace std;

// Insert Node at particular position

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

int main()
{
    Node *Head;
    Head = NULL;

    int arr[] = {2,4,6,8,10};

    // create linked list
    Head = new Node(arr[0]);

    Node *temp = Head;

    for(int i=1; i<5; i++)
    {
        temp->next = new Node(arr[i]);
        temp = temp->next;
    }

    int x = 3; // insert position
    int value = 30;

    temp = Head;

    x--;

    while(x-- > 1)
    {
        temp = temp->next;
    }

    Node *temp2 = new Node(value);

    temp2->next = temp->next;
    temp->next = temp2;

    // print the value
    temp = Head;

    while(temp)
    {
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}