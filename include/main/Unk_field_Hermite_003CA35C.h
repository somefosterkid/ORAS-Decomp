#ifndef MAIN_UNK_FIELD_HERMITE_003CA35C_H
#define MAIN_UNK_FIELD_HERMITE_003CA35C_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

namespace field {

// one key of the curve; the constructor is out of line (0x001C17B8)
struct Unk_HermiteKey_003CA35C {
    Unk_HermiteKey_003CA35C();
    s32 m_frame;
    Vec3 m_pos;
    Vec3 m_tangent;
};

// RTTI: field::Hermite; vtable 0x005DF5EC
class Hermite {
public:
    Hermite() : m_count(0) {
        for (int i = 0; i < 5; i++) {
            m_keys[i].m_frame = -1;
        }
    }
    virtual ~Hermite() {}

    Unk_HermiteKey_003CA35C m_keys[5];
    u8 m_count;
};

}

// the end point record sub_main_003CA35C reads; name and other members unknown
struct Unk_sub_main_003CA35C_Point {
    u8 m_0[0x10];
    Vec3 m_10;
    u8 m_1C[0xC];
    Vec3 m_28;
};

#endif
