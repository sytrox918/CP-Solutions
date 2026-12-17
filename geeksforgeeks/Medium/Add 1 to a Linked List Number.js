/* Structure of linked list Node
class Node {
public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/

class Solution {
public:
    Node* reverseList(Node* head) {
        if (head == nullptr) {
            return head;
        }

        Node* curr = head;
        Node* prev = nullptr;
        Node* later = curr->next;

        while (later != nullptr) {
            curr->next = prev;
            prev = curr;
            curr = later;
            later = later->next;
        }

        curr->next = prev;
        return curr;
    }

    Node* addOne(Node* head) {
        if (head == nullptr) {
            return new Node(1);
        }

        Node* curr = head;

        while (curr->next != nullptr) {
            curr = curr->next;
        }

        if (curr->data != 9) {
            curr->data++;
            return head;
        }

        head = reverseList(head);

        Node* curr1 = head;
        Node* prev = nullptr;
        int carry = 1;

        while (curr1 != nullptr && carry != 0) {
            int sum = curr1->data + carry;

            curr1->data = sum % 10;
            carry = sum / 10;

            prev = curr1;
            curr1 = curr1->next;
        }

        if (carry != 0) {
            prev->next = new Node(carry);
        }

        head = reverseList(head);

        return head;
    }
};
