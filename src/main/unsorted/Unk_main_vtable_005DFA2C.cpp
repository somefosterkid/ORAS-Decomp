//@flags: fpreg
#include "Unk_main_vtable_005DFA2C.h"
#include "proto/sub_main_0041EC98.h"

extern void sub_0014EA9C(u32, u32, u32);
extern u32 sub_00354EEC(Unk_main_Deletable *, Unk_main_00354D34_Gfx *, u32, u32, u32, u32);
extern u32 sub_00354F50(Unk_main_Deletable *, u32);

//! 0x0041EADC Unk_main_vtable_005DFA2C::vf2
u32 Unk_main_vtable_005DFA2C::vf2(u32 index, const Unk_main_005DFA2C_Params *p, u32 extra) {
    if (m_heap != 0) {
        u32 v = sub_main_0041EC98(p->m_0, p->m_2, p->m_3, p->m_5, 0, extra);
        if (sub_00354EEC(m_c, m_14, index, 0x5b, v, 1) != 0) {
            u8 *mask = m_mask;
            if (mask != 0)
                mask[index >> 3] = (u8)(mask[index >> 3] & ((1 << (index & 7)) ^ 0xff));
            return 1;
        }
        return 0;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! 0x0041EC64 Unk_main_vtable_005DFA2C::vf3
u32 Unk_main_vtable_005DFA2C::vf3(u32 index) {
    if (m_heap == 0) {
        sub_0014EA9C(0, 0, 0);
        return 1;
    }
    return sub_00354F50(m_c, index);
}

#include "proto/sub_0010A350.h"

//! 0x0041F4CC Unk_main_vtable_005DFA2C::~Unk_main_vtable_005DFA2C@D0
//! 0x0041F568 Unk_main_vtable_005DFA2C::~Unk_main_vtable_005DFA2C@D1
Unk_main_vtable_005DFA2C::~Unk_main_vtable_005DFA2C() {
    if (m_heap != 0) {
        delete[] m_mask;
        if (m_8 == 1)
            sub_0010A350(m_heap, 0x5b);
    }
    if (m_18 != 0) {
        m_18->vf1();
        m_18 = 0;
    }
    if (m_10 != 0)
        m_10->vf1();
    if (m_c != 0)
        m_c->vf1();
}
