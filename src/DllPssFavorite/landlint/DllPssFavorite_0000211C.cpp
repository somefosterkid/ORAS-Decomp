#include "DllPssFavorite/Unk_DllPssFavorite_vtable_0000331C.h"

extern "C" s32 sub_DllPssFavorite_00001374(Unk_DllPssFavorite_vtable_0000331C_Poly* list, s32 id, u32* info);

// Command overrides Unk_DllField_Interface74::Command (UIInputListener slot 2): armcc emits the _ZThn116_ thunk with it.
//! DllPssFavorite:0x0000211C _ZThn116_N34Unk_DllPssFavorite_vtable_0000331C7CommandEi
bool Unk_DllPssFavorite_vtable_0000331C::Command(s32 id)
{
    u32 info[4];
    bool handled = false;
    if (id == 4) {
        if (m_80) {
            m_80->vf1();
        }
        return handled;
    }
    bool unhandled = true;
    if (id != 2) {
        s32 found = sub_DllPssFavorite_00001374(m_78, id, info);
        Unk_DllPssFavorite_Listener80* l = 0;
        if (found) {
            l = m_80;
        }
        if (found && l) {
            l->vf2(info);
            return handled;
        }
    }
    return unhandled;
}
