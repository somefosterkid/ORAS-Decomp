#ifndef DLLSEQUENCE_UNK_DLLSEQUENCE_PLAY_00009E1C_H
#define DLLSEQUENCE_UNK_DLLSEQUENCE_PLAY_00009E1C_H
#include "types.h"
#include "Vec3.h"

// The object at +0xC of the DllSequence:0x00009E1C this; only the members that row touches. Names are guesses.
struct Unk_DllSequence_Ctx_00009E1C {
    u8 pad_0[0x290];
    void *m_290;
    void *m_294;
    u8 pad_298[0x2a4 - 0x298];
    Vec3 m_2a4;
};

// The parameter record DllSequence:0x00009E1C builds on its stack. Names are guesses.
struct Unk_DllSequence_PlayParam_00009E1C {
    Unk_DllSequence_PlayParam_00009E1C()
    {
        m_0 = 0x3c;
        m_4.Set(1.0f, 1.0f, 1.0f);
        m_10 = 0.0f;
        m_14 = 0x10000;
    }
    s32 m_0;
    Vec3 m_4;
    f32 m_10;
    u32 m_14;
};

#endif
