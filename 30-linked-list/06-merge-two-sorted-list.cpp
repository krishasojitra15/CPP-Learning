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
    ListNode* mergeTwoLists(ListNode* head1,ListNode* head2){
        if(head1 == NULL || head2 == NULL ){
            return head1 == NULL ? head2 :head1;
        }

        if(head1->data <= head2->data){
            head1->next = mergeTwoLists(head1->next,head2);
            return head1;
        }else{
            head2->next = mergeTwoLists(head1,head2->next);
            return head2;
        }
    }
};

int main(){
    // First sorted linked list: 1 -> 3 -> 5
    ListNode* head1 = new ListNode(1);
    head1->next = new ListNode(3);
    head1->next->next = new ListNode(5);

    // Second sorted linked list: 2 -> 4 -> 6
    ListNode* head2 = new ListNode(2);
    head2->next = new ListNode(4);
    head2->next->next = new ListNode(6);

    List l1;

    ListNode* head = l1.mergeTwoLists(head1, head2);

    while(head != NULL){
        cout << head->data << "->";
        head = head->next;
    }

    cout << "NULL";

    return 0;
}