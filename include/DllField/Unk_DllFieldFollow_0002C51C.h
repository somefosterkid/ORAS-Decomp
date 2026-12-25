#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELDFOLLOW_0002C51C_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELDFOLLOW_0002C51C_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

// The camera driven by DllField 0x0002C51C. Only the slot at vtable +0x34 is used; names are unknown.
class Unk_DllFieldCamera_0002C51C {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0c();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1c();
    virtual void v_20();
    virtual void v_24();
    virtual void v_28();
    virtual void v_2c();
    virtual void v_30();
    virtual void v_34(const Vec3 *pos);
    u8 unk_4[0xE0 - 4];
    f32 m_e0;
};

struct Unk_DllFieldFollow_0002C51C {
    Unk_DllFieldCamera_0002C51C *m_0;
    u32 m_4;          // bit 1: moving
    f32 m_8;          // limit (0x0002C6FC)
    u8 m_c;
    f32 m_10;         // target (0x0002C6FC)
    f32 m_14;         // blend rate (0x0002C6FC)
    Vec3 m_18;        // goal offset
    u8 m_24;
    f32 m_28;         // overshoot
    f32 m_2c;         // rate
};

#endif
