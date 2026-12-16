#ifndef INCLUDE_UNK_SEQRUNNER_H
#define INCLUDE_UNK_SEQRUNNER_H

#include "types.h"

// One step of a requirement list (12 bytes; layout is a guess, only the stride is the game's).
struct SeqStep {
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

struct SeqStepList {
    u16 m_count;
    u8 pad_02[2];
    SeqStep* m_steps;
    void* m_ctx;
};

struct SeqRunnerSub {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13();  // slot 13, +0x34
};

// Names guessed; offsets are the game's.
struct SeqManagerInner {
    u8 pad_00[0x10];
    u32 m_10;
    s32 m_14;
};

// the global state block (data_005F46FC)
struct SeqGlobals {
    u8 pad_00[0xc];
    void* m_0c;
    u8 pad_10[0xc];
    SeqManagerInner* m_1c;
};

class SeqRunner {
public:
    u8 pad_00[8];
    SeqStepList* m_08;
    SeqRunnerSub* m_0c;
    u8 m_10;
    u8 pad_11[3];
    void* m_14;

    bool Update(void* arg);
};

#endif
