#ifndef INCLUDE_UNK_SUB_003D17B8_H
#define INCLUDE_UNK_SUB_003D17B8_H
#include "types.h"
#include "HeapNew.h"
struct Unk_3FBA_Mgr;
struct Unk_sub_003D2D78_Target;
struct Unk_sub_0019C3D0_Entry;
struct Unk_3D17B8_Owner {
    u8 pad_0[0x60];
    Unk_sub_003D2D78_Target *m_60;
};
struct Unk_3D17B8_Actor {
    u8 pad_0[0x24];
    u8 m_24;
};
struct Unk_3D17B8_Arg {
    s32 m_0;
    Unk_3D17B8_Owner *m_4;
    Unk_3FBA_Mgr *m_8;
    u8 pad_C[8];
    u32 m_14;
};
// event object of 0xEC bytes; names unknown
struct Unk_3D17B8_Event {
    const void *m_vtbl;
    u8 pad_4[0x10];
    u32 m_14;
    u32 m_18;
    u32 m_1C;
    u8 pad_20[4];
    u32 m_24;
    u32 m_28;
    u32 m_2C;
    u8 pad_30[4];
    u32 m_34;
    u32 m_38;
    u32 m_3C;
    u8 m_40;
    u8 pad_41[3];
    u32 m_44;
    u32 m_48;
    u8 m_4C;
    u8 pad_4D[0x7f];
    u32 m_CC;
    u8 pad_D0[0x18];
    u8 m_E8;
    u8 pad_E9[3];
};
#endif
