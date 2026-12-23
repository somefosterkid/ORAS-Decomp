#ifndef DLLFIELD_UNK_DLLFIELD_000830D8_H
#define DLLFIELD_UNK_DLLFIELD_000830D8_H

#include "types.h"
#include "DllField/FieldAnimState.h"
#include "DllField/Unk_DllField_0008ADEC.h"

// The timed move DllField:0x000830D8 steps once per call: the descriptions of its two ends and a frame counter.
struct Unk_DllField_000830D8_Move {
    u8 m_00;
    u8 m_01;
    s8 m_frame;            // +0x2
    s8 m_frames;           // +0x3
    FieldAnimDesc m_from;  // +0x4
    FieldAnimDesc m_to;    // +0x30
};

struct Unk_DllField_000830D8 {
    Unk_DllField_0008ACC0_Obj *m_obj;
    u8 m_pad4[8];
    s32 m_0c;
    Unk_DllField_000830D8_Move m_move;  // +0x10
};

#endif
