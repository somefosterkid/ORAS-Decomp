// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCONTEST_THIS_000079CC_H
#define INCLUDE_UNK_DLLCONTEST_THIS_000079CC_H

#include "types.h"

// module DllContest; 14 functions pass this pointer to each other unchanged (14 unmatched), no vtable/ctor seed:
//   000079CC 00007C14 00007D58 00007E9C 00007FE0 00008124 00008268 00008DB0 000092BC 00009E94 00009F38 0000C2B8 ...
// the entry whose +0xc and +0x18 words the state machine hands on
struct Unk_DllContest_Entry { u8 unk_0[0xc]; u32 m_c; u8 unk_10[0x8]; u32 m_18; };
// the poller at +0x84: slot 4 reports the ready bits
class Unk_DllContest_Poller { public: virtual ~Unk_DllContest_Poller(); virtual void vf2(); virtual void vf3(); virtual u32 vf4(); };

class Unk_DllContestVtable_000150D0;

class Unk_DllContest_this_000079CC {
public:
    u8 unk_0[0x8];
    u32 m_8;  // 12 fn
    u32 m_C;  // 1 fn
    u32 m_10;  // 2 fn
    u32 m_14;  // 12 fn
    u32 m_18;  // 12 fn
    u8 unk_1C[0x4];
    u32 m_20;  // 12 fn
    u32 m_24;  // 1 fn
    u32 m_28;  // 1 fn
    u32 m_2C;  // 1 fn
    u32 m_30;  // 1 fn
    u32 m_34;  // 1 fn
    u32 m_38;  // 1 fn
    u32 m_3C;  // 1 fn
    u32 m_40;  // 1 fn
    u8 unk_44[0x10];
    u8 m_54;  // 1 fn
    u8 unk_55[0x3];
    u32 m_58;  // 1 fn
    u8 unk_5C[0x4];
    u32 m_60;  // 1 fn
    u8 m_64;  // 1 fn
    u8 m_65;  // 1 fn
    u8 m_66;  // 1 fn
    u8 unk_67[0x1];
    void *m_68;  // 1 fn
    Unk_DllContestVtable_000150D0 *m_6C;  // 12 fn  // fieldinfer: was u32, 12 fn (asm)
    u8 *m_70;  // 13 fn
    u32 m_74;  // 1 fn
    u8 unk_78[0x4];
    u32 m_7C;  // 12 fn
    Unk_DllContest_Entry *m_80;  // 12 fn
    Unk_DllContest_Poller *m_84;  // 12 fn
};

// 32-bit layout: at least 0x88 bytes (highest member seen); allocation size unknown
#endif
