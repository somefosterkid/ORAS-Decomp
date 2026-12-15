#include "DllPssFavorite/Unk_DllPssFavorite_vtable_000033A4.h"

int f_DllPssFavorite_000004E4(Unk_DllPssFavorite_000033A4_State* state);
void f_DllPssFavorite_00000400(void* p);

// The same translation unit emits the inline base's verified destructor bodies.
//! DllPssFavorite:0x0000200C Unk_DllPssFavorite_vtable_000033D0D0Ev
//! DllPssFavorite:0x00002044 Unk_DllPssFavorite_vtable_000033D0D2Ev

//! DllPssFavorite:0x00001F98 Unk_DllPssFavorite_vtable_000033A4D0Ev
//! DllPssFavorite:0x00001FD0 Unk_DllPssFavorite_vtable_000033A4D2Ev
Unk_DllPssFavorite_vtable_000033A4::~Unk_DllPssFavorite_vtable_000033A4() {}

//! DllPssFavorite:0x00001E60 _ZN34Unk_DllPssFavorite_vtable_000033A43vf3Ev
u32 Unk_DllPssFavorite_vtable_000033A4::vf3() {
    Unk_DllPssFavorite_000033A4_State* state = m_state24;
    if (!f_DllPssFavorite_000004E4(state)) {
        return 1;
    }
    if (state->m_obj4) {
        state->m_obj4->vf8();
    }
    f_DllPssFavorite_00000400(*state->m_ref20);
    return 0;
}
