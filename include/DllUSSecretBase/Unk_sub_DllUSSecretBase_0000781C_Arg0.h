#ifndef INCLUDE_UNK_SUB_DLLUSSECRETBASE_0000781C_ARG0_H
#define INCLUDE_UNK_SUB_DLLUSSECRETBASE_0000781C_ARG0_H
#include "types.h"
// the placed object: slot 3 returns its position (the caller passes scratch storage)
class Unk_sub_DllUSSecretBase_0000781C_Obj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual const f32 *vf3(f32 *out);
    u16 m_4;
    u8 pad_6[0x2e];
    u16 m_34;
    u16 m_36;
    u8 m_38;
    u16 m_3a;  // +0x3a: the placed tile rectangle (x, y, width, height)
    u16 m_3c;
    u16 m_3e;
    u16 m_40;
};
struct Unk_sub_DllUSSecretBase_0000781C_Arg1 {
    u32 m_0;
    Unk_sub_DllUSSecretBase_0000781C_Obj *m_4;
};
struct Unk_sub_DllUSSecretBase_0000781C_Slot {
    u8 m_0;
    u8 m_1;
    u16 m_2;
    Unk_sub_DllUSSecretBase_0000781C_Arg1 *m_4;
};
struct Unk_sub_DllUSSecretBase_0000781C_Grid;
struct Unk_sub_DllUSSecretBase_0000781C_Target;
struct Unk_sub_DllUSSecretBase_0000781C_Arg0 {
    u32 m_0;
    Unk_sub_DllUSSecretBase_0000781C_Slot *m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10[3];
    Unk_sub_DllUSSecretBase_0000781C_Grid *m_1c;
    Unk_sub_DllUSSecretBase_0000781C_Target *m_20;
};
#endif
