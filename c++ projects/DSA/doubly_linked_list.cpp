#include <iostream>
using namespace std;

class Node{
    public:
        int key;
        int data;
        Node *next;
        Node *prev;

        Node(){
            key = 0;
            data = 0;
            prev = NULL;
            next = NULL;
        }

        Node(int k, int d){
            key = k;
            data = d;
            next = NULL;
            prev = NULL;
        }
};

class DoublyLinkedList{
    public:
        Node *head;

        DoublyLinkedList(){
            head = NULL;
        }

        DoublyLinkedList(Node *n){
            head = n;
        }

        //If node exists
        Node *NodeExists(int k){
            Node *temp = NULL;
            Node *ptr = head;

            while (ptr != NULL){
                if(ptr->key == k){
                    temp = ptr;
                }
                ptr = ptr->next;
            }

            return temp;
        }

        //append a node to the list 
        void AppendNode(Node *n){
            if(NodeExists(n->key) != NULL){
                cout << "Error: Node already exists with key value: " << n->key << endl;
            }
            else{
                if(head == NULL){
                    head = n;
                    cout << "Node appended\n";
                }
                else{
                    Node *ptr = head;
                    while(ptr->next != NULL){
                        ptr = ptr->next;
                    }
                    ptr->next = n;
                    n->prev = ptr;
                    cout << "Node appended\n";
                }
            }
        }

        //add a node at the start(prepend)
        void PrependNode(Node *n){
            if(NodeExists(n->key) != NULL){
                cout << "Node already exists with the specified key, try another\n";
            }
            else{
                head->prev = n;
                n->next = head;
                
                head = n;
                cout << "Node prepended\n";
            }
        }

        //to insert a node after another one
        void InsertNode(int k, Node *n){
            Node *ptr = NodeExists(k);
            Node *temp = ptr->next;
            if(ptr == NULL){
                cout << "Node exists with value: "<< k << endl;
            }
            else{
                if(NodeExists(n->key) != NULL){
                cout << "Error: Node already exists with key value: " << n->key << endl;
                }
                else{
                    temp->prev = n;
                    n->next = temp;
                    n->prev = ptr;
                    ptr->next = n;
                    cout << "Node inserted\n";
                }
            }
        }

        //to delete a specified node
        void deleteNodeByKey(int k){
            Node *temp = NULL;
            Node *prevptr = head;
            Node *currentptr = head->next;
            if(head == NULL){
                cout << "Aleady empty\n";
            }
            else{
                if(head->key == k){
                    head = head->next;
                    cout << "Node unlinked\n";
                }
                else{
                    while(currentptr != NULL){
                        if(currentptr->key==k){
                            temp = currentptr;
                            currentptr = NULL;
                        }
                        else{
                            prevptr = prevptr->next;
                            currentptr = currentptr->next;
                        }
                    }
                    if(temp != NULL && temp->next != NULL){
                        Node *nextInLine = temp->next;
                        prevptr->next = nextInLine;
                        nextInLine->prev = prevptr;
                        cout << "Node unlinked\n";
                    }else if(temp != NULL && temp->next == NULL){
                        prevptr->next = NULL;
                        cout << "Node Unlinked\n";
                    }
                    else{
                        cout << "Node doesn't exist with key value\n";
                    }
                }
            }
        }

        //update node by key
        //my method
        // void updateNodeByKey(int k, int d){
        //     if(NodeExists(k) == NULL){
        //         cout << "Error: Node doesn't exist\n";
        //     } else{
        //         Node *temp = NodeExists(k);
        //         temp->data = d;
        //         cout << "Data updated successfully\n";
        //     }
        // }

         void updateNodeByKey(int k, int d){
            Node *ptr = NodeExists(k);
            if(ptr!=NULL){
                ptr->data = d;
                cout << "Data updated successfully\n";
            }
            else{
                cout << "Node doesn't exist with key value\n";
            } 
        }

        //print the entie list
        void PrintList(){
            if(head == NULL){
                cout << "The list is already empty\n";
            } else{
                cout << "\nDoubly linked lists: ";
                Node *temp = head;
                while(temp != NULL){
                    cout << "(" << temp->key << " : " << temp->data << ") --> ";
                    temp = temp->next;
                }
                // cout << "\nEnd of List\n";
            }
        }

};

int main(){

    DoublyLinkedList d;
    int option, key1, k1, data1;
    do{
        cout << "\nWhat operation do you want to perform? Select option number. Enter 0 to exit.\n";
        cout << "1. AppendNode()\n";
        cout << "2. PrependNode()\n";
        cout << "3. InsertNodeAfter()\n";
        cout << "4. DeleteNodeByKey()\n";
        cout << "5. UpdateNodeByKey()\n";
        cout << "6. Print()\n";
        cout << "7. Clear Screen\n";

        cin >> option;
        Node *n1 = new Node();

        switch (option)
        {
        case 0:
            /* code */
            break;
        case 1:
            cout << "Append Node operation, ente the key and data of the Node to be appended\n";
            cin >> key1;
            cin >> data1;
            n1->key = key1;
            n1->data = data1;
            d.AppendNode(n1);
            // cout << "Node Appended!!";
            break;
        case 2:
            cout << "Prepend Node, enter the key and data of the Node to be prepended\n";
            cin >> key1;
            cin >> data1;
            n1->key = key1;
            n1->data = data1;
            d.PrependNode(n1);
            // cout << "Node prepended\n";
            break;
        case 3:
            cout << "Insert Node after operation; \n Enter the key of the node you would like it to be after\n";
            cin >> k1;
            cout << "Enter the key and data of the node you would like to insert\n";
            cin >> key1;
            cin >> data1;
            n1->key = key1;
            n1->data = data1;
            d.InsertNode(k1, n1);
            // cout << "Node inserted after node with key: " << k1 << endl;
            break;
        case 4:
            cout << "Delete Node operation;\n Enter the key of the node you would like to delete\n";
            cin >> k1;
            d.deleteNodeByKey(k1);
            cout << "Node Deleted\n";
            break;
        case 5:
            cout <<"Update Node Operation;\n Insert the key and data of the node you would like to update\n";
            cin >> k1;
            cin >> data1;
            d.updateNodeByKey(k1, data1);
            // cout << "Node Updated\n";
            break;
        case 6:
            cout << "Print Operation\n";
            d.PrintList();
            // cout << "End of List!!!\n";
            break;
        case 7:
            system("cls");
        default:
            break;
        }
    } while(option != 0);

    cout << "GET IN JOOR!!!\n";
    return 0;
}