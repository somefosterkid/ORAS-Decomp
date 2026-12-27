//@flags: fpreg
//! 0x004A05B4 _ZN24Unk_main_vtable_005E1C2CD0Ev
#include "Unk_main_vtable_005E1C2C.h"
static __forceinline void Remove(s32 id, Unk_main_vtable_005E1C2C *self) {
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
static __forceinline void Del(Unk_main_005E1C2C_BitSet *p) { delete p; }

//! 0x004A05B4 _ZN24Unk_main_vtable_005E1C2CD0Ev
Unk_main_vtable_005E1C2C::~Unk_main_vtable_005E1C2C() {
    Unk_main_vtable_005E1C2C* t_ = this;  // needed for the match
    Remove(t_->m_5, t_);
    sub_00139DA4(t_->m_8);
    t_->m_5 = -1;
    t_->m_8 = 0;
    Del(t_->m_10);
}
