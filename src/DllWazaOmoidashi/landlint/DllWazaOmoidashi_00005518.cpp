//! DllWazaOmoidashi:0x00005518 sub_DllWazaOmoidashi_00005518
#include "types.h"
#include "stddef.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B14.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00002D00.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000358.h"

extern "C" void sub_DllWazaOmoidashi_00005518(Unk_DllWazaOmoidashi_Part74 *part, s32 value, s32 value2, s32 value3, s32 index) {
    Unk_DllWazaOmoidashi_vtable_00006B14 *object;
    object = (Unk_DllWazaOmoidashi_vtable_00006B14 *)((char *)part - offsetof(Unk_DllWazaOmoidashi_vtable_00006B14, m_74));
    if (value3 != -1) {
        sub_DllWazaOmoidashi_00002D00(object, sub_DllWazaOmoidashi_00000358(object->m_74.m_88, index));
    }
}
