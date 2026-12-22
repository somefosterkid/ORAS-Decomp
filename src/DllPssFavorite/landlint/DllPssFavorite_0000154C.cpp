//! DllPssFavorite:0x0000154C _ZN34Unk_DllPssFavorite_vtable_0000331CD1Ev
#include "types.h"
#include "DllPssFavorite/Unk_DllPssFavorite_vtable_0000331C.h"
extern "C" void sub_DllPssFavorite_00000340(Unk_DllPssFavorite_vtable_0000331C *self);
extern "C" void sub_DllPssFavorite_00000348(Unk_DllPssFavorite_vtable_0000331C *self);
extern "C" void sub_DllPssFavorite_00000350(Unk_DllPssFavorite_vtable_0000331C *self);
#include "Unk_SafeDelete.h"
Unk_DllPssFavorite_vtable_0000331C::~Unk_DllPssFavorite_vtable_0000331C()
{
    SafeDelete(m_78);
    sub_DllPssFavorite_00000340(this);
    sub_DllPssFavorite_00000348(this);
    sub_DllPssFavorite_00000350(this);
}
