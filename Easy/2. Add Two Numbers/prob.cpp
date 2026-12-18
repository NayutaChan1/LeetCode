#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : next(next), val(x) {}
};

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *temp = new ListNode();
        while(l1 != NULL || l2 != NULL){
            
            // cout << l1 -> val;
            temp -> val = l1 -> val + l2 -> val;
            cout << temp -> val;
            temp -> next = new ListNode(tem);



            l1 = l1 -> next;
            l2 = l2 -> next;
        };
        return temp;
    };
};

int main(){
    Solution sol;

    // build l1 = 2 -> 4 -> 3
    ListNode* l1 = new ListNode(2, new ListNode(4, new ListNode(3)));

    // build l2 = 5 -> 6 -> 4
    ListNode* l2 = new ListNode(5, new ListNode(6, new ListNode(4)));

    ListNode* result = sol.addTwoNumbers(l1, l2);
    while(result != NULL){
        cout << result -> val;
        result = result -> next;
    }

    return 0;
}