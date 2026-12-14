
class Solution {
  public:

    // Function to reverse linked list
    Node* reverseList(Node* head) {
        Node* prev = NULL;
        Node* curr = head;

        while (curr != NULL) {
            Node* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        return prev;
    }

    // Function to check palindrome
    bool isPalindrome(Node *head) {

        if (head == NULL || head->next == NULL)
            return true;

        // Find middle
        Node* slow = head;
        Node* fast = head;

        while (fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Reverse second half
        Node* secondHalf = reverseList(slow->next);

        Node* firstHalf = head;
        Node* temp = secondHalf;

        // Compare both halves
        while (temp != NULL) {
            if (firstHalf->data != temp->data)
                return false;

            firstHalf = firstHalf->next;
            temp = temp->next;
        }

        return true;
    }
};
