#ifndef DLLSTATUS_UNK_DLLSTATUS_VIEWSETUP_00008C34_H
#define DLLSTATUS_UNK_DLLSTATUS_VIEWSETUP_00008C34_H
#include "types.h"
#include "Vec3.h"

// three floats stored by an inline constructor (the meaning is unknown)
struct Unk_DllStatus_Triple_00008C34 : public Vec3 {
    Unk_DllStatus_Triple_00008C34() {}
    Unk_DllStatus_Triple_00008C34(f32 x_, f32 y_, f32 z_)
    {
        x = x_;
        y = y_;
        z = z_;
    }
};

// the stack record handed to virtual slot 12 of the 0xB0-byte object; field meanings unknown
struct Unk_DllStatus_ViewParam_00008C34 {
    u8 m_0;
    Vec3Init m_4;
    Vec3Init m_10;
    Vec3Init m_1c;
    f32 m_28;
    Vec3Init m_2c;
    f32 m_38;
    u8 m_3c;
    Unk_DllStatus_Triple_00008C34 m_40;
    f32 m_4c;
    f32 m_50;
    f32 m_54;
    f32 m_58;
    u8 m_5c;
    u32 m_60;
    u32 m_64;
    u32 m_68;
    u32 m_6c;
    u32 m_70;
    u32 m_74;

    Unk_DllStatus_ViewParam_00008C34();
};

class Unk_DllStatus_ViewTarget_00008C34 {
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
    virtual void v_30(s32 a, Unk_DllStatus_ViewParam_00008C34 *p);

    u8 unk_4[0xac];
};

struct Unk_DllStatus_Part_00008C34 {
    u8 unk_0[0x54];
};

struct Unk_DllStatus_Owner_00008C34 {
    u8 unk_0[0x54];
    s32 m_54;
    Unk_DllStatus_Part_00008C34 *m_58;
    Unk_DllStatus_ViewTarget_00008C34 *m_5c;
};

#endif
