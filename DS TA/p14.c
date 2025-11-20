#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* createNode(int val) {
    struct node* n = (struct node*)malloc(sizeof(struct node));
    n->data = val;
    n->left = n->right = NULL;
    return n;
}

struct node* insert(struct node *root, int val) {
    if(root == NULL) return createNode(val);
    if(val < root->data) root->left = insert(root->left, val);
    else root->right = insert(root->right, val);
    return root;
}

void inorder(struct node *root) {
    if(root) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct node *root) {
    if(root) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root) {
    if(root) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void bfs(struct node *root) {
    if(!root) return;
    struct node *q[100];
    int f = 0, r = 0;
    q[r++] = root;
    while(f < r) {
        struct node *t = q[f++];
        printf("%d ", t->data);
        if(t->left) q[r++] = t->left;
        if(t->right) q[r++] = t->right;
    }
}

void dfs(struct node *root) {
    if(!root) return;
    printf("%d ", root->data);
    dfs(root->left);
    dfs(root->right);
}

struct node* mirror(struct node *root) {
    if(!root) return NULL;
    struct node *left = mirror(root->left);
    struct node *right = mirror(root->right);
    root->left = right;
    root->right = left;
    return root;
}

void findRelations(struct node *root, int val, int parent, int grand, int side) {
    if(!root) return;
    if(root->data == val) {
        printf("Parent: %d\n", parent);
        printf("Grandparent: %d\n", grand);
        printf("Sibling: ");
        if(side == 1) printf("Right Sibling\n");
        else if(side == 2) printf("Left Sibling\n");
        else printf("None\n");

        printf("Uncle: ");
        if(grand == -1) printf("None\n");
        else {
            struct node *g = NULL;
            return;
        }
    }
    findRelations(root->left, val, root->data, parent, 2);
    findRelations(root->right, val, root->data, parent, 1);
}

int main() {
    struct node *root = NULL;
    int n, val, ch;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }

    while(1) {
        printf("\n1.Inorder\n2.Preorder\n3.Postorder\n4.BFS\n5.DFS\n6.Mirror Tree\n7.Relations\n8.Exit\nEnter choice: ");
        scanf("%d", &ch);

        if(ch == 1) inorder(root);
        else if(ch == 2) preorder(root);
        else if(ch == 3) postorder(root);
        else if(ch == 4) bfs(root);
        else if(ch == 5) dfs(root);
        else if(ch == 6) {
            root = mirror(root);
            printf("Tree Mirrored\n");
        }
        else if(ch == 7) {
            printf("Enter value: ");
            scanf("%d", &val);
            findRelations(root, val, -1, -1, 0);
        }
        else if(ch == 8) break;
        else printf("Invalid\n");
        printf("\n");
    }
    return 0;
}
