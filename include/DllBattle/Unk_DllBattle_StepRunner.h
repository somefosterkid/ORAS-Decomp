#ifndef INCLUDE_UNK_DLLBATTLE_STEPRUNNER_H
#define INCLUDE_UNK_DLLBATTLE_STEPRUNNER_H

#include "types.h"
#include "DllBattle/StateTrace.h"

// owned helper object released through its vtable slot 1
class Unk_DllBattle_StepRunner_Owned {
public:
    virtual void vf0();
    virtual void vf1();
};

struct Unk_DllBattle_StepRunner_Job {
    u8 unk_0[8];
    u8 m_8;
    u8 unk_9[0x53];
    u8 m_5c[0x44];
    u8 m_a0;
    u8 m_a1;
    u8 unk_a2[0x152];
    Unk_DllBattle_StepRunner_Owned *m_1f4;
    Unk_DllBattle_StepRunner_Owned *m_1f8;
    Unk_DllBattle_StepRunner_Owned *m_1fc;
    Unk_DllBattle_StepRunner_Owned *m_200;
    Unk_DllBattle_StepRunner_Owned *m_204;
};

class Unk_DllBattle_StepRunner {
public:
    u8 unk_0[0xF0];
    u32 m_f0;
    u8 unk_f4[0x9C];
    Unk_DllBattle_StepRunner_Job *m_190;

    bool f_DllBattle_0007AD6C();
};

bool f_DllBattle_000AB448(Unk_DllBattle_StepRunner_Job *job);
bool f_DllBattle_0005C618(Unk_DllBattle_StepRunner_Job *job);
void f_DllBattle_0005C3DC(void *a, void *b);
#endif
