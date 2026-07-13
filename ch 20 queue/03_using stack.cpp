// // implement Queue using Stack

// class MyQueue {
// public:

//     stack<int>s1;
//     stack<int>s2;

//     MyQueue() {
        
//     }
    
//     void push(int x) {
//         s1.push(x);
//     }
    
//     int pop() {
//         if(empty())
//         return 0;

//         else if(!s2.empty())
//         {
//             int element = s2.top();
//             s2.pop();
//             return element;
//         }
//         else
//         {
//             while(!s1.empty())
//             {
//                 s2.push(s1.top());
//                 s1.pop();
//             }
//             int element = s2.top();
//             s2.pop();
//             return element;
//         }
//     }
    
//     int peek() {
//         if(empty())
//         return 0;

//         else if(!s2.empty())
//         return s2.top();

//         else
//         {
//             while(!s1.empty())
//             {
//                 s2.push(s1.top());
//                 s1.pop();
//             }
//             return s2.top();
//         }
//     }
    
//     bool empty() {
//         return s1.empty() && s2.empty();
//     }
// };



// Implement Stack Using Queue

// class MyStack {
// public:

//     queue<int>q1;
//     queue<int>q2;

//     MyStack() {
        
//     }
    
//     void push(int x) {
//         if(empty())
//         q1.push(x);
        
//         else if(q1.empty())
//         q2.push(x);
//         else
//         q1.push(x);
//     }
    
//     int pop() {
//         if(empty())
//         return 0;
//         else if(q1.empty())
//         {
//             while(q2.size()>1)
//             {
//                 q1.push(q2.front());
//                 q2.pop();
//             }
//             int element = q2.front();
//             q2.pop();
//             return element;
//         }
//         else
//         {
//             while(q1.size()>1)
//             {
//                 q2.push(q1.front());
//                 q1.pop();
//             }
//             int element = q1.front();
//             q1.pop();
//             return element;
//         }
//     }
    
//     int top() {
//         if(empty())
//         return 0;
//         else if(q1.empty())
//         return q2.back();
//         else
//         return q1.back();
//     }
    
//     bool empty() {
//         return q1.empty() && q2.empty();
//     }
// };