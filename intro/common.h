#ifndef __common_h__
#define __common_h__

#include <chrono>
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

double GetTime() {
    auto now = std::chrono::high_resolution_clock::now();
    auto epoch = now.time_since_epoch();
    return std::chrono::duration<double>(epoch).count();
}

// Spin for given number of seconds
void Spin(int howlong) {
    double t = GetTime();
    while ((GetTime() - t) < (double) howlong)
        ;   // just burn CPU
}

#endif
