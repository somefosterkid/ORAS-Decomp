#ifndef DLLBATTLE_UNK_DLLBATTLE_000D1150_TYPES_H
#define DLLBATTLE_UNK_DLLBATTLE_000D1150_TYPES_H
#include "types.h"
// Guessed names: only the offsets are the game's.
struct Unk_DllBattle_000D1150_Poke {
    void *m_0;
    u8 unk_4[0x15];
    u8 m_19;
};
struct Unk_DllBattle_000D1150_Src {
    Unk_DllBattle_000D1150_Poke *m_0;
    u16 m_4;
};
struct Unk_DllBattle_000D1150_Entry {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    u16 m_8;
};
struct Unk_DllBattle_000D1150_Work {
    u8 m_0;
    u8 unk_1[0x18c - 1];
    Unk_DllBattle_000D1150_Entry m_18C[6];
    Unk_DllBattle_000D1150_Entry m_1C8[6];
};
struct Unk_DllBattle_000D1150_Ctx {
    u8 unk_0[0x10];
    Unk_DllBattle_000D1150_Work *m_10;
    u8 unk_14[0x815 - 0x14];
    u8 m_815;
};
// 0x00009C24: the 24 Pokemon slots the command looks its target and source up in
struct Unk_DllBattle_00009C24_Party {
    u8 unk_0[0x84];
    Unk_DllBattle_000D1150_Poke *m_84[0x18];
};
struct Unk_DllBattle_00009C24_Obj {
    Unk_DllBattle_000D1150_Ctx *m_0;
    u32 m_4;
    Unk_DllBattle_00009C24_Party *m_8;
};
struct Unk_DllBattle_00009C24_Args {
    u32 m_0;
    u32 m_4;
    s32 m_8;
};
#endif
