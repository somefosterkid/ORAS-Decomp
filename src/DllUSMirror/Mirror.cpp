#include "DllUSMirror/Unk_DllUSMirror_vtable_00001060.h"

//! DllUSMirror:0x000001F8 8SetValueEi
void Unk_DllUSMirror_vtable_00001060::SetValue(s32 v)
{
    *m_0c = v;
}
// ctor at 0x388 (stores 4,0xc, vptr, 8, 0x10 in that order) not matched: armcc reorders the stores.
