/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* Dummy = new ListNode(0);
        ListNode* Direction = Dummy ;
        while( list1 != nullptr && list2 != nullptr ){
            if( list1 -> val <= list2 -> val ){
                Direction->next = list1;
                list1 = list1->next;
                Direction = Direction -> next;
            }else{
                Direction->next = list2;
                list2 = list2->next;
                Direction = Direction -> next;
            }
        }
        while( list1 != nullptr){
            Direction->next = list1;
            list1 = list1->next;
            Direction = Direction -> next;

        }
        while( list2 != nullptr){
            Direction->next = list2;
            list2 = list2->next;
            Direction = Direction -> next;

        }
        return Dummy->next;
    }
};
