#ifndef BSTREE_H
#define BSTREE_H

//Include the header from datatype in order to be able to use previously set key and data types
#include "datatype.h"

//Define a node structure in BST
typedef struct BStree_node {
    Key key;
    Data data; 
    //Pointer to left child node
    struct BStree_node *left;
    //Pointer to the right child node
    struct BStree_node *right;
} BStree_node;

//Define a pointer to the root node
typedef BStree_node** BStree;

//Initialize the BST while also returning the root node 
BStree bstree_ini(void);

// Insert a key-data pair into the binary search tree, if the key is already in the tree, do nothing
void bstree_insert(BStree bst, Key key, Data data);

//Search for key in BST, if found return the data if not return NULL
Data bstree_search(BStree bst, Key key);

// Print each node's key and data (using in-irder traversal)
void bstree_traverse(BStree bst);

//Free all the dynamically allocated memory in the BST
void bstree_free(BStree bst);

//Create a new node with stated key and data 
BStree_node* new_node(Key key, Data data);

#endif  // BSTREE_H

