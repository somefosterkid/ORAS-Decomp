#ifndef DLL_KAWAIGARI_CLUSTER_H
#define DLL_KAWAIGARI_CLUSTER_H
#include "types.h"

// A point in the table of start positions (data of DllKawaigari).
struct KawaigariPoint {
    s32 x;
    s32 y;
};

// One cluster of touch points: coordinate sums, mean (24.8 fixed) and count.
struct KawaigariCluster {
    s32 sumX;
    s32 sumY;
    s32 x;
    s32 y;
    s32 count;
};

// Counts and results that follow the touch points of an area.
struct KawaigariStrokeInfo {
    s32 numPoints;
    s32 numClusters;
    KawaigariPoint center;
    KawaigariPoint screen;
};

// Touch points of one of the three areas (0x1018 bytes).
struct KawaigariStroke {
    KawaigariPoint points[0x200];
    KawaigariStrokeInfo info;
};

#endif
