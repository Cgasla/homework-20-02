#ifndef UNTITLED6_TICKETS_H
#define UNTITLED6_TICKETS_H
#include <iostream>
using namespace std;


class tickets {
    private:
        string name;
        int price;
    public:
        tickets();
        tickets(string name, int price);
        string getname();
        int getprice();
};


#endif //UNTITLED6_TICKETS_H