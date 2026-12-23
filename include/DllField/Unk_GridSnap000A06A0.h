#ifndef INCLUDE_DLLFIELD_UNK_GRIDSNAP000A06A0_H
#define INCLUDE_DLLFIELD_UNK_GRIDSNAP000A06A0_H
#include "types.h"

struct Unk_GridRect {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    Unk_GridRect(const Unk_GridRect &other) {
        f32 a = other.m_0;
        f32 b = other.m_4;
        f32 c = other.m_8;
        f32 d = other.m_c;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_c = d;
    }
    void SetSize(f32 w, f32 h) {
        m_8 = w;
        m_c = h;
    }
};

class Unk_GridQuery000A06A0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual int vf2(Unk_GridRect *out, const Unk_GridRect *in, int a3, int a4, int a5, int a6, f32 x, f32 y);
};

class Unk_GridSnap000A06A0 {
public:
    virtual void vf0();
    Unk_GridQuery000A06A0 *m_4;
    u32 m_8;
    u32 m_c;
    Unk_GridRect m_10;
};

#endif
