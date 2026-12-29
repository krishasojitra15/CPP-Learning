#include <iostream>
using namespace std;

class Node{
    public :
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

class List{
    public:
    Node* middleNode(Node* head){
        Node* slow = head;
        Node* fast = head;

        while(fast != NULL && fast ->next->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;   
    }
};

int main(){
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    head->next->next->next->next->next = new Node(6);


    List l1;
    cout << "Middle Node: " << l1.middleNode(head)->data << endl;

    return 0;
}