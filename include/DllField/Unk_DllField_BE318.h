#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_BE318_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_BE318_H
#include "types.h"
struct Unk_DllField_Heap;

// 0x118-byte object held at +0x64 of the matching sub process
struct Unk_DllField_BE318_Obj118 {
    u8 unk_0[0x118];
};
// 0x120-byte object held at +0x68
struct Unk_DllField_BE318_Obj120 {
    u8 unk_0[0x11C];
    u32 m_11c;
};
// singleton returned by sub_DllField_000005F8
struct Unk_DllField_BE318_Global {
    u8 unk_0[0x10];
    Unk_DllField_BE318_Obj120 *m_10;
};
// object held by the member at +0x18
struct Unk_DllField_BE318_Obj18 {
    u8 unk_0[0x38];
    u32 m_38;
};
struct Unk_DllField_BE318_Ret {
    u32 m_0;
    u32 m_4[4];
};
// slots of the object at +0x44
struct Unk_DllField_BE318_Obj44 {
    virtual Unk_DllField_BE318_Ret vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();
    virtual s32 vf5();
};
struct Unk_DllField_BE318_Pair {
    u32 m_0;
    u32 m_4;
};
union Unk_DllField_BE318_Tail {
    f32 m_f[2];
    u8 m_b[8];
};
struct Unk_DllField_BE318_Desc {
    Unk_DllField_BE318_Pair m_0;
    Unk_DllField_Heap *m_8;
    Unk_DllField_Heap *m_c;
    f32 m_10;
    u32 *m_14;
    Unk_DllField_BE318_Tail m_18;
    Unk_DllField_BE318_Desc &operator=(const Unk_DllField_BE318_Desc &o) {
        m_0 = o.m_0;
        m_10 = o.m_10;
        f32 x = o.m_18.m_f[0];
        f32 y = o.m_18.m_f[1];
        m_18.m_f[0] = x;
        m_18.m_f[1] = y;
        return *this;
    }
};
struct Unk_DllField_BE318_Table {
    u8 unk_0[0x198];
    Unk_DllField_BE318_Desc m_198;
};
#endif
