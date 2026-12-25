#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00041D60_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00041D60_H

#include "types.h"
#include "DllBattle/BtlCmdActor.h"

// the object of 0x41D60: a step callback, a wait counter and the actor lookup of the script commands
struct Unk_DllBattle_00041D60_Sub {
    u8 unk_0[0x14];
    u8 m_14;
};

struct Unk_DllBattle_00041D60;
typedef bool (Unk_DllBattle_00041D60::*Unk_DllBattle_00041D60_Step)();

// the module rodata block whose +0x94 holds the null step callback
struct Unk_DllBattle_000E0BA4 {
    u8 unk_0[0x94];
    Unk_DllBattle_00041D60_Step m_94;
};

struct Unk_DllBattle_00041D60 {
    u8 unk_0[0x444];
    Unk_DllBattle_00041D60_Sub *m_444;
    u8 unk_448[0x2f0];
    Unk_DllBattle_00041D60_Step m_738;  // step callback, cleared when it returns true
    u8 unk_740[0x10];
    s32 m_750;
    bool m_754;
    bool m_755;
    u8 unk_756[0x2];
    s32 m_758;
    s32 m_75c;
};

#endif
