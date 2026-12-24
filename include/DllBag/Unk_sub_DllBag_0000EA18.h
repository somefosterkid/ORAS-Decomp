#ifndef INCLUDE_UNK_SUB_DLLBAG_0000EA18_H
#define INCLUDE_UNK_SUB_DLLBAG_0000EA18_H
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
// per-function layout: fields at the offsets the code touches, pads between
struct Unk_sub_DllBag_0000EA18_Panel {
    u8 unk_0[0x58];
    void *m_58;
};
struct Unk_sub_DllBag_0000EA18_Work {
    Unk_sub_DllBag_0000EA18_Panel *m_0;
    u8 unk_4[0x28];
    u8 m_2c;
    u8 unk_2D[0x1f];
    u16 m_4c;
    u8 unk_4E[0xa];
    Unk_main_vtable_005DE89C *m_58;
    u8 unk_5C[0x2];
    s8 m_5e;
    u8 unk_5F[0xad];
    s32 m_10c;
    u8 unk_110[0x18];
    s32 m_128;
};
struct Unk_sub_DllBag_0000EA18_Flag {
    u8 m_0;
    u8 unk_1[0x2b];
    void *m_2c;
};
// the first four words of the state: DllBag:0000EA18 passes exactly these by value
struct Unk_sub_DllBag_0000EA18_EnvHead {
    Unk_sub_DllBag_0000EA18_Flag *m_0;
    u8 unk_4[0x8];
    void *m_c;
};
struct Unk_sub_DllBag_0000EA18_Env : Unk_sub_DllBag_0000EA18_EnvHead {
    u8 unk_10[0x2c];
    s32 m_3c;
    s32 m_40;
    s32 m_44;
    u8 *m_48;
    s32 m_4c;
};
struct Unk_sub_DllBag_0000EA18_HeapRef {
    void *m_0;
    void *m_4;
};
struct Unk_sub_DllBag_0000EA18_Arg0 {
    u8 unk_0[0x4];
    void *m_4;
    Unk_sub_DllBag_0000EA18_Env m_8;
    Unk_sub_DllBag_0000EA18_Work *m_58;
    Unk_sub_DllBag_0000EA18_HeapRef m_5c;
};
#endif
