#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* newNode(int val) {
    struct node* t = (struct node*)malloc(sizeof(struct node));
    t->data = val;
    t->left = t->right = NULL;
    return t;
}

struct node* insert(struct node *root, int val) {
    if(root == NULL) return newNode(val);
    if(val < root->data) root->left = insert(root->left, val);
    else root->right = insert(root->right, val);
    return root;
}

void printRange(struct node *root, int L, int R) {
    if(!root) return;

    if(root->data > L)
        printRange(root->left, L, R);

    if(root->data >= L && root->data <= R)
        printf("%d ", root->data);

    if(root->data < R)
        printRange(root->right, L, R);
}

int main() {
    struct node *root = NULL;
    int n, val, L, R, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }

    printf("Enter L and R: ");
    scanf("%d %d", &L, &R);

    printf("Values in range: ");
    printRange(root, L, R);

    return 0;
}
