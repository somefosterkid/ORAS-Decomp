#ifndef INCLUDE_DLLSPARRING_SPARRINGCHASER_H
#define INCLUDE_DLLSPARRING_SPARRINGCHASER_H

#include "types.h"
#include "Vec3.h"

// 3x4 row-major transform
struct SparringMatrix34 {
    f32 m[12];
};

// camera-style target (vtable slots 0x30 = SetPosition, 0x54 = SetMatrix)
class SparringViewTarget {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void SetPosition(const Vec3 *pos);
    virtual void v0D();
    virtual void v0E();
    virtual void v0F();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void SetMatrix(const SparringMatrix34 *mat);
};

struct SparringChaseSource {
    s32 m_0;
};

class SparringChaser {
public:
    u8 unk_0[0x18];
    SparringChaseSource *m_18;  // +0x18
    u8 unk_1C[0xb0];
    Vec3 m_CC;  // +0xCC current position
    u8 unk_D8[0x78];
    SparringViewTarget *m_150;  // +0x150
    u8 unk_154[0x40];
    f32 m_194;  // +0x194
    f32 m_198;  // +0x198
    f32 m_19C;  // +0x19C
    u8 unk_1A0[0x48];
    f32 m_1E8;  // +0x1E8
};

#endif
