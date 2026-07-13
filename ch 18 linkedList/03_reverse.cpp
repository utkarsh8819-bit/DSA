// // reverse linked list(reverse the value only)

// class Solution {
// public:
//     ListNode* reverseList(ListNode* head) {
//         vector<int> ans;

//         ListNode * temp = head;
//         while(temp!=NULL)
//         {
//             ans.push_back(temp->val);
//             temp = temp->next;
//         }
//         int i = ans.size()-1;
//         temp = head;
//         while(temp!=NULL)
//         {
//             temp->val = ans[i];
//             i--;
//             temp = temp->next;
//         }
//         return head;
        
//     }
// };


// // reverse the whole direction

// class Solution
// {
//     ListNode *reverseList(ListNode *head)
//     {
//         ListNode *curr = head, *prev = NULL; *fut = NULL;

//         while(curr)
//         {
//             fut = curr->next;
//             curr->next = prev;
//             prev = curr;
//             curr = fur;
//         }
//         head = prev;
//         return head;
//     }
// }


// Reverse using recursion

// class Solution
// {
//     public:

//     ListNode *Reverse(ListNode *curr, ListNode *prev)
//     {
//         if(curr==NULL)
//         {
//             return prev;
//         }
//             ListNode *fut = curr->next;
//             curr->next = prev;
//             return Reverse(fut, curr);
//     }
//     ListNode *reverseList(ListNode *head)
//     {
//         return Reverse(head, NULL);
//     }
// }


// // Finding middle of the linked list

// class Solution {
// public:
//     ListNode* middleNode(ListNode* head) {
//         int count=0;
//         ListNode *temp = head;

//         while(temp!=NULL)
//         {
//             count++;
//             temp = temp->next;
//         }
//         count /= 2;
//         temp = head;
//         while(count--)
//         {
//             temp = temp->next;
//         }
//         return temp;
        
//     }
// };


// finding middle using fast and slow

// class Solution 
// {
//     public:
//     ListNode *middleNode(ListNode *head)
    
//     while(fast!=NULL && fast->next!=NULL)
//     {
//         slow = slow->next;
//         fast = fast->next->next;
//     }
//     return slow;
// }



// Remove nth node from end of the list


// class Solution {
// public:
//     ListNode* removeNthFromEnd(ListNode* head, int n) {
//         int count=0;
//         ListNode *temp = head;

//         while(temp)
//         {
//             count++;
//             temp = temp->next;
//         }
//         count-=n;
//         if(count==0)
//         {
//             temp = head;
//             head=head->next;
//             delete temp;
//             return head;
//         }
//         ListNode *curr = head, *prev=NULL;
//         while(count--)
//         {
//             prev=curr;
//             curr=curr->next;
//         }
//         prev->next=curr->next;
//         delete curr;
//         return head;        
//     }
// };



// Rotate list

// class Solution {
// public:
//     ListNode* rotateRight(ListNode* head, int k) {
//         if(head==NULL || head->next==NULL)
//         return head;

//         ListNode *temp=head;
//         int count=0;
//         while(temp)
//         {
//             count++;
//             temp=temp->next;
//         }

//         k=k%count;
        
//         if(k==0)
//         return head;
        
//         count-=k;
//         ListNode *curr=head, *prev=NULL;
//         while(count--)
//         {
//             prev=curr;
//             curr=curr->next;
//         }
//         prev->next = NULL;
//         ListNode *tail=curr;

//         while(tail->next!=NULL)
//         {
//             tail=tail->next;
//         }
//         tail->next=head;
//         head=curr;
//         return head;

        
//     }
// };



// checking palindrome

// class Solution {
// public:
//     bool isPalindrome(ListNode* head) {

//         if(head->next==NULL)
//         return 1;
        
//         // count number of nodes
//         int count=0;
//         ListNode *temp = head;
//         while(temp)
//         {
//             count++;
//             temp=temp->next;
//         }

//         count/=2;
//         ListNode *curr=head, *prev=NULL;
//         //skip number of nodes
//         while(count--)
//         {
//             prev=curr;
//             curr=curr->next;
//         }
//         prev->next=NULL;

//         // reverse the second linkedlist, curr is pointing it
//         ListNode *front;
//         prev = NULL;
//         while(curr)
//         {
//             front=curr->next;
//             curr->next=prev;
//             prev=curr;
//             curr=front;
//         }

//         // head is pointing to first list
//         // prev is pointing to second list

//         ListNode *head1=head, *head2=prev;

//         //check palindrome
//         while(head1)
//         {
//             if(head1->val!=head2->val)
//             return 0;
//             head1=head1->next;
//             head2=head2->next;
//         }
//         return 1;
//     }
// };