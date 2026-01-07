#include <iostream>
using namespace std;

class TreeNode
{
public:
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

void BinaryTreetoDoubleLinkedList(TreeNode* root, TreeNode** head)
{
    // Base case
    if (root == nullptr)
        return;

    // Initialize previously visited node as NULL. 
    static TreeNode* prev = nullptr;

    // Recursively convert left subtree
    BinaryTreetoDoubleLinkedList(root->left, head);

    // Now convert this node
    if (prev == NULL)
        *head = root;
    else {
        root->left = prev;
        prev->right = root;
    }
    prev = root;

    // Finally convert right subtree
    BinaryTreetoDoubleLinkedList(root->right, head);
}

/* Helper function that allocates a new node with the
   given data and NULL left and right pointers. */
TreeNode* newNode(int data)
{
    TreeNode* new_node = new TreeNode;
    new_node->val = data;
    new_node->left = new_node->right =nullptr;
    return (new_node);
}

/* Function to print nodes in a given doubly linked list */
void printList(TreeNode* node)
{
    while (node != NULL) {
        cout << node->val << " ";
        node = node->right;
    }
}

int main(void)
{
    // Let us create the tree shown in above diagram
    TreeNode* root = newNode(5);
    root->left = newNode(3);
    root->right = newNode(7);
    root->left->left = newNode(2);
    root->left->right = newNode(9);
    root->right->left = newNode(4);

    // Convert to DLL
    TreeNode* head = nullptr;
    BinaryTreetoDoubleLinkedList(root, &head);

    // Print the converted list
    printList(head);

    return 0;
}

