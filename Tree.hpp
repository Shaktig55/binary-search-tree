#pragma once
#include "Node.hpp"
class Tree
{
    Node *root;

    void addNode(Node *&current, int value){
        if (!current){
            current = new Node(value);
            return;
        }

        if (value <= current->data){
            addNode(current->left, value);
            return;
        }else{
            addNode(current->right, value);
            return;
        }
    }

public:
    Tree() : root(nullptr) {}
    Tree(int data){
        root = new Node(data);
    }
    void push(int value){
        addNode(this->root, value);
    }
};