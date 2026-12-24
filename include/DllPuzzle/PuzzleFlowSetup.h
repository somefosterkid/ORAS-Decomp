#ifndef DLLPUZZLE_PUZZLEFLOWSETUP_H
#define DLLPUZZLE_PUZZLEFLOWSETUP_H
#include "types.h"

// Only slot 13 (vtable +0x34) is used here; names are guesses.
struct PuzzleFlowSource {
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
    virtual s32 vf13();
};

struct PuzzleFlowParams {
    PuzzleFlowSource *m_0;
    PuzzleFlowSource *m_4;
    u8 m_pad8[0xC];
    void *m_14;
    u8 m_pad18[0x14];
    u8 *m_2c;
};

struct PuzzleFlowSlot {
    void *m_0[3];
    s32 m_c;
    s32 m_10;
    u8 m_14;
};

struct PuzzleFlowSetup {
    u8 m_pad0[0x34];
    PuzzleFlowParams *m_34;
    u8 m_38;
    u8 m_39;
    u8 m_pad3a[0xA];
    PuzzleFlowSlot m_44[2];
};

struct PuzzleFlowRequest {
    PuzzleFlowRequest(s32 id) {
        m_0 = 0x10;
        m_8 = 0;
        m_c = 0;
        m_10 = 0;
        m_18 = 0;
        m_14 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
        m_4 = id;
    }
    u8 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    void *m_20;
    void *m_24;
};
#endif
