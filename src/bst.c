#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "bst.h"

Node *createNode(const char *name)
{
    Node *newNode = malloc(sizeof(Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed.\n");
        exit(EXIT_FAILURE);
    }

    strcpy(newNode->station.name, name);

    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

Node *insertNode(Node *root, const char *name)
{
    if (root == NULL)
    {
        return createNode(name);
    }

    int comparison = strcmp(name, root->station.name);

    if (comparison < 0)
    {
        root->left = insertNode(root->left, name);
    }
    else if (comparison > 0)
    {
        root->right = insertNode(root->right, name);
    }

    // Duplicate names are ignored

    return root;
}

Node *findMin(Node *root)
{
    while (root != NULL && root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

Node *deleteNode(Node *root, const char *name)
{
    if (root == NULL)
    {
        return NULL;
    }

    int comparison = strcmp(name, root->station.name);

    if (comparison < 0)
    {
        root->left = deleteNode(root->left, name);
    }
    else if (comparison > 0)
    {
        root->right = deleteNode(root->right, name);
    }
    else
    {
        /* Case 1: No left child */
        if (root->left == NULL)
        {
            Node *temp = root->right;
            free(root);
            return temp;
        }

        /* Case 2: No right child */
        if (root->right == NULL)
        {
            Node *temp = root->left;
            free(root);
            return temp;
        }

        /* Case 3: Both children */
        Node *temp = findMin(root->right);

        strcpy(root->station.name, temp->station.name);

        root->right = deleteNode(root->right, temp->station.name);
    }

    return root;
}

Node *searchNode(Node *root, const char *name)
{
    if (root == NULL)
    {
        return NULL;
    }

    int comparison = strcmp(name, root->station.name);

    if (comparison == 0)
    {
        return root;
    }

    if (comparison < 0)
    {
        return searchNode(root->left, name);
    }

    return searchNode(root->right, name);
}

void printTree(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    printTree(root->left);

    printf("%s\n", root->station.name);

    printTree(root->right);
}

void freeTree(Node *root)
{
    if (root == NULL)
    {
        return;
    }

    freeTree(root->left);
    freeTree(root->right);

    free(root);
}