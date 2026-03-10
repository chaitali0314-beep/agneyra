#include <iostream>
#include <vector>
#include <string>
#include <windows.h>

using namespace std;

class Book {
public:
    int id;
    string name;
    bool issued;

    Book(int i, string n) {
        id = i;
        name = n;
        issued = false;
    }
};

vector<Book> library;

void color(int c){
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void addBook() {
    int id;
    string name;

    cout<<"Enter Book ID: ";
    cin>>id;
    cin.ignore();

    cout<<"Enter Book Name: ";
    getline(cin,name);

    library.push_back(Book(id,name));

    color(10);
    cout<<"Book Added Successfully!\n";
    color(7);
}

void showBooks() {
    if(library.empty()){
        cout<<"No Books Available\n";
        return;
    }

    for(auto &b : library){
        cout<<"ID: "<<b.id<<" | "<<b.name;
        if(b.issued)
            cout<<" | Issued";
        else
            cout<<" | Available";
        cout<<endl;
    }
}

void issueBook(){
    int id;
    cout<<"Enter Book ID: ";
    cin>>id;

    for(auto &b : library){
        if(b.id==id){
            if(!b.issued){
                b.issued=true;
                cout<<"Book Issued\n";
            }else{
                cout<<"Already Issued\n";
            }
            return;
        }
    }

    cout<<"Book Not Found\n";
}

void returnBook(){
    int id;
    cout<<"Enter Book ID: ";
    cin>>id;

    for(auto &b : library){
        if(b.id==id){
            b.issued=false;
            cout<<"Book Returned\n";
            return;
        }
    }

    cout<<"Book Not Found\n";
}

int main(){

    int choice;

    while(true){

        color(11);
        cout<<"\n====== LIBRARY MANAGEMENT ======\n";
        color(7);

        cout<<"1. Add Book\n";
        cout<<"2. Show Books\n";
        cout<<"3. Issue Book\n";
        cout<<"4. Return Book\n";
        cout<<"5. Exit\n";

        cout<<"Enter Choice: ";
        cin>>choice;

        switch(choice){

            case 1: addBook(); break;
            case 2: showBooks(); break;
            case 3: issueBook(); break;
            case 4: returnBook(); break;

            case 5:
                color(10);
                cout<<"\n====================\n";
                cout<<"   THANK YOU\n";
                cout<<"  Visit Again\n";
                cout<<"====================\n";
                return 0;

            default:
                color(12);
                cout<<"Invalid Choice\n";
                color(7);
        }
    }
}