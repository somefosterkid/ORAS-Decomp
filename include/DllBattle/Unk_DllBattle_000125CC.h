#ifndef DLLBATTLE_UNK_DLLBATTLE_000125CC_H
#define DLLBATTLE_UNK_DLLBATTLE_000125CC_H
#include "types.h"

struct Unk_DllBattle_000125CC_Proc {
    void (*m_func)();
    s32 m_adj;
};

struct Unk_DllBattle_000125CC_Msg {
    s32 m_num;
    s32 m_4;
    u8 m_data[4];
};

struct Unk_DllBattle_000125CC_Rule {
    u8 unk_0[0x4B];
    u8 m_4b;
};

struct Unk_DllBattle_000125CC_Poke {
    u8 unk_0[0x9F];
    u8 m_9f;
};

struct Unk_DllBattle_000125CC_Main {
    u8 unk_0[0x10];
    Unk_DllBattle_000125CC_Rule *m_10;
    u8 unk_14[0x812 - 0x14];
    u8 m_812;
    u8 unk_813[2];
    u8 m_815;
    u8 unk_816[0x828 - 0x816];
    Unk_DllBattle_000125CC_Poke *m_828[4];
};

struct Unk_DllBattle_000125CC_Work {
    u8 unk_0[0x1088];
    u8 m_1088;
    u8 unk_1089[0x4328 - 0x1089];
    u8 m_4328[4];
};

struct Unk_DllBattle_000125CC {
    Unk_DllBattle_000125CC_Proc m_proc;
    s32 m_8;
    u8 unk_C[4];
    Unk_DllBattle_000125CC_Main *m_10;
    u8 unk_14[0x4C - 0x14];
    Unk_DllBattle_000125CC_Work *m_4c;
    u8 m_50;
    u8 unk_51[0xB4 - 0x51];
    u8 m_b4[0x1898 - 0xB4];
    Unk_DllBattle_000125CC_Msg *m_1898;
    u8 m_189c[10];
    u8 m_18a6;

    void SetProc(Unk_DllBattle_000125CC_Proc proc) {
        m_proc.m_func = proc.m_func;
        m_proc.m_adj = proc.m_adj;
        m_8 = 0;
    }
};

#endif
