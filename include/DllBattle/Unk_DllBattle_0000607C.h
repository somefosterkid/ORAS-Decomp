#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0000607C_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0000607C_H
#include "types.h"

struct Unk_DllBattle_0000607C;
typedef s32 (Unk_DllBattle_0000607C::*Unk_DllBattle_0000607C_Proc)(u32 *);

struct Unk_DllBattle_0000607C_State {
    Unk_DllBattle_0000607C_Proc m_proc;
    s32 m_step;
};

struct Unk_DllBattle_0000607C_Msg {
    u8 pad_0[2];
    u8 m_2;
    u8 pad_3[0x21];
    void Reset() { m_2 = 0; }
};

struct Unk_DllBattle_0000607C_Info {
    u8 m_0;
    u8 pad_1[0xa7];
    u32 m_a8;
};

struct Unk_DllBattle_0000607C_Params {
    u8 pad_0[0x10];
    Unk_DllBattle_0000607C_Info *m_10;
};

struct Unk_DllBattle_0000607C_Flags {
    u32 m_kind : 4;
    u32 m_rest : 28;
};

struct Unk_DllBattle_0000607C_Client;

struct Unk_DllBattle_0000607C {
    Unk_DllBattle_0000607C_Params *m_0;
    u8 pad_4[0xc];
    Unk_DllBattle_0000607C_Flags *m_10;
    u8 pad_14[0x82];
    u8 m_96;
    u8 pad_97[8];
    u8 m_9f;
    u8 pad_a0[0x14];
    u16 m_b4;
    u8 pad_b6[0xa];
    u8 m_c0;
    u8 pad_c1[7];
    Unk_DllBattle_0000607C_Client *m_c8;
    u8 pad_cc[0x120];
    Unk_DllBattle_0000607C_State m_1ec;
    Unk_DllBattle_0000607C_Msg m_1f8;
    Unk_DllBattle_0000607C_Msg m_21c;
};
#endif
