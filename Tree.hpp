#pragma once
#include "Node.hpp"
class Tree{
    Node* root;

public:
    Tree():root(nullptr){}
    Tree(int data){
        root=new Node(data);
        
    }
};