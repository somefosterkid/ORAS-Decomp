//! 0x004A06D0 _ZN24Unk_main_vtable_005E1C2CD1Ev
#include "Unk_main_vtable_005E1C2C.h"
static __forceinline void Remove(Unk_main_vtable_005E1C2C *self, s32 id) {
    Unk_main_005E1C2C_Node *prev = 0;
    Unk_main_005E1C2C_Node *node;
    for (node = self->m_c; node != 0; node = node->m_0) {
        if (node->m_8 == id) {
            if (prev != 0) prev->m_0 = node->m_0;
            else self->m_c = node->m_0;
            self->m_10->Reset(id);
            --self->m_4;
            break;
        }
        prev = node;
    }
}
static __forceinline void Del(Unk_main_005E1C2C_BitSet *p) { if (p != 0) delete p; }

//! 0x004A06D0 _ZN24Unk_main_vtable_005E1C2CD1Ev
Unk_main_vtable_005E1C2C::~Unk_main_vtable_005E1C2C() {
    Remove(this, m_5);
    sub_00139DA4(m_8);
    m_5 = -1;
    m_8 = 0;
    Unk_main_005E1C2C_BitSet** p_1032 = &m_10;  // needed for the match
    Del((*p_1032));
}
