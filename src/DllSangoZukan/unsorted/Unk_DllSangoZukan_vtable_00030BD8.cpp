//@flags: fpreg
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030BD8.h"

void sub_0014EA9C(u32 a, u32 b, u32 c);
void sub_000175F8(Unk_DllSangoZukan_vtable_00030BD8* self);

//! DllSangoZukan:0x0000A48C Unk_DllSangoZukan_vtable_00030BD8::~Unk_DllSangoZukan_vtable_00030BD8@D1
//! DllSangoZukan:0x0000A410 Unk_DllSangoZukan_vtable_00030BD8::~Unk_DllSangoZukan_vtable_00030BD8@D0
Unk_DllSangoZukan_vtable_00030BD8::~Unk_DllSangoZukan_vtable_00030BD8() {
    if (m_4) {
        sub_0014EA9C(0, 0, 0);
    }
    if (m_8) {
        sub_0014EA9C(0, 0, 0);
    }
    if (m_c) {
        sub_0014EA9C(0, 0, 0);
    }
    sub_000175F8(this);
}
