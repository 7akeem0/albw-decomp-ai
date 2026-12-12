#ifndef ASTRA_R13_WORLD_RANDOM_H
#define ASTRA_R13_WORLD_RANDOM_H
#include "../round10/random_range.h"

struct WorldRandom {
    unsigned char prefix[0x660];
    RandomSource random;
};
extern WorldRandom* data_007124F0;
#endif
