// #include<iostream>
// using namespace std;

// // Queue ko implement using linked list

// class Node 
// {
//     public:
//     int data;
//     Node *next;

//     Node(int value)
//     {
//         data = value;
//         next = NULL;
//     }
// };

// class Queue
// {
//     Node *front;
//     Node *rear;

//     public:

//     Queue()
//     {
//         front = rear = NULL;
//     }

//     // queue is empty or not
//     bool IsEmpty()
//     {
//         return front==NULL;
//     }

//     // push element into the queue
//     void push(int x)
//     {
//         // empty
//         if(IsEmpty())
//         {
//             front = rear = new Node(x);
//         }
//         // empty na ho
//         else{
//             rear->next = new Node(x);

//             if(rear->next==NULL)
//             {
//                 cout<<"Queue overflow\n";
//                 return; 
//             }
//             rear = rear->next;
//         }
//     }
//     void pop()
//     {
//         // empty toh nahi h
//         if(IsEmpty())
//         {
//             cout<<"Queue underflow\n";
//             return;
//         }
//         else
//         {
//             Node *temp = front;
//             front = front->next;
//             delete temp;
//         }
//     }

//     int start()
//     {
//         if(IsEmpty())
//         {
//             cout<<"Queue is empty\n";
//             return -1;
//         }
//         else
//         return front->data;
//     }
// };




// inbuilt function

#include<iostream>
#include<queue>
using namespace std;

int main()
{
    // how to create a queue
    queue<int> q;
    q.push(10);
    q.push(40);
    q.push(123);
    q.pop();

    // front element
    cout<<q.front()<<endl;

    // back element
    cout<<q.back()<<endl;

    // size
    cout<<q.size()<<endl;

    // empty
    cout<<q.empty()<<endl;
}