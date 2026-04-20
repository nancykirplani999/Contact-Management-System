#include<iostream>
using namespace std;

struct ContactNode{
    string name;
    string phone;
    ContactNode*next;
};
class ContactBook{
    private:
    ContactNode*head;

    public:
    ContactBook() : head(nullptr) {}

    void addContact(const string& name,const string& phone){
        ContactNode*newContact = new ContactNode;
        newContact->name = name;
        newContact->phone = phone;
        newContact->next = nullptr;
        if(head == nullptr){
            head = newContact;
        }
        else{
            ContactNode*current = head;
            while(current->next != nullptr){
                current=current->next;
            }
            current->next= newContact;
        }
        cout << "Contact added successfully! \n";
    }

void displayContacts(){
    if(head == nullptr){
        cout << "no contact to display.\n";
    }
    ContactNode*current = head;
    cout << "Contact List:\n";
    while(current != nullptr){
        cout<< current->name << " - " << current->phone << endl;
        current = current->next;
    }
}
 
 void deleteContact(const string& name){
    if(head == nullptr){
        cout<< " No contacts to delete. \n";
        return;
    }
    if (head->name == name){
        ContactNode*temp = head;
        head = head->next;
        delete temp;
        cout << "Contact deleted successfully!\n";
        return;
    }
    ContactNode*current = head;
    while(current->next != nullptr && current->next->name != name){
        current = current->next;
    }
    if(current->next== nullptr){
        cout << "Contact not found.\n";
    }
    else{
        ContactNode*toDelete=current->next;
        current->next = toDelete->next;
        delete toDelete;
        cout << "Contact deleted successfully!\n";

    }
 }
};
int main(){
    ContactBook contactBook;
    int choice;
    do{
        cout << "\nContact Book Menu: \n";
        cout <<"1. Add Contact\n";
        cout <<"2. Display Contact\n";
        cout <<"3. Delete Contact\n";
        cout <<"4.Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        switch(choice){
            case 1:{
                string name,phone;
                cout << "Enter name:";
                cin >> name;

                cout << "Enter phone number:";
                cin >> phone;
                contactBook.addContact(name,phone);
                break;
            }
            case 2:
            contactBook.displayContacts();
            break;
            case 3: {
                string name;
                cout << "Enter contact name to delete: ";

                cin >> name;
                contactBook.deleteContact(name);
                break;
            }
            case 4:
            cout << "Exiting Contact Book. \n";
            break;
            default:
            cout<< "Invalid choice\n";
        }

    }
    while(choice != 4);
    return 0;
}