#ifndef BST_H
#define BST_H

#include "station.h"

typedef struct Node {
    Station station;
    struct Node *left;
    struct Node *right;
} Node;

// Function declarations
Node *createNode(const char *name);

Node *insertNode(Node *root, const char *name);

Node *searchNode(Node *root, const char *name);

Node *deleteNode(Node *root, const char *name);

Node *findMin(Node *root);

void printTree(Node *root);

void freeTree(Node *root);

#endif