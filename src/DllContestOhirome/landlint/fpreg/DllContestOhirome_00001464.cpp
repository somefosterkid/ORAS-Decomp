//@flags: fpreg
//! DllContestOhirome:0x00001464 _ZN37Unk_DllContestOhirome_vtable_00003330D1Ev
#include "types.h"
#include "DllContestOhirome/Unk_DllContestOhirome_vtable_00003330.h"

extern "C" void sub_DllContestOhirome_00000270(Unk_ContestScreenPartA *part);
extern "C" s32 sub_DllContestOhirome_00000290(Unk_DllContestOhirome_vtable_00003330 *self);

static __forceinline void MergeFlag(s8 &flag, s32 more)
{
    flag = (more | flag) != 0;
}

Unk_DllContestOhirome_vtable_00003330::~Unk_DllContestOhirome_vtable_00003330()
{
    if (m_ce4 != 0) {
        delete m_ce4;
        m_ce4 = 0;
    }
    Unk_ContestScreenBuffer *buf = &m_ce0;
    if (buf->m_p != 0) {
        delete buf->m_p;
        buf->m_p = 0;
    }
    sub_DllContestOhirome_00000270(m_cc0[0]);
    sub_DllContestOhirome_00000270(m_cc0[1]);
    for (u32 i = 0; i < 4; i++) {
        if (m_cc8[i] != 0) {
            delete m_cc8[i];
            m_cc8[i] = 0;
        }
    }
    for (u32 i = 0; i < 2; i++) {
        if (m_cc0[i] != 0) {
            delete m_cc0[i];
            m_cc0[i] = 0;
        }
    }
    buf = &m_cdc;
    if (buf->m_p != 0) {
        delete buf->m_p;
        buf->m_p = 0;
    }
    if (m_ce8 != 0) {
        delete m_ce8;
        m_ce8 = 0;
    }
    if (m_cec != 0) {
        delete m_cec;
        m_cec = 0;
    }
    s32 more = sub_DllContestOhirome_00000290(this);
    MergeFlag(m_cf4->m_A1, more);
}
