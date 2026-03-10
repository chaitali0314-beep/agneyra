#include <iostream>
#include <vector>
#include <fstream>
#include <windows.h>

using namespace std;

struct Product{
    int id;
    string name;
    int qty;
};

vector<Product> items;

void color(int c){
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void addProduct(){
    Product p;

    cout<<"Enter Product ID: ";
    cin>>p.id;

    cout<<"Enter Product Name: ";
    cin>>p.name;

    cout<<"Enter Quantity: ";
    cin>>p.qty;

    items.push_back(p);

    color(10);
    cout<<"Product Added\n";
    color(7);
}

void showProducts(){

    if(items.empty()){
        cout<<"No Products\n";
        return;
    }

    for(auto &p:items){
        cout<<"ID: "<<p.id
            <<" Name: "<<p.name
            <<" Qty: "<<p.qty<<endl;
    }
}

void saveFile(){

    ofstream file("inventory.txt");

    for(auto &p:items){
        file<<p.id<<" "
            <<p.name<<" "
            <<p.qty<<endl;
    }

    file.close();

    cout<<"Saved to File\n";
}

void loadFile(){

    ifstream file("inventory.txt");

    Product p;

    while(file>>p.id>>p.name>>p.qty){
        items.push_back(p);
    }

    file.close();

    cout<<"File Loaded\n";
}

int main(){

    int choice;

    while(true){

        color(14);
        cout<<"\n===== INVENTORY SYSTEM =====\n";
        color(7);

        cout<<"1 Add Product\n";
        cout<<"2 Show Products\n";
        cout<<"3 Save File\n";
        cout<<"4 Load File\n";
        cout<<"5 Exit\n";

        cout<<"Enter Choice: ";
        cin>>choice;

        switch(choice){

            case 1: addProduct(); break;
            case 2: showProducts(); break;
            case 3: saveFile(); break;
            case 4: loadFile(); break;

            case 5:
                color(10);
                cout<<"\n====================\n";
                cout<<"  THANK YOU\n";
                cout<<" Internship Project\n";
                cout<<"====================\n";
                return 0;

            default:
                color(12);
                cout<<"Invalid Choice\n";
                color(7);
        }
    }
}