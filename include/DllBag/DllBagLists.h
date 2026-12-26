#ifndef INCLUDE_DLLBAG_DLLBAGLISTS_H
#define INCLUDE_DLLBAG_DLLBAGLISTS_H

#include "types.h"
#include "Unk_Rec4_DllBag_0000C178.h"

struct DllBagListHost {
    u8 pad[8];
    void *m_8;
    u8 pad2[0x4c];
    void *m_58;
    u8 pad3[0xd];
    u8 m_69;
    void Set69(u8 v);  // removed setter of m_69
};

struct DllBagSortEntry {
    u16 m_0;
    u16 m_2;
};

struct DllBagCtxSub {
    u8 pad[0x10];
    void *m_10;
};

struct DllBagSelectCtx {
    DllBagListHost *m_0;
    DllBagCtxSub *m_4;
    u8 pad[8];
    s32 m_10;
    s32 m_14;
    u8 pad2a[0x14];
    u8 m_2c;
    u8 pad2a2[9];
    u16 m_36;
    u16 m_38;
    u8 pad2b[0xa];
    u8 m_44;
    u8 pad2c[3];
    u32 m_48;
    u16 m_4c;
    u16 m_4e;
    u8 pad4[8];
    s32 m_58;  // 0x00008144
    u8 pad4b[0xe0];
    u32 m_13c[400];
};

struct DllBagFlagObj {
    u8 m_0;
    u8 m_1;  // low 4 bits: argument of 0x0000B43C (0x00008144)
    u8 pad[0x2a];
    s32 m_2c;
    s32 m_30;
    s32 m_34;
    s32 m_38;
    s32 m_3c;
};

struct DllBagFlagBlock {
    DllBagFlagObj *m_0;
    u8 pad[0x28];
    u8 m_2c;
    u8 pad2c[3];
    u16 m_30;
    u16 pad32;
    s32 m_34;
    s32 m_38;
    s32 m_3c;
};

struct DllBagSelectSelf {
    u8 pad0[8];
    DllBagFlagBlock m_8;
    u8 pad1[0x10];
    DllBagSelectCtx *m_58;
    s32 m_5c;
    s32 m_60;
};

struct DllBagSlotInfo {
    s32 m_0, m_4, m_8;
    u8 pad[0x1c];
};

struct DllBagSlotHost {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    u8 pad[0x14];
    s32 m_20;
    s32 m_24[6];
};

struct DllBagUnit {
    u8 m_0;
    u8 pad[0x2b];
    const void *m_2c;
};

struct DllBagSlotCtx {
    DllBagSlotHost *m_0;
    u8 pad[0x44];
    u32 m_48;
};

struct DllBagSlotSelf {
    u8 pad[8];
    DllBagUnit *m_8;
    u8 pad2[0x4c];
    DllBagSlotCtx *m_58;
};

struct DllBagMenuRec {
    u32 m_0;
    u32 m_4;
    s32 m_8;
    u8 m_c;
    u8 m_d;
};

struct DllBagMenuList {
    s32 pad[2];
    s32 m_8;
};

struct DllBagMenuCtx {
    DllBagMenuList *m_0;
    u8 pad[0x1c];
    s32 m_20;
    s32 m_24;
};

struct DllBagMenuSelf {
    u8 pad[0x58];
    DllBagMenuCtx *m_58;
};

#endif
