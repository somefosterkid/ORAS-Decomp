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
};

struct Unk_DllFieldFollow_0002C51C {
    Unk_DllFieldCamera_0002C51C *m_0;
    u32 m_4;          // bit 1: moving
    u8 m_8[0x10];
    Vec3 m_18;        // goal offset
    u8 m_24;
    f32 m_28;         // overshoot
    f32 m_2c;         // rate
};

#endif
