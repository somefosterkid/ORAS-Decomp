#ifndef DLLBATTLE_UNK_DLLBATTLE_000D1150_TYPES_H
#define DLLBATTLE_UNK_DLLBATTLE_000D1150_TYPES_H
#include "types.h"
struct Unk_FSPart;
// Guessed names: only the offsets are the game's.
struct Unk_DllBattle_000D1150_Poke {
    void *m_0;
    u8 unk_4[0x8];
    u16 m_C;
    u8 unk_E[0x4];
    u16 m_12;
    u8 unk_14[0x5];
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
    u8 m_1;
    u8 unk_2[0x49 - 2];
    u8 m_49;
    u8 unk_4A;
    u8 m_4B;
    u8 unk_4C[0x80 - 0x4c];
    Unk_FSPart *m_80;
    u8 unk_84[0x8d - 0x84];
    u8 m_8D;
    u8 m_8E;
    u8 unk_8F[0xa8 - 0x8f];
    u32 m_A8;
    u8 unk_AC[0xb0 - 0xac];
    u8 m_B0;
    u8 unk_B1[0x18c - 0xb1];
    Unk_DllBattle_000D1150_Entry m_18C[6];
    Unk_DllBattle_000D1150_Entry m_1C8[6];
};
struct Unk_DllBattle_000D1150_Ctx {
    void *m_0;
    u8 unk_4[0x10 - 0x4];
    Unk_DllBattle_000D1150_Work *m_10;
    u8 unk_14[0x7ec - 0x14];
    u8 m_7EC[10];
    u8 unk_7F6[0x815 - 0x7f6];
    u8 m_815;
    u8 unk_816[0x886 - 0x816];
    u16 m_886;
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
