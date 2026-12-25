#ifndef INCLUDE_UNK_DLLFIELD_THIS_00032F8C_H
#define INCLUDE_UNK_DLLFIELD_THIS_00032F8C_H
#include "types.h"
#include "DllField/Unk_DllField_this_00033430.h"
struct Unk_DllField_Grid_00032F8C;
struct Unk_DllField_Hit_00032F8C;
struct Unk_DllField_Obj164_00032F8C {
    u8 pad_0[0xc];
    u32 m_c;
};
struct Unk_DllField_ObjAA0_00032F8C {
    u8 pad_0[0x1a4];
    Unk_DllField_CamCtl_00033430 m_1a4;
};
struct Unk_DllField_Obj100_00032F8C {
    u8 pad_0[0xaa0];
    Unk_DllField_ObjAA0_00032F8C *m_aa0;
};
// the work object the DllFieldEventEntranceIn imports take is this field system
struct Unk_EntranceInWork {};
struct Unk_DllField_Sys_00032F8C : public Unk_EntranceInWork {
    u8 pad_0[0x100];
    Unk_DllField_Obj100_00032F8C *m_100;
    u8 pad_104[0x60];
    Unk_DllField_Obj164_00032F8C *m_164;
    Unk_DllField_Obj164_00032F8C *Get164() const;  // removed getter of m_164
    u8 pad_168[8];
    Unk_DllField_Grid_00032F8C *m_170;
};
class Unk_DllField_this_00032F8C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 pad_4[0x18];
    FieldMgr48 *m_1c;
    u8 pad_20[3];
    u8 m_23;
    u8 pad_24[0x1d];
    u8 m_41;
    u8 pad_42[2];
    f32 m_44;
    u8 pad_48[4];
    f32 m_4c;
    s32 m_50;
    Unk_DllField_Cell_00033430 m_54;
    Unk_DllField_Cell_00033430 m_58;
    u8 m_5c;
};
#endif
