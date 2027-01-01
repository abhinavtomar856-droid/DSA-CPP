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

class Solution
{
public:
    ListNode *arrayToDoublyLinkedList(vector<int> &arr) {
        
        int n = arr.size();
        //Check for edge cases.
        if(n == 0){
            return nullptr;
        }
        ListNode* head = new ListNode(arr[0]);
        ListNode* prevNode = head;
      
        for(int i=1;i<n;i++){
            ListNode* temp = new ListNode(arr[i]);
            temp->next = nullptr;
            temp->prev = prevNode;
            prevNode->next = temp;
            prevNode = prevNode->next;
        };
        return head;
    }
};

int main() {
    
    return 0;
}