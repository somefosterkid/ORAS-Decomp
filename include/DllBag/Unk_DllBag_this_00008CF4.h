#ifndef G6_UNK_DLLBAG_THIS_00008CF4_H
#define G6_UNK_DLLBAG_THIS_00008CF4_H
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_this_0000D9E8.h"
// The part of the DllBag menu object that sub_DllBag_00008CF4 touches, seen through the sub-object at offset 8.
struct Unk_DllBag_8CF4_Move {
    Vec3 m_0;
    Vec3 m_c;
    u8 m_pad0[0xc];
    u8 m_24;
    u8 m_25;
    u16 m_26;
    s32 m_28;
    f32 m_2c;
};
struct Unk_DllBag_8CF4_Slot {
    Unk_DllBag_D9E8_Obj *m_0;
    u8 m_pad0[0x10];
    void *m_14;
    u8 m_pad1[0x74];
    Unk_DllBag_8CF4_Move m_8c;
};
struct Unk_DllBag_8CF4_Sub {
    u8 m_pad0[0x3c];
    f32 m_3c;
    u8 m_pad1[0x10];
    Unk_DllBag_8CF4_Slot *m_50;
};
struct Unk_DllBag_8CF4_This {
    u8 m_pad0[0x8];
    Unk_DllBag_8CF4_Sub m_8;
};
#endif
