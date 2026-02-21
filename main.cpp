#include <iostream>
#include "engine.h"

using namespace std;

int main() {

    engine e(80);   // создаём двигатель с 80 энергии
    cout << "Start condition:" << endl;
    e.print();

    e.charge(30);
    e.print();

    e.charge();
    e.print();

    if (e.stop())
        cout << "Двигатель требует остановки!\n";
    return 0;
}