#ifndef SEQ_STEP_H
#define SEQ_STEP_H

#include "types.h"

// shared context the sequence steps point at (only the words they read)
struct SeqStepCtx {
    u32 m_unk00;
    u8 m_pad04[0x140];
    s32 m_unk144;
    u8 m_pad148[0x138];
    u32 m_unk280;
};

// sound-cue step: plays once when the two counters differ (variant fields: cue mode and its argument)
struct SeqCueStep {
    u8 m_pad00[0x1c];
    s32 m_unk1c;
    s32 m_unk20;
    u8 m_pad24[0x18];
    u32 m_unk3c;
    s32 m_unk40;
    u32 m_unk44;
    bool m_unk48;
};

// shorter cue step: a single cue id
struct SeqCueStepShort {
    u8 m_pad00[0x1c];
    s32 m_unk1c;
    s32 m_unk20;
    u8 m_pad24[0x10];
    u32 m_unk34;
    bool m_unk38;
};

// step that starts a child task once
struct SeqChildStepA {
    u8 m_pad00[0xc];
    SeqStepCtx *m_unk0c;
    u8 m_pad10[0x20];
    u32 m_unk30;
    u8 m_pad34[8];
    bool m_unk3c;
    u8 m_pad3d[3];
    u32 m_unk40;
    u8 m_pad44[4];
    u32 m_unk48;
};

struct SeqChildStepB {
    u8 m_pad00[0xc];
    SeqStepCtx *m_unk0c;
    u8 m_pad10[0x1c];
    s32 m_unk2c;
    u32 m_unk30;
    u8 m_pad34[4];
    bool m_unk38;
    u8 m_pad39[3];
    u32 m_unk3c;
    u8 m_pad40[4];
    u32 m_unk44;
};

struct SeqStepMode {
    u8 m_pad00[0xc];
    SeqStepCtx *m_unk0c;
    u8 m_pad10[0x18];
    s8 m_unk28;
};

#endif
