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

extern "C" Obj179000 *sub_main_00179774(void);

extern Pair32 data_0059B488;
extern s32 data_005D66D0;
extern s32 data_005D66E0;

extern "C" void sub_main_00179000(void) {
    Obj179000 *o = sub_main_00179774();
    u64 *t = &o->m_40;
    Pair32 *d = &o->m_50;
    o->m_00 = &data_005D66E0;
    *t = 0;
    o->m_4c = &data_005D66D0;
    o->m_58 = 0;
    d->a = data_0059B488.a;
    d->b = data_0059B488.b;
    o->m_48 = 0;
    o->m_60 = 0;
    o->m_64 = 0;
}
