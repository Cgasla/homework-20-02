#include <iostream>
#include "student.h"
using namespace std;
int main() {
    student Alisa("alisa", "ph", 700);
    Alisa.print();
    Alisa.getEducation(3);
    Alisa.print();
    Alisa.getEnergy("sleep");
    Alisa.print();
    return 0;
}