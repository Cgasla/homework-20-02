#include "student.h"
#include <iostream>
using namespace std;

student::student(string name, string group, int energy) {
    this->name = name;
    this->group = group;
    this->energy = energy;
}
int student::getEnergy(string s) {
    this -> get_energy = s;
    if (s=="sleep" || s=="eat") {
        energy += 600;
    }
    return energy;
}
int student::getEducation(int hours) {
    if (energy>ENOUGH_ENERGY) {
        energy -= hours*200;
        education += 1;
    }
    return energy;
}
void student::print() {
    cout << "===Your Student==="<<endl;
    cout << "Name: "<<name<<endl;
    cout << "Group: "<<group<<endl;
    cout << "Energy: "<<energy<<endl;
    cout <<"Intelligence: "<< education <<endl;
}
