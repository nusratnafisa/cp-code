#include <stdio.h>
#include <stdlib.h>

struct Node {
    int key;
    struct Node* left;
    struct Node* right;
};

struct Node* newNode(int value) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->key = value;
    temp->left = temp->right = NULL;
    return temp;
}

struct Node* insertion(struct Node* node, int key) {
    if (node == NULL) {
        return newNode(key);
    }
    if (node->key == key) {
        return node;
    }
    if (node->key < key) {
        node->right = insertion(node->right, key);
    } else {
        node->left = insertion(node->left, key);
    }
    return node;
}


void in_order(struct Node* root) {
    if (root != NULL) {
        in_order(root->left);
        printf("%d ", root->key);
        in_order(root->right);
    }
}


struct Node* search(struct Node* root, int key) {
    if (root == NULL || root->key == key) {
        return root;
    }
    if (root->key < key) {
        return search(root->right, key);
    } else {
        return search(root->left, key);
    }
}


int main() {```````````````````````````````````````````````````````````````
    int n, value, i;
    struct Node* root = NULL; ```````````````````````````````````

    printf("Input number of nodes:\n");
    scanf("%d", &n);
    printf("Enter values to insert into tree as nodes:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insertion(root, value);
    }

    printf("In-order traversal of the BST:\n");
    in_order(root);
    printf("\n");

    return 0;
}
