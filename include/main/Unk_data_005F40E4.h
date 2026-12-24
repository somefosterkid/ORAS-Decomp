#ifndef INCLUDE_UNK_DATA_005F40E4_H
#define INCLUDE_UNK_DATA_005F40E4_H
#include "types.h"
#include "Vec3.h"

// Four bytes set together; the field names are a guess.
struct Unk_main_004FEE94_Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    void Set(u8 r_, u8 g_, u8 b_, u8 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};

struct Unk_data_0062FBA8 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
};

// The two colours, followed by the first vector of data_005F40EC.
struct Unk_data_005F40E4 {
    Unk_main_004FEE94_Color m_0;
    Unk_main_004FEE94_Color m_4;
    Vec3 m_8;
};

struct Unk_data_005F40EC {
    Vec3 m_0;
    f32 m_c;
    f32 m_10;
    Vec3 m_14;
    f32 m_20;
    Vec3 m_24;
    f32 m_30;
    f32 m_34;
    Vec3 m_38;
};

#endif
