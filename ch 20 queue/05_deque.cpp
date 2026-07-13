// // deque implementation using linkedlist

// #include<iostream>
// using namespace std;

// class Node
// {
//     public:
//     int data;
//     Node *next, *prev;

//     Node (int value)
//     {
//         data = value;
//         next = prev = NULL;
//     }
// };

// class deque
// {
//     Node *front, *rear;
//     public:

//     deque()
//     {
//         front = rear = NULL;
//     }

//     // push front
//     void push_front(int x)
//     {
//         // empty
//         if(front==NULL)
//         {
//             front = rear = new Node(x);
//             cout<<"Pushed "<<x<<" in front of deque\n";
//             return;
//         }
//         else{
//             Node *temp = new Node(x);
//             temp->next = front;
//             front->prev = temp;
//             front = temp;
//             cout<<"Pushed "<<x<<" in front of deque\n";
//             return;
//         }
//     }

//     // push back
//     void push_back(int x)
//     {
//         // empty
//         if(front==NULL)
//         {
//             front = rear = new Node(x);
//             cout<<"Pushed "<<x<<" in back of deque\n";
//             return;
//         }
//         else{
//             Node *temp = new Node(x);
//             rear->next = temp;
//             temp->prev = rear;
//             rear = temp;
//             cout<<"Pushed "<<x<<" in back of deque\n";
//             return;
//         }
//     }

//     // pop front
//     void pop_front()
//     {
//         // empty
//         if(front==NULL)
//         {
//             cout<<"deque underflow\n";
//             return;
//         }
//         else{
//             Node *temp = front;
//             cout<<"Popped "<<temp->data<<" from front\n";
//             front = front->next;
//             delete temp;

//             // greater than 1 node
//             if(front)
//             front->prev = NULL;

//             // 1 node
//             else
//             rear = NULL;
//         }
//     }
//     // pop back
//     void pop_back()
//     {
//         // empty
//         if(front==NULL)
//         {
//             cout<<"deque underflow\n";
//             return;
//         }
//         else{
//             Node *temp = rear;
//             cout<<"Popped "<<temp->data<<" from back\n";
//             rear = rear->prev;
//             delete temp;

//             // greater than 1 node
//             if(rear)
//             rear->next = NULL;

//             // 1 node
//             else
//             front = NULL;
//         }
//     }
//     // start
//     int start()
//     {
//         if(front==NULL)
//         return -1;
//         else
//         return front->data;
//     }

//     // end
//     int end()
//     {
//         if(front==NULL)
//         return -1;
//         else
//         return rear->data;
//     }
// };

// int main()
// {
//     deque d;
//     d.push_back(5);
//     d.push_back(4);
//     d.push_front(1);
// }




// // impleting deque using array

// #include<iostream>
// using namespace std;

// class deque
// {
//     int front, rear, size;
//     int *arr;
//     public:

//     deque(int n)
//     {
//         size = n;
//         arr = new int[n];
//         front = rear = -1;
//     }

//     bool IsEmpty()
//     {
//         return front==-1;
//     }

//     bool IsFull()
//     {
//         return (rear+1)%size==front;
//     }

//     void push_front(int x)
//     {
//         // empty
//         if(IsEmpty())
//         {
//             front = rear = 0;
//             cout<<"Pushed "<<x<<" in front\n";
//             arr[0] = x;
//             return;
//         }
//         // full
//         else if(IsFull())
//         {
//             cout<<"deque overflow\n";
//         }
//         else
//         {
//             front = (front-1+size)%size;
//             arr[front] = x;
//             cout<<"Pushed "<<x<<" in front\n";
//             return;
//         }
//     }

//     void push_back(int x)
//     {
//         // empty
//         if(IsEmpty())
//         {
//             front = rear = 0;
//             cout<<"Pushed "<<x<<" in back\n";
//             arr[0] = x;
//             return;
//         }
//         // full
//         else if(IsFull())
//         {
//             cout<<"deque overflow\n";
//         }
//         else
//         {
//             rear = (rear+1)%size;
//             arr[rear] = x;
//             cout<<"Pushed "<<x<<" in back\n";
//             return;
//         }
//     }

//     void pop_front()
//     {
//         // empty
//         if(IsEmpty())
//         {
//             cout<<"deque underflow\n";
//             return;
//         }
//         else{
//             // single element
//             if(front==rear)
//             front = rear = -1;

//             // greater than 1 element
//             else 
//             front = (front+1)%size;
//         }
//     }

//     void pop_back()
//     {
//         // empty
//         if(IsEmpty())
//         {
//             cout<<"deque underflow\n";
//             return;
//         }
//         else{
//             // single element
//             if(front==rear)
//             front = rear = -1;

//             // greater than 1 element
//             else 
//             rear = (rear-1+size)%size;
//         }
//     }

//     int start()
//     {
//         if(IsEmpty())
//         return -1;
//         else
//         return arr[front];
//     }
//     int end()
//     {
//         if(IsEmpty())
//         return -1;
//         else 
//         return arr[rear];
//     }
// };

// int main()
// {
//     deque d(5);
//     d.push_back(10);
//     d.push_back(9);
// }



// deque using stl

#include<iostream>
#include<deque>
using namespace std;

int main()
{
    deque<int>d;
    d.push_back(10);
    d.push_back(2);
    cout<<d.front()<<endl;
    cout<<d.back()<<endl;
}