#include <bits/stdc++.h>
using namespace std;

/**
class ListNode
{
 * Definition for doubly-linked list.
 *  public:
 *      int data;
 *      ListNode *prev;
 *      ListNode *next;
 *      ListNode() : data(0), prev(nullptr), next(nullptr) {}
 *      ListNode(int x) : data(x), prev(nullptr), next(nullptr) {}
 *      ListNode(int x, ListNode *prev, ListNode *next) : data(x), prev(prev), next(next) {}
};
*/

class Solution {
public:
    ListNode *deleteTail(ListNode *&head) {

        //Empty Linked List.
        if(head == nullptr){
            return nullptr;
        };

        //If there is one node in linked list.
        if(head->next == nullptr){
            delete head;
            return nullptr;
        };

        ListNode* temp = head;
        while(temp != nullptr){
            //Check for the last node.
            if(temp->next == nullptr){
                temp->prev->next = nullptr;
                delete temp;
                return head;
            }
            temp = temp->next;
        };

        return head;
    };
};

int main() {
    
    return 0;
}