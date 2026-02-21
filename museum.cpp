#include "museum.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

museum::museum() {
    expositions[0]= tickets("Arheology", 48);
    expositions[1]= tickets("Geology", 25);
    expositions[2]= tickets("Panteology", 60);
    expositions[3]= tickets("Zoology", 45);
    expositions[4]= tickets("Botanice", 52);
    TotalPrice = 0;
    srand(time(0));
    id = rand() % 900000 + 100000;
}
void museum::showExpositions() {
    cout<<"Available expositions:"<<endl;
    for (int i=0; i<5; i++) {
        cout<<i+1<<'.'<<expositions[i].getname()
            <<'-'<<expositions[i].getprice()<<endl;
    }
}
void museum::buyTickets() {
    showExpositions();
    int choice;
    cout<<"Enter exposition (1-5, 0-end)"<<endl;
    while (true) {
        cin>>choice;
        if (choice==0) break;
        if (choice>=1 && choice<=5) {
            TotalPrice += expositions[choice-1].getprice();
            cout<<"Added!Your current sum is "<<TotalPrice<<endl;
        }
        else {
            cout<<"Invalid choice"<<endl;
        }
        cout<<"Enter exposition (1-5, 0-end)"<<endl;
    }
}
void museum::printTickets() {
    cout << "=== Your ticket ===" << endl;
    cout << "ID: " << id << endl;
    cout << "Sum: " << TotalPrice << endl;
}
