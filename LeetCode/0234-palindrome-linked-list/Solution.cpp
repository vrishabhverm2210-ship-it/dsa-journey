class Solution {
public:
    // Function to reverse a linked list
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while (curr != nullptr) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }
        return prev;
    }

    // Function to find the middle node (end of first half)
    ListNode* findMiddle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast->next != nullptr && fast->next->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }

    bool isPalindrome(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return true; // Empty or single node list is palindrome
        }

        // 1. Find middle of list
        ListNode* middle = findMiddle(head);

        // 2. Reverse second half
        ListNode* secondHalfStart = reverseList(middle->next);

        // 3. Compare first half and reversed second half
        ListNode* p1 = head;
        ListNode* p2 = secondHalfStart;
        bool palindrome = true;
        while (p2 != nullptr) {
            if (p1->val != p2->val) {
                palindrome = false;
                break;
            }
            p1 = p1->next;
            p2 = p2->next;
        }

        // 4. Restore the original list (optional)
        middle->next = reverseList(secondHalfStart);

        return palindrome;
    }
};
