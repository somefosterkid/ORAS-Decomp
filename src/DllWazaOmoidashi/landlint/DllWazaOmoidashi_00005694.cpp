//! DllWazaOmoidashi:0x00005694 sub_DllWazaOmoidashi_00005694
#include "types.h"
#include "stddef.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00002A70.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000358.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00002A9C.h"

extern "C" void sub_DllWazaOmoidashi_00005694(Unk_DllWazaOmoidashi_struct_00002A70_Part74 *part, s32 value, s32 value2, s32 value3, s32 index) {
    Unk_DllWazaOmoidashi_struct_00002A70 *self = (Unk_DllWazaOmoidashi_struct_00002A70 *)((char *)part - offsetof(Unk_DllWazaOmoidashi_struct_00002A70, m_74));
    if (value3 != -1) {
        sub_DllWazaOmoidashi_00002A9C(self, sub_DllWazaOmoidashi_00000358(self->m_88, index));
    }
}
