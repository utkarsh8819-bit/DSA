// Remove duplicate element from sorted Linked List


// class Solution {
//   public:
//     Node* removeDuplicates(Node* head) {
//         // code here
//         if(!head || !head->next)
//         return head;
        
//         Node *curr = head->next, *prev = head;
        
//         while(curr)
//         {
//             if(curr->data==prev->data)
//             {
//                 prev->next = curr->next;
//                 delete curr;
//                 curr = prev->next;
//             }
//             else 
//             {
//                 prev = prev->next;
//                 curr = curr->next;
//             }
//         }
//         return head;
//     }
// };



//  Merge two sorted linked lists


// class Solution {
//   public:
//     Node* sortedMerge(Node* head1, Node* head2) {
//         // code here
//         Node *head = new Node(0);
//         Node *tail = head;
        
//         while(head1 && head2)
//         {
//             if(head1->data<=head2->data)
//             {
//                 tail->next = head1;
//                 head1 = head1->next;
//                 tail = tail->next;
//                 tail->next = NULL;
//             }
//             else
//             {
//                 tail->next = head2;
//                 head2 = head2->next;
//                 tail = tail->next;
//                 tail->next = NULL;
//             }
//         }
//         if(head1)
//         tail->next = head1;
//         else
//         tail->next = head2;
        
//         tail = head;
//         head = head->next;
//         delete tail;
//         return head;
//     }
// };



//  Given a linked list of 0s, 1s and 2s, sort it


// class Solution {
//   public:
//     Node* segregate(Node* head) {
//         // code here
//         Node *curr = head;
//         int count0=0, count1=0, count2=0;
        
//         while(curr)
//         {
//             if(curr->data==0)
//             count0++;
//             else if(curr->data==1)
//             count1++;
//             else 
//             count2++;
            
//             curr = curr->next;
//         }
//         curr=head;
        
//         while(count0--)
//         {
//             curr->data=0;
//             curr=curr->next;
//         }
//         while(count1--)
//         {
//             curr->data=1;
//             curr=curr->next;
//         }
//         while(count2--)
//         {
//             curr->data=2;
//             curr=curr->next;
//         }
//         return head;
//     }
// };



// Detect Loop in Linked List:

// method 1

// class Solution {
//   public:
  
//     bool detectLoop(Node* head) {
//         // code here
//         Node *curr = head;
//         unordered_map<Node* ,bool>visited;
        
//         while(curr)
//         {
//             if(visited[curr]==1)
//             return 1;
            
//             visited[curr]=1;
//             curr = curr->next;
//         }
//         return 0;
//     }
// };

// method 2

// class Solution {
//   public:
  
//     bool detectLoop(Node* head) {
//         // code here
//         Node *slow=head, *fast = head;
        
//         while(fast!=NULL && fast->next!=NULL)
//         {
//             slow = slow->next;
//             fast = fast->next->next;
            
//             if(slow==fast)
//             return 1;
//         }
//         return 0;
//     }
// };



// length of loop

// class Solution {
//   public:
//     int lengthOfLoop(Node *head) {
//         // code here
//         Node *slow = head, *fast = head;
        
//         while(fast!=NULL && fast->next!=NULL)
//         {
//             slow = slow->next;
//             fast = fast->next->next;
            
//             if(slow==fast)
//             break;
//         }
//         if(fast==NULL || fast->next==NULL)
//         return 0;
        
//         int count=1;
//         slow=fast->next;
//         while(slow!=fast)
//         {
//             count++;
//             slow=slow->next;
//         }
//         return count;
//     }
// };



// remove loop in a linked list

// class Solution
// {
//     public:

//     void removeLopp(Node*head)
//     {

//         // just detect loop
//         Node *slow = head, *fast = head;
//         while(fast&&fast->next)
//         {
//             slow = slow->next;
//             fast = fat->next->next;

//             if(slow==fast)
//             break;
//         }

//         // 
//         if(!fast||!fast->next)
//         return;

//         // find the length of loop
//         slow = fast->next;
//         int count = 1;

//         while(slow!=fast)
//         {
//             count++;
//             slow=slow->next;
//         }

//         // loop ke andar kitne nodes hai
//         slow = head, fast = head;

//         // fast ko kitne distance door rakhna h , jo a count ke andar store
//         while(count--)
//         {
//             fast = fast->next;

//         }
//         while(slow!=fast)
//         {
//             slow = slow->next;
//             fast = fast->next;

//         }

//         // bring slow to last
//         while(slow->next!=fast)
//         slow = slow->next;

//         slow->next = NULL;
//     }
// }



// Add two numbers represented by linked lists

// class Solution {
//   public:

//     Node* Reverse(Node* curr, Node* prev)
//     {
//         if(curr == NULL)
//             return prev;

//         Node* front = curr->next;
//         curr->next = prev;

//         return Reverse(front, curr);
//     }

//     Node* addTwoLists(Node* first, Node* second) {

//         // Remove leading zeros
//         while(first && first->data == 0 && first->next)
//             first = first->next;

//         while(second && second->data == 0 && second->next)
//             second = second->next;

//         first = Reverse(first, NULL);
//         second = Reverse(second, NULL);

//         Node* curr1 = first;
//         Node* curr2 = second;

//         Node* head = new Node(0);
//         Node* tail = head;

//         int carry = 0;

//         while(curr1 && curr2)
//         {
//             int sum = curr1->data + curr2->data + carry;

//             tail->next = new Node(sum % 10);
//             tail = tail->next;

