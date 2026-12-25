#ifndef SEQ_STEP_H
#define SEQ_STEP_H

#include "types.h"

// shared context the sequence steps point at (only the words they read)
struct Unk_main_Heap;

struct SeqStepCtx {
    Unk_main_Heap *m_0;
    u8 m_pad04[0x140];
    s32 m_144;
    u8 m_pad148[0x138];
    u32 m_280;
};

// sound-cue step: plays once when the two counters differ (variant fields: cue mode and its argument)
struct SeqCueStep {
    u8 m_pad00[0x1c];
    s32 m_1c;
    s32 m_20;
    u8 m_pad24[0x18];
    u32 m_3c;
    s32 m_40;
    u32 m_44;
    bool m_48;
};

// shorter cue step: a single cue id
struct SeqCueStepShort {
    u8 m_pad00[0x1c];
    s32 m_1c;
    s32 m_20;
    u8 m_pad24[0x10];
    u32 m_34;
    bool m_38;
};

// step that starts a child task once
struct SeqChildStepA {
    u8 m_pad00[0xc];
    SeqStepCtx *m_c;
    u8 m_pad10[0x20];
    u32 m_30;
    u8 m_pad34[8];
    bool m_3c;
    u8 m_pad3d[3];
    u32 m_40;
    u8 m_pad44[4];
    u32 m_48;
};

struct SeqChildStepB {
    u8 m_pad00[0xc];
    SeqStepCtx *m_c;
    u8 m_pad10[0x1c];
    s32 m_2c;
    u32 m_30;
    u8 m_pad34[4];
    bool m_38;
    u8 m_pad39[3];
    u32 m_3c;
    u8 m_pad40[4];
    u32 m_44;
};

struct SeqStepMode {
    u8 m_pad00[0xc];
    SeqStepCtx *m_c;
    u8 m_pad10[0x18];
    s8 m_28;
};

// 16-byte block passed by value (r0-r3) to sub_DllSequence_00000468
struct SeqWords4 {
    u32 w[4];
};

#endif
