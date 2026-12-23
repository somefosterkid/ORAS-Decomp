#ifndef INCLUDE_BBOX3_H
#define INCLUDE_BBOX3_H

#include "Vec3.h"

// An axis-aligned box: the two corners as sub_main_004ED824 writes them ("$BBoxMinMax" node parameter).
struct BBox3 {
    Vec3 min;
    Vec3 max;
};

#endif
