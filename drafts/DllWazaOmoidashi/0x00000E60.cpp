//@flags: O2
//! DllWazaOmoidashi:0x00000E60 sub_DllWazaOmoidashi_00000E60
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000E60.h"

extern Unk_DllWazaOmoidashi_Table_00006000 data_DllWazaOmoidashi_00006000;

extern "C" s32 sub_DllWazaOmoidashi_00000E60(Unk_DllWazaOmoidashi_struct_00000E60 *self, s32 *step)
{
    switch (*step) {
    case 0:
        self->m_40->SetEnable(true);
    case 1:
        if (self->m_48) {
            self->m_48 = false;
            self->m_40->SetEnable(false);
            { Unk_DllWazaOmoidashi_Panel *panel = self->m_44; u32 a = data_DllWazaOmoidashi_00006000.m_50.m_0; panel->m_34.m_0 = a; panel->m_34.m_4 = data_DllWazaOmoidashi_00006000.m_50.m_4; }
            return 1;
        }
        if (self->m_49) {
            self->m_49 = false;
            self->m_40->SetEnable(false);
            { u32 a = data_DllWazaOmoidashi_00006000.m_58.m_0; Unk_DllWazaOmoidashi_Panel *panel = self->m_44; u32 b = data_DllWazaOmoidashi_00006000.m_58.m_4; panel->m_34.m_0 = a; panel->m_34.m_4 = b; }
            return 1;
        }
        return 0;
    default:
        sub_DllWazaOmoidashi_00000238(0, 0, 0);
        return 0;
    }
}
