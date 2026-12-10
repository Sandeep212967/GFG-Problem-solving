/* Structure of Doubly Linked List Node
class Node {
  public:
    int data;
    Node *next;
    Node *prev;

    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

*/
class Solution {
  public:
    Node *reverse(Node *head) {
        // code here
        Node* curr = head;
               Node* temp = NULL;

               while (curr != NULL) {
                   // Swap next and prev pointers
                   temp = curr->prev;
                   curr->prev = curr->next;
                   curr->next = temp;

                   // Move to the next node (old next)
                   curr = curr->prev;
               }

               // New head is the last processed node
               if (temp != NULL) {
                   head = temp->prev;
               }

               return head;
    }
};