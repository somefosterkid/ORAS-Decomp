//! DllWazaOmoidashi:0x00000C68 sub_DllWazaOmoidashi_00000C68
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00000E60.h"

extern "C" void sub_DllWazaOmoidashi_00000230(Unk_DllWazaOmoidashi_Views *views);
extern const Unk_DllWazaOmoidashi_State data_DllWazaOmoidashi_00006000[];

extern "C" bool sub_DllWazaOmoidashi_00000C68(Unk_DllWazaOmoidashi_struct_00000E60 *self)
{
    sub_DllWazaOmoidashi_00000230(self->m_40);
    Unk_DllWazaOmoidashi_Panel *panel = self->m_44;
    if (panel->m_count <= 0) {
        return true;
    }
    Unk_DllWazaOmoidashi_StateEntry *entry = &panel->m_stack[panel->m_count - 1];
    if ((self->*entry->m_func)(&entry->m_seq)) {
        if (panel->m_34 != 0) {
            panel->m_stack[panel->m_count - 1].Set(panel->m_34);
            panel->m_34 = data_DllWazaOmoidashi_00006000[13];
        } else {
            panel->m_count--;
        }
    }
    return false;
}
