#ifndef DLLCOMMENDATION_COMMENDATIONSTEP_H
#define DLLCOMMENDATION_COMMENDATIONSTEP_H
#include "types.h"
#include "PtmfWords.h"
#include "Unk_main_vtable_005DCCE8.h"

struct CommendationHeapRef {
    void *m_0;
    void *m_heap;
};

// 0x10-byte object held at CommendationWork + 0x9C
struct CommendationWorkSub {
    virtual ~CommendationWorkSub();
    u8 unk_4[0xc];
};
// held at CommendationWork + 0xa4; released when DllCommendation:0x00000338 says so (name is a guess)
struct CommendationWorkRes {
    virtual ~CommendationWorkRes();
};


// the listener is the second base, after the 0x74 bytes of the UIView base
struct CommendationWorkListener {
    virtual s32 vf0(void *arg);        // DllCommendation 0x00001204 (thunk)
};

// 0xA8-byte object; only the offsets are the game's
struct CommendationWork : Unk_main_vtable_005DCCE8, CommendationWorkListener {
    typedef s32 (CommendationWork::*Step)();
    virtual s32 vf0(void *arg);
    virtual ~CommendationWork();
    virtual void vf13();  // the primary vtable at DllCommendation:0x2200 has 14 slots; name unknown
    union {
        u64 m_78;
        Step m_step;               // +0x78, run while m_80 is set; true moves on
        Unk_PtmfWords m_stepWords;
    };
    u8 m_80;
    u8 unk_81[3];
    u32 m_84;
    u8 m_88;
    u8 unk_89[3];
    u32 m_8c;
    CommendationHeapRef *m_90;
    u32 m_94;
    u16 m_98;
    CommendationWorkSub *m_9c;
    u32 m_a0;
    CommendationWorkRes *m_a4;
};

struct CommendationParam {
    u8 m_0;
    u8 m_1;
    s8 m_2;
    u8 unk_3;
    u16 m_4;
    u8 m_6[0x1a];
    u8 m_20[0x1a];
    u8 m_3a;
    u8 m_3b;
};

struct CommendationSave {
    u8 unk_0[0x3418];
    u8 m_3418[0x129a0 - 0x3418];
    u8 m_129a0[0x13140 - 0x129a0];
    u8 m_13140[4];
};

struct CommendationShared {
    CommendationSave *m_base;
};

struct CommendationHost {
    u8 unk_0[0x1c];
    CommendationShared *m_shared;
};

struct CommendationStep {
    void *m_0;
    int m_state;
    u8 unk_8[0x18];
    CommendationHeapRef m_20;
    u8 unk_28[0x10];
    CommendationWork *m_work;
    CommendationParam *m_param;
};
#endif
