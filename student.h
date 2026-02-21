#ifndef UNTITLED6_STUDENT_H
#define UNTITLED6_STUDENT_H
#include <iostream>
using namespace std;


class student {
private:
    string name;
    string group;
    int energy;
    int education = 0;
    const int ENOUGH_ENERGY = 100;
    string get_energy;
public:
    int hours;
    student(string name, string group, int energy);
    int getEnergy(string get_energy);
    int getEducation(int hours);
    void print();

};


#endif //UNTITLED6_STUDENT_H