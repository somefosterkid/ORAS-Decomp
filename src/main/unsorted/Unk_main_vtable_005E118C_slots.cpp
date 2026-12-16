//@flags: fpreg
#include "Unk_main_vtable_005E118C.h"

void sub_00481C44(Unk_main_vtable_005E118C* self);
Unk_main_vtable_005E118C* sub_0039AED4(Unk_main_vtable_005E118C* self);

//! 0x0039AE98 Unk_main_vtable_005E118C::vf5
Unk_main_vtable_005E118C* Unk_main_vtable_005E118C::vf5() {
    sub_00481C44(this);
    m_unk160 = 0;
    m_unk164 = 0;
    m_unk168 = 0;
    m_unk16C = 0;
    m_unk170 = 0;
    m_unk174 = 0x31;
    m_unk178 = 0;
    return sub_0039AED4(this);  // the function placed right after: the linker turned the tail branch into a nop
}

//! 0x004CD070 Unk_main_vtable_005E118C::vf15
int Unk_main_vtable_005E118C::vf15(F32Blocks* out) {
    out->a = m_block84;
    out->b = m_blockA4;
    return 1;
}
