#include <bits/stdc++.h>
using namespace std;

/*Defination of ListNode
class ListNode {
public:
    int val;
    ListNode* next;

    ListNode(int value) : val(value), next(nullptr) {}

    ~ListNode() {
        while (next != nullptr) {
            ListNode* node = next;
            next = node->next;
            node->next = nullptr;
            delete node;
        }
    }
};
*/


class Solution {
public:

    bool searchKey(ListNode* head, int key) {
        // Your code goes here
        ListNode* temp = head;
        while(temp != nullptr){
            if(temp->val == key){
                return true;
            }
            temp = temp->next;
        }
        return false;
    }
};

int main() {
    
    return 0;
}