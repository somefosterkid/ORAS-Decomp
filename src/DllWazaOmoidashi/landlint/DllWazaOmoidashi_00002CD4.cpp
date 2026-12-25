//! DllWazaOmoidashi:0x00002CD4 sub_DllWazaOmoidashi_00002CD4
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B14.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000358.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00002D00.h"

extern "C" void sub_DllWazaOmoidashi_00002CD4(Unk_DllWazaOmoidashi_vtable_00006B14 *self, s32 value, s32 value2, s32 value3, s32 index) {
    if (value3 == -1) {
        return;
    }
    sub_DllWazaOmoidashi_00002D00(self, sub_DllWazaOmoidashi_00000358(self->m_74.m_88, index));
}
