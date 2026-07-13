// #include<iostream>
// using namespace std;

// // Implement queue using array
// class Queue
// {
//     int *arr;
//     int front, rear, size;

//     public:

//     //constructor
//     Queue(int n)
//     {
//         arr = new int[n];
//         size = n;
//         front = rear = -1;
//     }

//     // if queue is empty or not
//     bool IsEmpty()
//     {
//         return front==-1;
//     }

//     // queue is full or not
//     bool IsFull()
//     {
//         return rear == size-1;
//     }

//     void push(int x)
//     {
//         //empty
//         if(IsEmpty())
//         {
//             front = rear = 0;
//             arr[0] = x;
//             return;
//         }
//         // full
//         else if(IsFull())
//         {
//             cout<<"Queue overflow\n";
//             return;
//         }

//         //insert
//         else{
//             rear = rear+1;
//             arr[rear] = x;
//         }
//     }

//     // pop element
//     void pop()
//     {
//         // empty
//         if(IsEmpty())
//         {
//             cout<<"Oueue underflow\n";
//             return;
//         }
//         //pop krdo
//         else{
//             if(front==rear)
//             front = rear = -1;
//             else
//             front = front+1;
//         }
//     }

//     // start mein konsa element rkha hai
//     int start()
//     {
//         if(IsEmpty())
//         {
//             cout<<"Queue is empty\n";
//             return -1;
//         }
//         else 
//         return arr[front];
//     }
// };

// int main()
// {
//     Queue q(5);
//     q.push(4);
//     q.push(7); 
// }


#include<iostream>
using namespace std;

// Implement queue using circular array
class Queue
{
    int *arr;
    int front, rear, size;

    public:

    //constructor
    Queue(int n)
    {
        arr = new int[n];
        size = n;
        front = rear = -1;
    }

    // if queue is empty or not
    bool IsEmpty()
    {
        return front==-1;
    }

    // queue is full or not
    bool IsFull()
    {
        return (rear+1)%size == front;
    }

    void push(int x)
    {
        //empty
        if(IsEmpty())
        {
            front = rear = 0;
            arr[0] = x;
            return;
        }
        
        // full
        else if(IsFull())
        {
            cout<<"Queue overflow\n";
            return;
        }

        //insert
        else{
            rear = (rear+1)%size;
            arr[rear] = x;
        }
    }

    // pop element
    void pop()
    {
        // empty
        if(IsEmpty())
        {
            cout<<"Oueue underflow\n";
            return;
        }
        //pop krdo
        else{
            if(front==rear)
            front = rear = -1;
            else
            front = (front+1)%size;
        }
    }

    // start mein konsa element rkha hai
    int start()
    {
        if(IsEmpty())
        {
            cout<<"Queue is empty\n";
            return -1;
        }
        else 
        return arr[front];
    }
};

int main()
{
    Queue q(5);
    q.push(4);
    q.push(7); 
} 