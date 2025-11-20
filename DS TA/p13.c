#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

void display() {
    struct node *t = head;
    printf("List: ");
    while(t) {
        printf("%d ", t->data);
        t = t->next;
    }
    printf("\n");
}

void create(int n) {
    int i, val;
    struct node *newNode, *temp;
    for(i = 0; i < n; i++) {
        scanf("%d", &val);
        newNode = (struct node*)malloc(sizeof(struct node));
        newNode->data = val;
        newNode->prev = newNode->next = NULL;

        if(head == NULL) head = newNode;
        else {
            temp = head;
            while(temp->next) temp = temp->next;
            temp->next = newNode;
            newNode->prev = temp;
        }
    }
    display();
}

void insertPos() {
    int pos, val, i;
    printf("Enter position and value to insert: ");
    scanf("%d %d", &pos, &val);

    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = val;
    newNode->prev = newNode->next = NULL;

    if(pos == 1) {
        newNode->next = head;
        if(head) head->prev = newNode;
        head = newNode;
    } else {
        struct node *t = head;
        for(i = 1; i < pos - 1 && t; i++)
            t = t->next;
        if(t) {
            newNode->next = t->next;
            if(t->next) t->next->prev = newNode;
            t->next = newNode;
            newNode->prev = t;
        }
    }
    display();
}

void deletePos() {
    int pos, i;
    printf("Enter position to delete: ");
    scanf("%d", &pos);

    struct node *t = head;
    if(pos == 1) {
        head = head->next;
        if(head) head->prev = NULL;
        free(t);
    } else {
        for(i = 1; i < pos && t; i++)
            t = t->next;
        if(t) {
            if(t->prev) t->prev->next = t->next;
            if(t->next) t->next->prev = t->prev;
            free(t);
        }
    }
    display();
}

void reverse() {
    struct node *t = head, *temp = NULL;
    while(t) {
        temp = t->prev;
        t->prev = t->next;
        t->next = temp;
        t = t->prev;
    }
    if(temp) head = temp->prev;
    display();
}

int main() {
    int n, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    create(n);

    while(1) {
        printf("\n1.Insert\n2.Delete\n3.Reverse\n4.Display\n5.Exit\nEnter choice: ");
        scanf("%d", &choice);

        if(choice == 1) insertPos();
        else if(choice == 2) deletePos();
        else if(choice == 3) reverse();
        else if(choice == 4) display();
        else if(choice == 5) break;
        else printf("Invalid choice\n");
    }

    return 0;
}
