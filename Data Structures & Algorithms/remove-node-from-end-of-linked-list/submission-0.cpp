class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        int size = 0;
        ListNode* temp = head;

        while (temp) {
            size++;
            temp = temp->next;
        }

        if (n == size)
            return head->next;

        int i = 0;
        ListNode* tracer = head;

        while (i < size - n - 1) {
            tracer = tracer->next;
            i++;
        }

        tracer->next = tracer->next->next;

        return head;
    }
};