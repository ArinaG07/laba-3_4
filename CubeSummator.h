#ifndef CUBESUMMATOR_H
#define CUBESUMMATOR_H


#include "Summator.h"

using namespace std;

class CubeSummator : public Summator {
public:
    long long transform(int i) const override;
};

#endif