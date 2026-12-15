//@flags: fpreg
#include "Unk_main_vtable_005DB498.h"

// unmatched: 0x002E9C24 _ZN24Unk_main_vtable_005DB4983vf4EP24Unk_main_Visitor005DB498
void Unk_main_vtable_005DB498::vf4(Unk_main_Visitor005DB498 *v) {
    v->vf15(this);
    Unk_main_PtrVec005DB498 *vec = &m_10;
    Unk_main_vtable_005DB498 **p = vec->m_begin;
    Unk_main_vtable_005DB498 **e = vec->m_end;
    Unk_main_Visitor005DB498 *w = v;
    for (; p != e; ++p) {
        (*p)->vf4(w);
    }
}

// unmatched: 0x004B9D74 _ZN24Unk_main_vtable_005DB4983vf5Ev
void Unk_main_vtable_005DB498::vf5() {
    if (m_c) {
        m_c->vf5();
        return;
    }
    __nop();
    sub_0017A428();
}

// unmatched: 0x0031D134 _ZN24Unk_main_vtable_005DB4983vf8Ev
void Unk_main_vtable_005DB498::vf8() {
    Unk_main_vtable_005DB498 *p = m_c;
    u32 f = m_38;
    s32 c = m_30;
    if ((!p || !(~p->m_38 & 1)) && c != 0) f |= 1;
    else f &= ~1u;
    m_38 = f & ~2u;
}
