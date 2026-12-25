#include<iostream>
#include<cstdlib>
#include<fstream>
using namespace std;

struct node{
    int data;
    node* prev;
    node* next;
};

void menu(int &choice);
void saveToFile(node* head);
node* loadFromFile();

int main(){
    node* head = loadFromFile();  
    node* temp;
    node* newnode;
    int choice, value;

    while(1){
        menu(choice);

        switch(choice){
            case 1:
                //insert at beginning
                cout<<"\n enter value to insert at beginning :";
                cin>>value;
                newnode = (node*)malloc(sizeof(node));
                newnode->data = value;
                newnode->prev = NULL;
                newnode->next = head;
                if(head != NULL){
                    head->prev = newnode;
                }
                head = newnode;
                break;

            case 2:
                //insert at the end
                cout<<"\n enter value to insert at ending :";
                cin>>value;
                newnode = (node*)malloc(sizeof(node));
                newnode->data = value;
                newnode->next = NULL;
                if(head == NULL){
                    newnode->prev = NULL;
                    head = newnode;
                }else{
                    temp = head;
                    while(temp->next != NULL){
                        temp = temp->next;
                    }
                    temp->next = newnode;
                    newnode->prev = temp;
                }
                break;

            case 3:
                //delete from the beginning
                if(head == NULL){
                    cout<<"\n list is empty";
                }else{
                    temp = head;
                    head = head->next;
                    if(head != NULL){
                        head->prev = NULL;
                    }
                    free(temp);
                    cout<<"\n node deleted from the beginning";
                }
                break;

            case 4:
                //delete from the ending
                if(head == NULL){
                    cout<<"\n list is empty";
                }else if(head->next == NULL){
                    free(head);
                    head = NULL;
                    cout<<"\n node deleted from the end";
                }else{
                    temp = head;
                    while(temp->next != NULL){
                        temp = temp->next;
                    }
                    temp->prev->next = NULL;
                    free(temp);
                    cout<<"\n node deleted from the end";
                }
                break;

            case 5:
                //display list forward
                if(head == NULL){
                    cout<<"\n list is empty";
                }else{
                    cout<<"\n list(forward) :";
                    for(temp = head; temp != NULL; temp = temp->next){
                        cout<<temp->data<<"<->";
                    }
                    cout<<"NULL";
                }
                break;

            case 6:
                //display list backward
                if(head == NULL){
                    cout<<"\n list is empty";
                }else{
                    temp = head;
                    while(temp->next != NULL){
                        temp = temp->next;
                    }
                    cout<<"\n list(backward) :";
                    while(temp != NULL){
                        cout<<temp->data<<"<->";
                        temp = temp->prev;
                    }
                    cout<<"NULL";
                }
                break;

            case 7:
                exit(0);

            default:
                cout<<"\n invalid number entered , please try again";
        }
        saveToFile(head);
    }
}

void menu(int &choice){
    cout<<"\n\n\n MENU :  \n";
    cout<<"\033[3m"<<"----------------------- \n";
    cout<<"\033[33m"<<"[1] insert at beginning \n";
    cout<<"\033[33m"<<"[2] insert at ending \n";
    cout<<"\033[33m"<<"[3] delete from the beginning \n";
    cout<<"\033[33m"<<"[4] delete from the ending \n";
    cout<<"\033[33m"<<"[5] display forward \n";
    cout<<"\033[33m"<<"[6] display backward \n";
    cout<<"\033[33m"<<"[7] exit \n\n";
    cout<<"\033[37m"<<"----------------------- \n";
    cout<<"\033[32m"<<"enter your choice :"<<"\033[0m";
    cin>>choice;
}

void saveToFile(node* head){
    ofstream file("list.txt");
    if(!file){
        cout<<"\n could not open file";
        return;
    }
    for(node* t = head; t != NULL; t = t->next){
        file<<t->data<<"<->";
    }
    file<<"NULL\n";
}

node* loadFromFile(){
    ifstream file("list.txt");
    node* head = NULL;
    node* tail = NULL;
    int value;

    while(file>>value){          
        file.ignore(3);          
        node* newnode = (node*)malloc(sizeof(node));
        newnode->data = value;
        newnode->next = NULL;
        newnode->prev = tail;
        if(head == NULL){
            head = newnode;
        }else{
            tail->next = newnode;
        }
        tail = newnode;
    }
    return head;
}