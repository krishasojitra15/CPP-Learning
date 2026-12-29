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
    Node* reverseList(Node* head){
        Node* prev = NULL;
        Node* curr = head;
        Node* next = NULL;

        while(curr != NULL){
            next = curr->next;
            curr->next=  prev;

            prev = curr;
            curr = next;
        }
        return prev;
    }
};

int main(){
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);

    Node* temp = head;
    List l1;
    head = l1.reverseList(head);
    
    while(head != NULL){
        cout << head->data << "->";
        head = head->next;
    }
    cout << "NULL";

    return 0;
}