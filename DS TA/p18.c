#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Trie {
    struct Trie *child[26];
    int end;
};

struct Trie* newNode() {
    struct Trie *t = (struct Trie*)malloc(sizeof(struct Trie));
    for(int i = 0; i < 26; i++)
        t->child[i] = NULL;
    t->end = 0;
    return t;
}

void insert(struct Trie *root, char word[]) {
    struct Trie *t = root;
    for(int i = 0; word[i] != '\0'; i++) {
        int idx = word[i] - 'a';
        if(t->child[idx] == NULL)
            t->child[idx] = newNode();
        t = t->child[idx];
    }
    t->end = 1;
}

int search(struct Trie *root, char word[]) {
    struct Trie *t = root;
    for(int i = 0; word[i] != '\0'; i++) {
        int idx = word[i] - 'a';
        if(t->child[idx] == NULL)
            return 0;
        t = t->child[idx];
    }
    return t->end;
}

int main() {
    struct Trie *root = newNode();
    int n;
    char word[50];

    printf("Enter number of words to insert: ");
    scanf("%d", &n);

    printf("Enter words:\n");
    for(int i = 0; i < n; i++) {
        scanf("%s", word);
        insert(root, word);
    }

    printf("Enter word to search: ");
    scanf("%s", word);

    if(search(root, word))
        printf("Found\n");
    else
        printf("Not Found\n");

    return 0;
}
