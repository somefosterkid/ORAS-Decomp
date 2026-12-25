//@flags: fpreg
//! 0x003AC82C _ZN24Unk_main_vtable_005DE758D1Ev
//! 0x003AC7A0 _ZN24Unk_main_vtable_005DE758D0Ev
#include "types.h"
#include "Unk_main_vtable_005DE758.h"
#include "proto/sub_00139DA4.h"
static __forceinline void Release(Unk_main_vtable_005DE758 *self)
{
    s32 &index = self->m_2c;
    index = -1;
    if (self->m_8 != 0) {
        for (s32 i = 0; i < self->m_4; i++) {
            if (self->m_8[i] != 0) {
                sub_00139DA4(self->m_8[i]);
            }
        }
        ::operator delete(self->m_8);
    }
    for (s32 i = 0; i < 2; i++) {
        if (self->m_14[i] != 0) {
            sub_00139DA4(self->m_14[i]);
        }
    }
}
Unk_main_vtable_005DE758::~Unk_main_vtable_005DE758()
{
    Release(this);
}
