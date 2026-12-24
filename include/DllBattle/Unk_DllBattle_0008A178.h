#ifndef DLLBATTLE_UNK_DLLBATTLE_0008A178_H
#define DLLBATTLE_UNK_DLLBATTLE_0008A178_H
#include "types.h"

struct Unk_DllBattle_0008A178_Owner {
    u8 unk_0[0x1c];
    void *m_1c;
};
struct Unk_DllBattle_0008A178_System {
    Unk_DllBattle_0008A178_Owner *m_0;
    u8 m_4[0x38];
    s32 m_3c;
};
struct Unk_DllBattle_0008A178_Target {
    u8 unk_0[0x130];
    u8 m_130;
};
struct Unk_DllBattle_0008A178_Obj {
    u8 unk_0[0x118];
    Unk_DllBattle_0008A178_Target *m_118[31];
    Unk_DllBattle_0008A178_System *m_194;
    u8 unk_198[0x53c];
    s32 m_6d4[31];
};
struct Unk_DllBattle_0008A178_Ctx {
    u32 m_0;
    s32 m_4;
    s32 m_8;
};
struct Unk_DllBattle_0008A178_Effect {
    u8 unk_0[0x40];
};
struct Unk_DllBattle_0008A178_Work {
    Unk_DllBattle_0008A178_Owner *m_0;
    Unk_DllBattle_0008A178_System *m_4;
    Unk_DllBattle_0008A178_Target *m_8;
    Unk_DllBattle_0008A178_Effect *m_c;
    bool m_10;
};
struct Unk_DllBattle_0008A178_Task {
    u8 unk_0[0x10];
    Unk_DllBattle_0008A178_Work *m_work;
};

#endif
