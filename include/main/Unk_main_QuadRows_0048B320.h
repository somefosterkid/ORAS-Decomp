#ifndef MAIN_UNK_MAIN_QUADROWS_0048B320_H
#define MAIN_UNK_MAIN_QUADROWS_0048B320_H
#include "types.h"
// four floats copied as one unit
struct Unk_main_Float4_0048B320 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    Unk_main_Float4_0048B320(const Unk_main_Float4_0048B320 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    Unk_main_Float4_0048B320 &operator=(const Unk_main_Float4_0048B320 &o) {
        f32 a = o.x;
        f32 b = o.y;
        f32 c = o.z;
        f32 d = o.w;
        x = a;
        y = b;
        z = c;
        w = d;
        return *this;
    }
};
// four rows, copied to a local as a whole
struct Unk_main_QuadRows {
    Unk_main_Float4_0048B320 m_0;
    Unk_main_Float4_0048B320 m_1;
    Unk_main_Float4_0048B320 m_2;
    Unk_main_Float4_0048B320 m_3;
};
// the part of data_00631140 that is known: the rows at 0x78
struct Unk_main_QuadRowsData {
    u8 m_00[0x78];
    Unk_main_QuadRows m_78;
};
#endif
