//! DllGameClearSave:0x00000CE4 _ZN36Unk_DllGameClearSave_vtable_000010F0D1Ev
#include "types.h"
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_000010F0.h"
extern "C" void sub_DllGameClearSave_00000310(void *p);
extern "C" void sub_DllGameClearSave_00000318(Unk_DllGameClearSave_vtable_000010F0 *self);
extern "C" void sub_DllGameClearSave_00000320(Unk_DllGameClearSave_vtable_000010F0 *self);
#include "Unk_SafeDelete.h"
Unk_DllGameClearSave_vtable_000010F0::~Unk_DllGameClearSave_vtable_000010F0()
{
    SafeRelease(m_74);
    sub_DllGameClearSave_00000310(m_5c);
    sub_DllGameClearSave_00000318(this);
    sub_DllGameClearSave_00000320(this);
}
