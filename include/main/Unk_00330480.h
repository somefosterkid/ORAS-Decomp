#ifndef INCLUDE_UNK_MAIN_00330480_H
#define INCLUDE_UNK_MAIN_00330480_H
#include "types.h"
#include "StreamTask.h"
// Names are guesses; offsets are the game's.
struct Unk_00330480_Color {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
    Unk_00330480_Color() {
        r = 0;
        g = 0;
        b = 0;
        a = 0;
    }
};
struct Unk_00330480_Floats {
    f32 f[9];
    __forceinline void operator=(const Unk_00330480_Floats &o) {
        f32 f0 = o.f[0];
        f32 f1 = o.f[1];
        f32 f2 = o.f[2];
        f32 f3 = o.f[3];
        f32 f4 = o.f[4];
        f32 f5 = o.f[5];
        f32 f6 = o.f[6];
        f32 f7 = o.f[7];
        f32 f8 = o.f[8];
        f[0] = f0;
        f[1] = f1;
        f[2] = f2;
        f[3] = f3;
        f[4] = f4;
        f[5] = f5;
        f[6] = f6;
        f[7] = f7;
        f[8] = f8;
    }
};
struct Unk_00330480_Src {
    Unk_00330480_Floats m_0;
    u8 m_24;
    u8 m_25;
    u8 m_26;
    u8 m_27;
};
struct Unk_00330480_Arg {
    f32 m_0;
    u8 m_4;
    s32 m_8;
};
struct Unk_00330480_Owner {
    u8 unk_0[0x11d];
    u8 m_11d;
    u8 unk_11E[0x6];
    u32 m_124;
};
struct Unk_00330480_Msg {
    u8 unk_0[4];
    u8 m_4;
    u8 unk_5[7];
    u32 m_c;
    u32 *m_10;
};
struct Unk_00330480_MsgA : public Unk_00330480_Msg {
    Unk_00330480_Floats m_14;
    Unk_00330480_Color m_38;
    f32 m_3c;
    __forceinline void Set(const Unk_00330480_Floats &v, const Unk_00330480_Color &c, const f32 &w) {
        f32 t = w;
        m_14 = v;
        m_38 = c;
        m_3c = t;
    }
};
struct Unk_00330480_Pair {
    u32 m_0;
    s32 m_4;
    __forceinline void Set(u32 a, s32 b) {
        m_0 = a;
        m_4 = b;
    }
};
struct Unk_00330480_MsgB : public Unk_00330480_Msg {
    Unk_00330480_Pair m_14;
};
#endif
