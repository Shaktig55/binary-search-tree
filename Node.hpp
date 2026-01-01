#pragma once

class Node {

    int data;
    Node* left;
    Node* right;
public:
    Node():data(0), left(nullptr), right(nullptr){}
    Node(int value):Node(){
        this->data=value;
    }
        void setData(int data){
            this->data=data;
        }
        void setLeft(Node* left){
            this->left=left;
        }
        void setRight(Node* right){
            this->right=right;
        }
        int getData(){
            return this->data;
        }
        Node* getLeft(){
            return this->left;
        }
        Node* getRight(){
            return this->right;
        }
};