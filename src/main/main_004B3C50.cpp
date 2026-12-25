//@flags: fpreg
//! 0x004B3C50 sub_main_004B3C50
#include "types.h"
#include "main/Unk_g6t5039_004B3C50.h"

extern "C" void sub_main_004B3C50(void *, Unk_main_004B3C50_Owner *owner)
{
    Unk_main_vtable_005DBD7C **it = owner->m_EC;
    Unk_main_vtable_005DBD7C **end = owner->m_F0;
    void (Unk_main_vtable_005DBD7C::*fn)() = data_005B0E1C;
    for (; it != end; ++it) {
        ((*it)->*fn)();
    }
}
