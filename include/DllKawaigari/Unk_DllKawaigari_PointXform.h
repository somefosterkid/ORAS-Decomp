#ifndef G6_UNK_DLLKAWAIGARI_POINTXFORM_H
#define G6_UNK_DLLKAWAIGARI_POINTXFORM_H
#include "types.h"
// g6t900: DllKawaigari 0x0000D860 moves a list of 16-bit points by -offset and turns them by the (normalised)
// cos/sin pair in 1/128 fixed point: the transform record and the point lists it reads and writes.
struct Unk_DllKawaigari_PointXform {
    double m_x;        // +0x0 the offset subtracted (rounded to 1/128)
    double m_y;        // +0x8
    double m_cos;      // +0x10
    double m_sin;      // +0x18
};
struct Unk_DllKawaigari_PointList {
    s32 m_count;
    s16 *m_points;      // x, y pairs
};
#endif
