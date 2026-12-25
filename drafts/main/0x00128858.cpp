//@flags: fpregO2
//! 0x00128858 sub_main_00128858
#include "types.h"
#include "main/Unk_00128858.h"

extern "C" Unk_00128858_Source *sub_main_00128DB4(Unk_00128858 *, void *);
extern "C" void sub_main_001288DC(Unk_00128858 *, s32, int, u16 *, int);

static __forceinline u16 Load(Unk_00128858 *self) {
    Unk_00128858_Source *p = sub_main_00128DB4(self, self->m_04);
    s32 v = p->Get();
    if (p != 0) p->Destroy();
    u16 out = 0;
    sub_main_001288DC(self, v, 2, &out, 0);
    return out;
}

extern "C" u16 sub_main_00128858(Unk_00128858 *self) {
    return self->Missing() != 0 ? self->m_34 : Load(self);
}
