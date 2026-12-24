//@flags: fpreg
#include "Unk_main_vtable_005E118C.h"

Unk_main_vtable_005E118C* sub_0039AED4(Unk_main_vtable_005E118C* self);

//! 0x0039AE98 Unk_main_vtable_005E118C::vf5
Unk_main_vtable_005E118C* Unk_main_vtable_005E118C::vf5() {
    sub_00481C44(this);
    m_160 = 0;
    m_164 = 0;
    m_168 = 0;
    m_16c = 0;
    m_170 = 0;
    m_174 = 0x31;
    m_178 = 0;
    return ::sub_0039AED4(this);  // the function placed right after: the linker turned the tail branch into a nop
}

//! 0x004CD070 Unk_main_vtable_005E118C::vf15
int Unk_main_vtable_005E118C::vf15(F32Blocks* out) {
    const F32Blocks* blocks = reinterpret_cast<const F32Blocks*>(&m_84);
    out->a = blocks->a;
    out->b = blocks->b;
    return 1;
}
