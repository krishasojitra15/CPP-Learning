#include<iostream>
using namespace std;

class ListNode{
    public :
    int data;
    ListNode* next;

    ListNode(int val) {
        data = val;
        next = NULL;
    }
};

class List{
    public:
    ListNode *detectCycle(ListNode *head){
    ListNode* slow = head;
    ListNode *fast = head;
    bool isCycle = false;

    while(fast != NULL && fast->next != NULL){
        slow = slow->next;
        fast = fast->next->next;

        if(slow == fast){
            isCycle = true;
            break;
        }
    }

    if(!isCycle){
        return NULL;
    }
    slow= head;
    while(slow != fast){
        slow = slow->next;
        fast = fast->next;
    }
    return slow;
    }
};

int main(){
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);

    // Creating a cycle: 4 -> 2
    head->next->next->next->next = head->next;

    List l1;

    ListNode* cycleNode = l1.detectCycle(head);

    if(cycleNode != NULL){
        cout << "Cycle starts at node: " << cycleNode->data;
    }
    else{
        cout << "No Cycle";
    }

    return 0;
}