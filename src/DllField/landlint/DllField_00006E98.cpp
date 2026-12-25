//! DllField:0x00006E98 sub_DllField_00006E98
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106B30.h"
#include "DllField/Unk_DllField_vtable_00106B4C.h"
#include "DllField/sub_DllField_000002E0.h"
extern "C" void sub_DllField_00006E98(Unk_DllField_vtable_00106B30 *self, s32 index) {
    self->m_1c = 1;
    self->m_1d = 1;
    Unk_DllField_vtable_00106B4C *list = self->m_18;
    self->m_20.m_00 = list->m_1c8[index].m_00;
    self->m_20.m_08 = list->m_1c8[index].m_08;
    sub_DllField_000002E0(self->m_20.m_0C, list->m_1c8[index].m_0C);
}
