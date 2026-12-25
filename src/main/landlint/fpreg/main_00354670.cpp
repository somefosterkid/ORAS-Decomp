//@flags: fpreg
//! 0x00354670 _ZN24Unk_main_vtable_005DD2F8D0Ev
#include "types.h"
#include "main/Unk_sub_0032DBD4_Arg0.h"
#include "Unk_main_0039DE78.h"
#include "Unk_main_vtable_005DD2F8.h"


static inline void Fin(Unk_main_vtable_005DD2F8 *self) {
    sub_main_00134924(&self->m_10c, self->m_110.m_next, &self->m_110);
    delete[] self->m_11c;
    sub_main_00139DA4(self->m_118);
}

Unk_main_vtable_005DD2F8::~Unk_main_vtable_005DD2F8() {
    Fin(this);
}
