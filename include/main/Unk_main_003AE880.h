#ifndef INCLUDE_MAIN_UNK_MAIN_003AE880_H
#define INCLUDE_MAIN_UNK_MAIN_003AE880_H
#include "types.h"

// Key-curve sampling with a step smaller than half a frame (sub_main_003AE880). Names are guesses.
union Unk_FloatWord3AE {
    f32 f;
    s32 s;
};
struct Unk_Heap3AE {
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual s32 v_1C();
};
struct Unk_Player3AE {
    u8 m_00[0x10];
    f32 m_10;             // current frame
    f32 m_14;             // previous frame
    Unk_FloatWord3AE m_18; // end frame
    Unk_FloatWord3AE m_1C; // frame step
    u8 m_20[0x2];
    u8 m_22;              // extra float count
    u8 m_23;
};
struct Unk_Sampler3AE {
    u8 m_00[0x4];
    Unk_Player3AE m_04;
    f32 *m_28;            // output values
    f32 *m_2C;            // values of the last whole frame
    u8 m_30[0xC];
    Unk_Heap3AE *m_3C;
    u8 m_40[0x8];
    u8 m_48;              // node count
};
#endif
