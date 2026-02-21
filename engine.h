//
// Created by Yana on 21/02/2026.
//

#ifndef UNTITLED5_ENGINE_H
#define UNTITLED5_ENGINE_H


class engine {
private:
    int energy;
    int Max_energy;
    int charged;
    int energy_consumed;
    const int MAXENERGY = 100;

public:
    engine(int energy);

    void charge(int charged);
    void charge();              // ← добавить
    bool energy_output(int energy_consumed);
    bool stop();
    void print();
};

#endif //UNTITLED5_ENGINE_H