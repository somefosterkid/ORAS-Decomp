//! DllPorocCase:0x0000AEF4 _ZN32Unk_DllPorocCase_vtable_00010ADCD1Ev
#include "types.h"
#include "DllPorocCase/sub_DllPorocCase_00000AEC.h"
#include "DllPorocCase/sub_DllPorocCase_00000AF4.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"



extern "C" void sub_DllPorocCase_00000AFC(void *);
extern s32 sub_00347DA0;

static inline void Fin(Unk_DllPorocCase_vtable_00010ADC *self) {
    sub_DllPorocCase_00000AEC(&self->m_124, self->m_128.next, &self->m_128);
    sub_DllPorocCase_00000AF4(self->m_134, &sub_00347DA0);
    sub_DllPorocCase_00000AFC(self->m_130);
}

Unk_DllPorocCase_vtable_00010ADC::~Unk_DllPorocCase_vtable_00010ADC() {
    Fin(this);
}
