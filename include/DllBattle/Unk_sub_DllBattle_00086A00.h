#ifndef DLLBATTLE_UNK_SUB_DLLBATTLE_00086A00_H
#define DLLBATTLE_UNK_SUB_DLLBATTLE_00086A00_H

#include "types.h"

struct Unk_sub_DllBattle_00086A00_C8;

struct Unk_sub_DllBattle_00086A00_Target {
    u8 unk_0[0x9F];
    u8 m_9f;
};

struct Unk_sub_DllBattle_00086A00_Obj {
    u8 unk_0[0x7EC];
    u8 m_7ec[10];
    u8 unk_7f6[0x26];
    u8 m_81c;
    u8 unk_81d[0xB];
    Unk_sub_DllBattle_00086A00_Target *m_828[4];
};

struct Unk_sub_DllBattle_00086A00_Arg0 {
    Unk_sub_DllBattle_00086A00_Obj *m_0;
    u8 unk_4[0x8D];
    u8 m_91;
    u8 unk_92[0x36];
    Unk_sub_DllBattle_00086A00_C8 *m_c8;
};

// eight flags in a byte, by bit number (Cmd::Step7608 tests bit 5 with lsl #26 / bmi: a shift, not a mask)
struct Unk_sub_DllBattle_00086A00_Flags {
    u8 m_bits;
    bool Is(u32 no) const { return (m_bits >> no) & 1; }
    void Set(u32 no) { m_bits |= 1 << no; }
    void Clear(u32 no) { m_bits &= ~(1 << no); }
};

struct Unk_sub_DllBattle_00086A00_Arg1 {
    u8 m_0;
    u8 m_1;
    union {
        Unk_sub_DllBattle_00086A00_Flags m_2;
        struct {
            u8 m_2_0 : 1;
            u8 m_2_1 : 1;
            u8 m_2_2 : 1;
            u8 m_2_3 : 1;
            u8 m_2_4 : 1;
            u8 m_2_5 : 1;
        };
    };
    u16 m_4;
    u16 m_6;
    u16 m_8;
    u16 m_a;
    u16 m_c;
};

#endif
