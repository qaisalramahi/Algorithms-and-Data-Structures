#include <iostream>
using namespace std;

// Definition for linked list node
struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

// Definition for a binary tree node
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
private:
    ListNode* current;

    int findSize(ListNode* head) {
        int size = 0;
        while (head != NULL) {
            size++;
            head = head->next;
        }
        return size;
    }

    TreeNode* sortedListToBST(int start, int end) {
        if (start > end) return NULL;

        int mid = start + (end - start) / 2;
        TreeNode* leftChild = sortedListToBST(start, mid - 1);

        TreeNode* parent = new TreeNode(current->val);
        parent->left = leftChild;
        
        current = current->next;

        parent->right = sortedListToBST(mid + 1, end);

        return parent;
    }

public:
    TreeNode* sortedListToBST(ListNode* head) {
        int size = findSize(head);
        current = head;
        return sortedListToBST(0, size - 1);
    }
};

void printPreOrder(TreeNode* node) {
    if (node == NULL)
        return;

    cout << node->val << " ";
    printPreOrder(node->left);
    printPreOrder(node->right);
}

int main() {
    // Example usage:
    // The linked list is 1->2->3->4->5->6->7
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);
    head->next->next->next->next->next = new ListNode(6);
    head->next->next->next->next->next->next = new ListNode(7);

    Solution solution;
    TreeNode* bstRoot = solution.sortedListToBST(head);
    cout << "Pre-order traversal of the resulting BST:" << endl;
    printPreOrder(bstRoot);
    cout << endl;

    return 0;
}
