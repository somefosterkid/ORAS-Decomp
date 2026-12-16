#include "DllPorocCase/Unk_DllPorocCase_vtable_000109C4.h"

int sub_004C4E10(Unk_DllPorocCase_vtable_000109C4* self);
void sub_003630E8(void* target, u32 param, u32 flags);

//! DllPorocCase:0x00002A6C Unk_DllPorocCase_vtable_000109C4::vf9
void Unk_DllPorocCase_vtable_000109C4::vf9() {
    if (sub_004C4E10(this)) {
        sub_003630E8(m_5c, m_80, 0);
    }
}
