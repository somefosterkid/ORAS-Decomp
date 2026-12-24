#ifndef DLLKAWAIGARI_KGSTROKE_000050C4_H
#define DLLKAWAIGARI_KGSTROKE_000050C4_H
#include "types.h"
// Touch points and their clusters (names guessed from use).
struct KgPoint_000050C4 {
    s32 x;
    s32 y;
};
struct KgCluster {
    KgPoint_000050C4 m_sum;
    KgPoint_000050C4 m_center;
    s32 m_num;
};
struct KgStroke {
    KgPoint_000050C4 m_points[0x200];
    s32 m_numPoints;
    s32 m_numClusters;
    KgPoint_000050C4 m_center;
    KgPoint_000050C4 m_screen;
};
#endif
