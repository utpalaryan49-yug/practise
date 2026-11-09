#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*Next;

    Node(int value){
        data = value;
        Node*Next;
    }
};
int main () {
    Node* node1= new Node(19);
    cout<<node1 -> data <<endl;
    cout<<node1 -> Next << endl;
    return 0;
}