// g6t8243: the lock set the NEX-like reply code takes its mutex from, and the reference counted object it releases.
#ifndef INCLUDE_MAIN_UNK_NEXLOCKSET_H
#define INCLUDE_MAIN_UNK_NEXLOCKSET_H

#include "types.h"
#include "InlineAtomic.h"
#include "main/Unk_NexMutex.h"

struct Unk_NexMutexSet {
    u8 m_0[0x58];
    Unk_NexMutex m_58;
    Unk_NexMutex m_88;
};

struct Unk_NexMutexOwner {
    u8 m_0[0xc];
    Unk_NexMutexSet *m_c;
};

extern "C" Unk_NexMutexOwner *sub_main_0017F058(void);

class Unk_NexRefObject {
public:
    virtual void vf0();
    virtual void Destroy();
    s32 m_4;
    u8 m_8;
    u8 m_9[3];

    void Release() {
        if (AtomicDec(&m_4) == 0 && !m_8) {
            m_8 = 1;
            Destroy();
        }
    }
};

struct Unk_NexCallResult {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

// the pending call 0x001F0848 completes; slot 0x34 takes the 64-bit time at +0x60
class Unk_NexCall : public Unk_NexRefObject {
public:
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
    virtual void OnTime(u64 time);

    u8 m_c[0x22 - 0xc];
    u8 m_22;
    u8 m_23[0x60 - 0x23];
    u64 m_60;
    u8 m_68[0x7c - 0x68];
    Unk_NexCallResult m_7c;
};

#endif
