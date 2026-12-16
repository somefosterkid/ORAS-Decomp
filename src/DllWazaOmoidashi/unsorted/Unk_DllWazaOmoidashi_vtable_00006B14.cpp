//@flags: fpreg
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_00006B14.h"

s8 sub_004C4E10(Unk_DllWazaOmoidashi_vtable_00006B14* self);
void sub_003630E8(u32 target, u32 param, u32 flags);
void* sub_0012FA94(u32 heap, u32 idx);
void sub_003494B0(void* dst, void* src);

//! DllWazaOmoidashi:0x00003BD8 Unk_DllWazaOmoidashi_vtable_00006B14::vf9
void Unk_DllWazaOmoidashi_vtable_00006B14::vf9() {
    if (sub_004C4E10(this)) {
        sub_003630E8(m_5c, m_58, 0);
        sub_003494B0(&m_74, sub_0012FA94(m_58, 0));
    }
}

//! DllWazaOmoidashi:0x00003E80 Unk_DllWazaOmoidashi_vtable_00006B14::~Unk_DllWazaOmoidashi_vtable_00006B14@D1
//! DllWazaOmoidashi:0x00003E50 Unk_DllWazaOmoidashi_vtable_00006B14::~Unk_DllWazaOmoidashi_vtable_00006B14@D0
Unk_DllWazaOmoidashi_vtable_00006B14::~Unk_DllWazaOmoidashi_vtable_00006B14() {
    ReleaseA();
}
