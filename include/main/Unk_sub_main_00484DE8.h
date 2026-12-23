#ifndef UNK_SUB_MAIN_00484DE8_H
#define UNK_SUB_MAIN_00484DE8_H

#include "types.h"
#include "BBox3.h"

// Names are guesses (from the code of 0x00484DE8, a sphere against a triangle list).
struct Unk_sub_main_00484DE8_Owner {
    u8 m_00[0x2C];
    Vec3 m_2C;  // position of the triangles' object
};

struct Unk_sub_main_00484DE8_Tri {
    const Vec3 *m_00[3];  // corners
    Vec3 m_0C;
    Vec3 m_18;
    Vec3 m_24;
    Unk_sub_main_00484DE8_Owner *m_30;
};

struct Unk_sub_main_00484DE8_Hit {
    Vec3 m_00;
    Vec3 m_0C;
    const Vec3 *m_18[3];
};

extern Vec3 data_00672DA0;

#endif
