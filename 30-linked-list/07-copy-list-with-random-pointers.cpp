#include<iostream>
#include<unordered_map>
using namespace std;

class ListNode{
    public:
    int data;
    ListNode* next;
    ListNode* random;

    ListNode(int val){
        data = val;
        next = NULL;
        random = NULL;
    }
};

class List{
    public:
    ListNode* copyRandomList(ListNode* head){
        if(head == NULL){
            return NULL;
        }
        unordered_map<ListNode*, ListNode*> m;
        ListNode* newHead = new ListNode(head->data);
        m[head] = newHead;

        ListNode* oldTemp = head->next;
        ListNode* newTemp = newHead;

        while(oldTemp != NULL){
            ListNode* copyNode = new ListNode(oldTemp->data);
            m[oldTemp] = copyNode;
            newTemp->next = copyNode;

            oldTemp = oldTemp->next;
            newTemp = newTemp->next;
        }
        oldTemp = head;
        newTemp = newHead;

        while(oldTemp != NULL){

            if(oldTemp->random != NULL){
                newTemp->random = m[oldTemp->random];
            }
            oldTemp = oldTemp->next;
            newTemp = newTemp->next;
        }
        return newHead;
    }
};

int main(){

    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->random = head->next->next;
    head->next->random = head;
    head->next->next->random = head->next;

    List l1;

    ListNode* copyHead = l1.copyRandomList(head);

    while(copyHead != NULL){

        cout << "Data: " << copyHead->data;

        if(copyHead->random != NULL){
            cout << ", Random: " << copyHead->random->data;
        }
        else{
            cout << ", Random: NULL";
        }

        cout << endl;
        copyHead = copyHead->next;
    }

    return 0;
}
