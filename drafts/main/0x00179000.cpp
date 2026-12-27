//! 0x00179000 sub_main_00179000
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

struct Pair32 {
    s32 a;
    s32 b;
};

struct Obj179000 {
    s32 *m_00;
    u8 m_pad04[0x3c];
    u64 m_40;
    s32 m_48;
    s32 *m_4c;
    Pair32 m_50;
    s32 m_58;
    u8 m_pad5c[4];
    s32 m_60;
    s32 m_64;
};

extern "C" Obj179000 *sub_main_00179774(s32, s32, s32);

extern Pair32 data_0059B488;
extern s32 data_005D66D0;
extern s32 data_005D66E0;

static inline void Part_sub_main_00179000(Obj179000 *o, u64 *t) {
    *t = 0;
    o->m_4c = &data_005D66D0;
}
extern "C" void sub_main_00179000(s32 af_p0, s32 af_p1, s32 af_p2) {
    Obj179000 *o = sub_main_00179774(af_p0, af_p1, af_p2);
    u64 *t = &o->m_40;
    o->m_00 = &data_005D66E0;
    Part_sub_main_00179000(o, t);
    o->m_58 = 0;
    Pair32* p_5088 = &o->m_50;
    (&(*p_5088))->a = data_0059B488.a;
    (&(*p_5088))->b = data_0059B488.b;
    o->m_48 = 0;
    o->m_60 = 0;
    o->m_64 = 0;
}
