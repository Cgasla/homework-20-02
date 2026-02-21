#include <iostream>
#include "engine.h"
using namespace std;

engine::engine(int energy) {
    this->energy = energy;
    Max_energy = MAXENERGY;
}

void engine::charge(int charged) {
    this->charged = charged;
    if (energy+charged>MAXENERGY) {
        if (!stop()) {
            Max_energy = Max_energy - MAXENERGY*0.01;
            energy = Max_energy;

        }
    }
    else {
        energy += charged;
    }
}
bool engine::energy_output(int energy_consumed) {
    this->energy_consumed = energy_consumed;
    return energy >= energy_consumed * 1.1;
}
void engine::charge() {
    if (energy_output(energy_consumed)) {
        energy = energy-energy_consumed;
        if (energy < MAXENERGY*0.2){
            if (!stop()) {
                Max_energy = Max_energy - MAXENERGY*0.01;
            }
        }
    }
}
bool engine::stop() {
    return Max_energy<MAXENERGY*0.7;
}

void engine::print() {
    cout<<"Max_energy = "<<Max_energy<<endl;
    cout<<"energy = "<<energy<<endl;
}

