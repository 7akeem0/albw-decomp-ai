#ifndef ASTRA_ROUND10_RANDOM_RANGE_H
#define ASTRA_ROUND10_RANDOM_RANGE_H
#include "../motion_actor.h"

extern "C" unsigned func_00111A64(RandomSource*);

inline unsigned randU32(RandomSource* random, unsigned limit) {
    return static_cast<unsigned>((static_cast<unsigned long long>(func_00111A64(random)) * limit) >> 32);
}
#endif
