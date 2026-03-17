#include "SquareSummator.h"

using namespace std;

long long SquareSummator::transform(int i) const {
    return static_cast<long long>(i) * i;
}