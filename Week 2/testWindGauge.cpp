#include <iostream>
#include "WindGauge.h"

int main() {
    WindGauge gauge;

    gauge.currentWindSpeed(15);
    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(12);
    gauge.currentWindSpeed(15);
    gauge.currentWindSpeed(15);
    gauge.dump();

    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(17);
    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(20);
    gauge.currentWindSpeed(17);
    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(15);
    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(20);
    gauge.dump();

    return 0;
}