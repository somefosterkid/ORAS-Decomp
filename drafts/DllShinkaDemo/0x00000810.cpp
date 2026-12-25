//@flags: fpreg
//! DllShinkaDemo:0x00000810 sub_DllShinkaDemo_00000810
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;

extern "C" s32 sub_DllShinkaDemo_000011FC(s32);

struct ShinkaArgBlock {
    u8 m_00[8];
    s32 m_08;
};

struct ShinkaOutBlock {
    u8 m_00[8];
    s32 *m_08;
};

struct ShinkaCallObj {
    u8 m_00[4];
    ShinkaArgBlock *m_04;
    u8 m_08[8];
    void (ShinkaCallObj::*m_10)(ShinkaArgBlock *);
    s32 m_18;
    void (ShinkaCallObj::*m_1C)(s32);
};

struct ShinkaDemoTop {
    u8 m_00[0x24];
    ShinkaCallObj *m_24;
    ShinkaOutBlock *m_28;
};

//! DllShinkaDemo:0x00000810 sub_DllShinkaDemo_00000810
extern "C" s32 sub_DllShinkaDemo_00000810(ShinkaDemoTop *arg0) {
    ShinkaCallObj *o = arg0->m_24;
    if (arg0->m_24->m_1C) {
        ShinkaCallObj** p_2415 = &arg0->m_24;
        (((*p_2415))->*(((*p_2415))->m_1C))(((*p_2415))->m_04->m_08);
    } else if ((arg0->m_24)->m_10) {
        ((arg0->m_24)->*((arg0->m_24)->m_10))((arg0->m_24)->m_04);
    }
    ShinkaDemoTop *arg0_s = arg0;
    if (!(arg0_s->m_24->m_10)) {
        return 1;
    }
    s32 *p = arg0_s->m_28->m_08;
    if (p != 0) {
        sub_DllShinkaDemo_000011FC(*p);
    }
    return 0;
}