//             carry = sum / 10;

//             curr1 = curr1->next;
//             curr2 = curr2->next;
//         }

//         while(curr1)
//         {
//             int sum = curr1->data + carry;

//             tail->next = new Node(sum % 10);
//             tail = tail->next;

//             carry = sum / 10;

//             curr1 = curr1->next;
//         }

//         while(curr2)
//         {
//             int sum = curr2->data + carry;

//             tail->next = new Node(sum % 10);
//             tail = tail->next;

//             carry = sum / 10;

//             curr2 = curr2->next;
//         }

//         while(carry)
//         {
//             tail->next = new Node(carry % 10);
//             tail = tail->next;

//             carry /= 10;
//         }

//         head = Reverse(head->next, NULL);

//         // Remove leading zeros from answer
//         while(head && head->data == 0 && head->next)
//             head = head->next;

//         return head;
//     }
// };



// Reverse a Linked List in groups of given size

// class Solution {
//   public:
//     Node *reverseKGroup(Node *head, int k) {
//         // code here
//         Node *first = new Node(0);
//         first->next = head;
//         int x;
//         head = first;
//         Node *second, *prev, *curr, *front;
        
//         while(first->next)
//         {
//             x = k;
//             second = first->next;
//             prev = first;
//             curr = first->next;
            
//             while(x && curr)
//             {
//                 front = curr->next;
//                 curr->next = prev;
//                 prev = curr;
//                 curr = front;
//                 x--;
//             }
//             first->next = prev;
//             second->next = curr;
//             first = second;
//         }
//             first = head;
//             head = head->next;
//             delete first;
            
//             return head;
//     }
// };



// Flattening a Linked List

// class Solution {
//   public:
  
//     Node *merge(Node *head1, Node *head2)
//     {
//         Node *head = new Node(0);
//         Node *tail = head;
        
//         while(head1 && head2)
//         {
//             if(head1->data<=head2->data)
//             {
//                 tail->bottom = head1;
//                 head1=head1->bottom;
//                 tail=tail->bottom;
//                 tail->bottom=NULL;
//             }
//             else
//             {
//                 tail->bottom = head2;
//                 head2=head2->bottom;
//                 tail=tail->bottom;
//                 tail->bottom=NULL;
//             }
//         }
//         if(head1)
//         tail->bottom=head1;
//         else 
//         tail->bottom=head2;
        
//         return head->bottom;
//     }
    
//     Node *flatten(Node *root) {
//         // code here
//         Node *head1, *head2, *head3;
        
//         while(root->next)
//         {
//             head1=root;
//             head2=root->next;
//             head3=root->next->next;
            
//             head1->next=NULL;
//             head2->next=NULL;
            
//             root=merge(head1,head2);
//             root->next=head3;
//         }
        
//         return root;
//     }
// };



// Merge K sorted linked lists

// class Solution {
//   public:
  
//     Node *merge(Node *head1, Node *head2)
//     {
//         Node *head = new Node(0);
//         Node *tail = head;
        
//         while(head1 && head2)
//         {
//             if(head1->data<=head2->data)
//             {
//                 tail->next= head1;
//                 head1=head1->next;
//                 tail=tail->next;
//                 tail->next=NULL;
//             }
//             else
//             {
//                 tail->next = head2;
//                 head2=head2->next;
//                 tail=tail->next;
//                 tail->next=NULL;
//             }
//         }
//         if(head1)
//         tail->next=head1;
//         else 
//         tail->next=head2;
        
//         return head->next;
//     }
  
//     void mergesort(vector<Node*>& arr, int start, int end)
//     {
//         if(start>=end)
//         return;
        
//         int mid = start+(end-start)/2;
//         mergesort(arr, start,mid);
//         mergesort(arr,mid+1,end);
//         arr[start] = merge(arr[start],arr[mid+1]);
//     }
    
//     Node* mergeKLists(vector<Node*>& arr) {
//         // code here
//         int k = arr.size();
//         mergesort(arr,0,k-1);
//         return arr[0];
//     }
// };



// Clone a linked list with next and random pointer

// class Solution {
//   public:
//     Node* cloneLinkedList(Node* head) {
//         // code here
//         Node *headCopy = new Node(0);
//         Node *tailCopy = headCopy;
//         Node *temp = head;
        
//         // clone created without random pointer
//         while(temp)
//         {
//             tailCopy->next = new Node(temp->data);
//             tailCopy = tailCopy->next;
//             temp = temp->next;
//         }
//         tailCopy=headCopy;
//         headCopy=headCopy->next;
//         delete tailCopy;
        
//         tailCopy = headCopy;
//         temp = head;
        
//         // insert them in original linked list
//         Node *curr1 = head, *curr2 = headCopy;
//         Node *front1, *front2;
        
//         while(curr1)
//         {
//             front1=curr1->next;
//             front2=curr2->next;
//             curr1->next=curr2;
//             curr2->next=front1;
//             curr1=front1;
//             curr2=front2;
//         }
        
//         // assign random pointer to cloned ll
//         curr1 = head;
//         while(curr1)
//         {
//             curr2=curr1->next;
//             if(curr1->random)
//             curr2->random=curr1->random->next;
//             curr1=curr2->next;
//         }
        
//         // break the ll
//         curr1=head;
//         while(curr1->next)
//         {
//             front1=curr1->next;
//             curr1->next=front1->next;
//             curr1=front1;
//         }
//         return headCopy;
        
//     }
// };