#pragma once
#include "Node.hpp"
#include <iostream>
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
    void printInOrder(Node*& root){
        if(!root) return;

        printInOrder(root->left);
        std::cout<<root->data<<" ";
        printInOrder(root->right);
    }

public:
    Tree() : root(nullptr) {}
    Tree(int data){
        root = new Node(data);
    }
    void push(int value){
        addNode(this->root, value);
    }

    void printInOrder(){
        printInOrder(this->root);
    }
    
};