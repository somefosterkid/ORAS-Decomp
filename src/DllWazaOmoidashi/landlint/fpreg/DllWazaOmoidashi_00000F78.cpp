//@flags: fpreg
//! DllWazaOmoidashi:0x00000F78 sub_DllWazaOmoidashi_00000F78
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000E60.h"

extern const Unk_DllWazaOmoidashi_State data_DllWazaOmoidashi_00006000[];

extern "C" s32 sub_DllWazaOmoidashi_00000F78(Unk_DllWazaOmoidashi_struct_00000E60 *self, s32 *seq) {
    switch (*seq) {
    case 0: self->m_44->Push(data_DllWazaOmoidashi_00006000[5]); *seq = 1; break;
    case 1: self->m_44->Push(data_DllWazaOmoidashi_00006000[6]); *seq = 2; break;
    case 2: self->m_44->Push(data_DllWazaOmoidashi_00006000[7]); *seq = 3; break;
    case 3: return 1;
    default: sub_DllWazaOmoidashi_00000238(0, 0, 0); break;
    }
    return 0;
}
