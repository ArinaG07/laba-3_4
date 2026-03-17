#include "CubeSummator.h"

using namespace std;

long long CubeSummator::transform(int i) const {
    return static_cast<long long>(i) * i * i;
}