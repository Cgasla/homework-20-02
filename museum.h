#ifndef UNTITLED6_MUSEUM_H
#define UNTITLED6_MUSEUM_H
#include "tickets.h"
#include <iostream>
using namespace std;


class museum {
    private:
        tickets expositions[5];
        int TotalPrice;
        int id;
    public:
        museum();
        void showExpositions();
        void buyTickets();
        void printTickets();
};


#endif //UNTITLED6_MUSEUM_H