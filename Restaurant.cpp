#include"restaurant.h"

adrNode createNode(infotype x){
    adrNode p = new Node;
    p->info = x;
    p->child = NULL;
    p->sibling = NULL;
    return p;
};

void connectSiblings(adrNode node, adrNode p){
    if(node->sibling == NULL){
        node->sibling = p;
    }else{
        connectSiblings(node->sibling, p);
    }
}

void insertNode(adrNode parent, adrNode p){
    if(parent->child == NULL){
        parent->child = p;
    }else{
        connectSiblings(parent->child, p);
    }
}

void printTree(adrNode root, int level) {
    if (root == NULL) return;

    for (int i = 0; i < level; i++) {
        cout << "    ";
    }

    if (level == 0) cout << "[RESTO] ";
    else if (level == 1) cout << "|- [MENU] ";
    else cout << "-> [BAHAN] ";


    cout << root->info << endl;

    printTree(root->child, level + 1);

    printTree(root->sibling, level);
}
