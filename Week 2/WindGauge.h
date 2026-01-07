#ifndef WINDGAUGE_H
#define WINDGAUGE_H

#include <iostream>
#include <deque>

class WindGauge
{
public:
    WindGauge(int period = 12);
    void currentWindSpeed(int speed);
    int highest() const;
    int lowest() const;
    int average() const;
    void dump() const;

private:
    std::deque<int> history;
    int period;
    int sum;
    int min;
    int max;
};

#endif