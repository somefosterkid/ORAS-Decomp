//@flags: fpreg
#include "DllField/Unk_DllField_vtable_00107440.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"
#include "proto/sub_00372174.h"

static inline void Unk_DllField_vtable_00107440_Terminate(Unk_DllField_vtable_00107440 *self)
{
    if (self->m_34 != 0) {
        sub_00372174(self->m_c, self->m_30);
        sub_00139404(self->m_c, self->m_34);
        self->m_34 = 0;
    }
    if (self->m_58) {
        delete self->m_58;
        self->m_58 = 0;
    }
    if (self->m_54) {
        delete self->m_54;
        self->m_54 = 0;
    }
    if (self->m_50) {
        sub_00139DA4(self->m_50);
        self->m_50 = 0;
    }
    self->m_5e = 0;
    if (self->m_3c) {
        sub_00139DA4(self->m_3c);
        self->m_3c = 0;
        self->m_5c = 0;
    }
    if (self->m_40) {
        delete self->m_40;
        self->m_40 = 0;
    }
    if (self->m_38) {
        delete self->m_38;
        self->m_38 = 0;
    }
    if (self->m_2c) {
        delete self->m_2c;
        self->m_2c = 0;
    }
}

//! DllField:0x00020DC4 _ZN28Unk_DllField_vtable_00107440D1Ev
//! DllField:0x00020DB4 _ZN28Unk_DllField_vtable_00107440D0Ev
Unk_DllField_vtable_00107440::~Unk_DllField_vtable_00107440()
{
    Unk_DllField_vtable_00107440_Terminate(this);
}
