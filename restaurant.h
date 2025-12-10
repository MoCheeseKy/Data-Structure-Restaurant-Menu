#ifndef RESTAURANT_H_INCLUDED
#define RESTAURANT_H_INCLUDED

#include<iostream>
#include<string>

using namespace std;

typedef string infotype;
typedef struct Node *adrNode;

struct Node {
    infotype info;
    adrNode child;
    adrNode sibling;
};

adrNode createNode(infotype x);
void insertNode(adrNode parent, adrNode p);
void connectSiblings(adrNode node, adrNode p);
void printTree(adrNode root, int level);


#endif // RESTAURANT_H_INCLUDED
