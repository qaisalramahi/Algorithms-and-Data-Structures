#include "WindGauge.h"
#include <iostream>
#include <algorithm>
using namespace std;

WindGauge::WindGauge(int period){
    sum=0;
    max=0;
    min=INT_MAX;
}

void WindGauge::currentWindSpeed(int speed) {
    history.push_back(speed);
    sum += speed;
    min = std::min(min, speed);
    max = std::max(max, speed);
    if (history.size() > period) {
        int oldest = history.front();
        history.pop_front();
        sum -= oldest;
        min = *min_element(history.begin(), history.end());
        max = *max_element(history.begin(), history.end());
    }
}

int WindGauge::highest() const {
    return max;
}

int WindGauge::lowest() const {
    return min;
}

int WindGauge::average() const {
    return sum / history.size();
}

void WindGauge::dump() const {
    cout << "Lowest: " << lowest() << ", Highest: " << highest() 
    << ", Average: " << average() << endl;
}