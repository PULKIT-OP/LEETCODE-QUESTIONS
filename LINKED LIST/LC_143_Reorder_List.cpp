// Question Link: https://leetcode.com/problems/reorder-list/description


// METHOD 1: Using reversal of Linked List
// we can use recurrsion for reversing the linked list --> then it will use system stack space

class Solution {
public:
    ListNode* reverse(ListNode* head){
        if(head == NULL || head -> next == NULL){
            return head;
        }
        ListNode *prev = NULL;
        ListNode *curr = head;
        
        while(curr != NULL){
            ListNode *nex = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = nex;
        }

        return prev;
    }
    void reorderList(ListNode* head) {
        ListNode *slow = head;
        ListNode *fast = head;

      // Finding middle of Linked List
        while(fast != NULL && fast -> next != NULL){
            slow = slow -> next;
            fast = fast -> next -> next;
        }

        ListNode *rev = reverse(slow); // getting the head of reversed half
        ListNode *curr = head;  // head of first half

        while(rev -> next != NULL){
            ListNode *tempRev = rev -> next;  // storing next reversed node
            ListNode *tempSt = curr -> next;  // storing next curr node

            curr -> next = rev;  // connect curr to last node
            rev -> next = tempSt;  // then connect last node to next curr node
            curr = tempSt;  // move curr forward
            rev = tempRev;  // move rev forward
        }
    }
};


// METHOD 2: Using stack

class Solution {
public:
    void reorderList(ListNode* head) {
        ListNode *curr = head;
        stack<ListNode*> st;
        while(curr != NULL){
            st.push(curr);
            curr = curr -> next;
        }

        int allowed = st.size()/2;
        curr = head;
        while(allowed--){
            ListNode *tempCurr = curr -> next;
            ListNode *last = st.top();
            st.pop();

            curr -> next = last;
            last -> next = tempCurr;
            curr = tempCurr;
        }

        curr -> next = NULL;
        
    }
};


// METHOD 3: Using Recursion Revind Logic

class Solution {
public:
    ListNode *curr = NULL;
    void solve(ListNode *head){
        if(!head){
            return;
        }
        solve(head -> next);
        ListNode *temp = curr -> next;
        if(temp == NULL){
            return;
        }
        if(curr == head){
            curr -> next = NULL;
            return;
        }
        curr -> next = head;
        head -> next = (head == temp) ? NULL : temp;
        curr = temp;
    }
    void reorderList(ListNode* head) {
        curr = head;
        solve(head);
    }
};
