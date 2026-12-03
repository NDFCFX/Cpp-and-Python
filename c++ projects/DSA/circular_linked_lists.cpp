//I'm back babyyyy
//never forget that the first thing to do after creating a class is to declare an access specifier; i.e. public or private
#include <iostream>

using namespace std;

class Node{
    public:
        int key;
        int data;
        Node *next;

        Node(){
            key = 0;
            data = 0;
            next = NULL;
        }
        Node(int k, int d){
            key = k;
            data = d;
        }
};

class CircularLinkedList{
    public:
        Node *head;

        CircularLinkedList(){
            head = NULL;
        }

        Node *nodeExists(int k){
            Node *temp = NULL;
            Node *ptr = head;

            if(ptr == NULL){
                return temp;
            } else{
                do{
                    if(ptr->key == k){
                        temp = ptr;
                    }
                    ptr = ptr->next;
                } while (ptr != head);

                return temp;
            }
        }

        void appendNode(Node *n){
            if(nodeExists(n->key) != NULL){
                cout << "Node already with the same key value, enter one with a different key\n";
            } else{
                if(head == NULL){
                    head = n;
                    n->next = head;
                    cout << "Node appended at head position\n";
                } else{
                    Node *ptr = head;
                    while(ptr->next != head){
                        ptr = ptr->next;
                    }
                    ptr->next = n;
                    n->next = head;
                    cout << "Node appended\n";
                }
            }
        }

        void prependNode(Node *n){
            if(nodeExists(n->key) != NULL){
                cout << "Node already with the same key value, enter one with a different key\n";
            } else{
                Node *ptr = head;
                if(ptr->next != head){
                    ptr = ptr->next;
                }
                ptr->next = n;
                n->next = head;
                head = n;
                cout << "Node prepended\n";
            }
        }

        void insertNode(int k, Node *n){
            Node *ptr = nodeExists(k);
            if(ptr == NULL){
                cout << "No node exists with the key " << k << endl; 
            } else{
                if(nodeExists(n->key) != NULL){
                    cout << "Node already with the same key value, enter one with a different key\n";
                } else{
                    if(ptr->next == head){
                        ptr->next = n;
                        n->next = head;
                        cout << "Node inserted\n";
                    } else{
                        Node *temp = ptr->next;
                        ptr->next = n;
                        n->next = temp;
                        cout << "Node inserted\n";
                    }
                }
            }
        }

        void deleteNodeByKey(int k){
            if(head == NULL){
                cout << "Aleady empty\n";
            }
            else if(head != NULL){
                if(head->key == k){
                    head = head->next;
                    cout << "Node unlinked\n";
                }
                else{
                    Node *temp = NULL;
                    Node *prevptr = head;
                    Node *currentptr = head->next;
                    while(currentptr != NULL){
                        if(currentptr->key==k){
                            temp = currentptr;
                            currentptr = NULL;
                        } 
                        else if(currentptr->next == head){
                            currentptr = NULL;
                        }
                        else{
                            prevptr = prevptr->next;
                            currentptr = currentptr->next;
                        }
                    }
                    if(temp!=NULL){
                        prevptr->next = temp->next;
                        cout << "Node unlinked\n";
                    }
                    else if(temp == NULL && currentptr->next == head){
                        prevptr->next = head;
                        cout << "Node unlinked\n";
                    }
                    else{
                        cout << "Node doesn't exist with key value\n";
                    }
                }
            }
        }

        void updateNodeByKey(int k, int d){
            Node *ptr = nodeExists(k);
            if(ptr == NULL){
                cout << "No node exists with key value " << k << endl;
            }
            else{
                ptr->data = d;
                cout << "Node Updated\n";
            }
        }

        void printList(){
            if(head == NULL){
                cout << "No nodes in circular linked list\n";
            }
            else{
                cout << "\nCircular linked lists: ";
                Node *temp = head;

                do{
                    cout << "(" << temp->key << " : " << temp->data << ") --> ";
                    temp = temp->next;
                }while(temp != head);
            }
        }
};

int main(){
    CircularLinkedList c;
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
            c.appendNode(n1);
            // cout << "Node Appended!!";
            break;
        case 2:
            cout << "Prepend Node, enter the key and data of the Node to be prepended\n";
            cin >> key1;
            cin >> data1;
            n1->key = key1;
            n1->data = data1;
            c.prependNode(n1);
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
            c.insertNode(k1, n1);
            // cout << "Node inserted after node with key: " << k1 << endl;
            break;
        case 4:
            cout << "Delete Node operation;\n Enter the key of the node you would like to delete\n";
            cin >> k1;
            c.deleteNodeByKey(k1);
            // cout << "Node Deleted\n";
            break;
        case 5:
            cout <<"Update Node Operation;\n Insert the key and data of the node you would like to update\n";
            cin >> k1;
            cin >> data1;
            c.updateNodeByKey(k1, data1);
            // cout << "Node Updated\n";
            break;
        case 6:
            cout << "Print Operation\n";
            c.printList();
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