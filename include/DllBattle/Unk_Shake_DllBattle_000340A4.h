#ifndef INCLUDE_DLLBATTLE_UNK_SHAKE_DLLBATTLE_000340A4_H
#define INCLUDE_DLLBATTLE_UNK_SHAKE_DLLBATTLE_000340A4_H

#include "types.h"
#include "Vec3.h"

// Names unknown. Layouts hold the members sub_DllBattle_000340A4 touches.
struct Unk_Mtx34_DllBattle_000340A4 {
    f32 m[3][4];
};

struct Unk_Node_DllBattle_000340A4 {
    virtual void Unk_00();
    virtual void Unk_04();
    virtual const Vec3 *Unk_08();
};

struct Unk_Ctrl_DllBattle_000340A4 {
    virtual void Unk_00();
    virtual void Unk_04();
    virtual const Vec3 *Unk_08();

    u8 pad_04[0x10C - 0x4];
    s32 m_10C;
    u32 m_110;
    Vec3 m_114;
    s32 m_120;
    s32 m_124;
    s32 m_128;
};

struct Unk_Out_DllBattle_000340A4 {
    u8 pad_00[0x8];
    Unk_Node_DllBattle_000340A4 *m_8;
    u8 pad_0C[0x10 - 0xC];
    Vec3 m_10;
    s32 m_1C;
    s32 m_20;
};

#endif
