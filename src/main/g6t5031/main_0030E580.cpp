//@flags: O2
//! 0x0030E580 sub_main_0030E580
#include "types.h"
#include "Unk_main_0031220C.h"
#include "main/Unk_g6t5031.h"

extern "C" void sub_main_0030E580(nw::gfx::ResTypedHandle *ref) {
    void (**table)(nw::gfx::ResTypedData *) = data_0062C27C;
    if (ref->m_Data->m_TypeInfo == 0x80000000) {
        table[0](ref->m_Data);
        return;
    }
    if (ref->m_Data->m_TypeInfo == 0x40000000) {
        table[1](ref->m_Data);
        return;
    }
}
