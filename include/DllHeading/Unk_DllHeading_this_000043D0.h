// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLHEADING_THIS_000043D0_H
#define INCLUDE_UNK_DLLHEADING_THIS_000043D0_H

#include "types.h"
#include "Unk_UseEffect.h"

// The record reached through m_B0 (names are guesses)
struct Unk_DllHeading_43D0_Info {
    u32 m_index;    // +0x0, selects the threshold record
    u8 unk_4[8];
    s32 m_c;        // +0xc
    u8 unk_10[4];
    s32 m_14;       // +0x14
    u8 unk_18[0x10];
    s32 m_28;       // +0x28
    u8 unk_2c[0x18];
    s16 m_44;       // +0x44
    u8 m_46;        // +0x46
};

struct Unk_DllHeading_43D0_Owner {
    u8 unk_0[0x4c];
    Unk_DllHeading_43D0_Info *m_4c;
};

struct Unk_DllHeading_43D0_Item {
    u8 unk_0[0xc];
    Unk_DllHeading_43D0_Owner *m_c;
    u8 unk_10[0x18];
    u8 m_28;
};

struct Unk_DllHeading_43D0_Gift {
    u8 unk_0[0x4c];
    s32 *m_4c;      // +0x4c, count of each item
};

struct Unk_DllHeading_43D0_GiftOwner {
    u8 unk_0[0x4c];
    Unk_DllHeading_43D0_Gift *m_4c;
};

struct Unk_DllHeading_43D0_GiftRef {
    u8 unk_0[0x14];
    Unk_DllHeading_43D0_GiftOwner *m_14;
};

struct Unk_DllHeading_43D0_Slot {
    u8 unk_0[0x10];
    Unk_UseEffect_Pane *m_10;
    u8 unk_14[0x20];
};

// data_DllHeading_00013EE8, records of 0x318 bytes by m_index
struct Unk_DllHeading_13EE8 {
    u8 unk_0[0x1c];
    s32 m_1c[7];    // by m_28
    u8 unk_38[8];
    s32 m_40[7][26];  // by m_28: how many of each reward
};

// module DllHeading; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   000043D0 000075A4
class Unk_DllHeading_this_000043D0 {
public:
    u8 unk_0[0x2c];
    Unk_UseEffect_Work *m_2C;  // 1 fn
    u8 unk_30[0x48];
    s16 m_78;  // 1 fn
    u8 m_7A;  // 1 fn
    u8 unk_7B[0x15];
    void *m_90;  // 1 fn
    u32 m_94;  // 1 fn
    u8 unk_98[0x18];
    Unk_DllHeading_43D0_Item *m_B0;  // 1 fn
    void *m_B4;  // 1 fn
    Unk_DllHeading_43D0_Slot *m_B8;  // 2 fn
    Unk_DllHeading_43D0_GiftRef *m_BC;  // 1 fn
    u8 unk_C0[0x4];
    u32 m_C4;  // 1 fn
    void *m_C8;  // 1 fn
};

// 32-bit layout: at least 0xcc bytes (highest member seen); allocation size unknown
#endif
