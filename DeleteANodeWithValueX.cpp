#include <bits/stdc++.h>
using namespace std;

/*
Definition of singly linked list:
class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
*/

class Solution {
    public:
        ListNode* deleteNodeWithValueX(ListNode* &head, int X) {  

           if(head == nullptr){
                cout << "Empty linked list" << endl;
                return nullptr;
           }

           //First node.
           if(head->data == X){
                ListNode* temp = head;
                head = head->next;
                delete temp;
                return head;
           }

           ListNode* prev = head;
           ListNode* curr = head->next;

           //Search for X node while maintaining the prev node track and it also cover the last node case also of the LL.
           while(curr != nullptr){
                if(curr->data == X){
                    prev->next = curr->next;
                    delete curr;
                    break;
                };
                prev = curr;
                curr = curr->next;
           };
           return head;
    };
};

int main() {
    
    return 0;
}