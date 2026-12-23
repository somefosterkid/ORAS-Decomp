//@flags: fpreg
#include "Unk_DllSparringMenu_vtable_00006ACC.h"

static inline void Unk_DllSparringMenu_vtable_00006ACC_Terminate(Unk_DllSparringMenu_vtable_00006ACC *self)
{
    if (self->field_18) {
        delete self->field_18;
        self->field_18 = 0;
    }
}

//! DllSparringMenu:0x00005788 _ZN35Unk_DllSparringMenu_vtable_00006ACCD1Ev
//! DllSparringMenu:0x00005748 _ZN35Unk_DllSparringMenu_vtable_00006ACCD0Ev
Unk_DllSparringMenu_vtable_00006ACC::~Unk_DllSparringMenu_vtable_00006ACC()
{
    Unk_DllSparringMenu_vtable_00006ACC_Terminate(this);
}
