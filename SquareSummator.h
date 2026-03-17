#ifndef SQUARESUMMATOR_H
#define SQUARESUMMATOR_H

#include "Summator.h"

using namespace std;

class SquareSummator : public Summator {
public:
    long long transform(int i) const override;
};

#endif