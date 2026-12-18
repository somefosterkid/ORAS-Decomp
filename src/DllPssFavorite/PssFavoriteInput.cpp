#include "DllPssFavorite/Unk_DllPssFavorite_vtable_0000331C.h"

extern "C" s32 sub_DllPssFavorite_00001374(Unk_DllPssFavorite_vtable_0000331C_Poly* list, s32 id, u32* info);

// Command overrides Unk_DllField_Interface74::Command (UIInputListener slot 2): armcc emits the _ZThn116_ thunk with it.
// Its thunk (DllPssFavorite:0x0000211C) only matches a variant with bool handled/unhandled locals (not this form).
//! DllPssFavorite:0x00000CC8 _ZN34Unk_DllPssFavorite_vtable_0000331C7CommandEi
bool Unk_DllPssFavorite_vtable_0000331C::Command(s32 id)
{
    u32 info[4];
    if (id == 4) {
        if (m_80) {
            m_80->vf1();
        }
        return false;
    }
    if (id != 2) {
        s32 found = sub_DllPssFavorite_00001374(m_78, id, info);
        Unk_DllPssFavorite_Listener80* l = 0;
        if (found) {
            l = m_80;
        }
        if (found && l) {
            l->vf2(info);
            return false;
        }
    }
    return true;
}
