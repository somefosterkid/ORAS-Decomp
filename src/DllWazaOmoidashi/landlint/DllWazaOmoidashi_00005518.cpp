//! DllWazaOmoidashi:0x00005518 sub_DllWazaOmoidashi_00005518
#include "types.h"
#include "stddef.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B14.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00002D00.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000358.h"

extern "C" void sub_DllWazaOmoidashi_00005518(Unk_DllWazaOmoidashi_Part74 *part, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Unk_DllWazaOmoidashi_vtable_00006B14 *temp_r4;
    temp_r4 = (Unk_DllWazaOmoidashi_vtable_00006B14 *)((char *)part - offsetof(Unk_DllWazaOmoidashi_vtable_00006B14, m_74));
    if (arg3 != -1) {
        sub_DllWazaOmoidashi_00002D00(temp_r4, sub_DllWazaOmoidashi_00000358(temp_r4->m_74.m_88, arg4));
    }
}
