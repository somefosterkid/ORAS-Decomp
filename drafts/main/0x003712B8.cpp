//! 0x003712B8 _ZN24Unk_main_vtable_005DD964C1EjjPKS_
#include "Unk_main_vtable_005DD964.h"

Unk_main_vtable_005DD964::Unk_main_vtable_005DD964(u32 a1, u32 a2, const Unk_main_vtable_005DD964 *source)
    : m_4(0), m_8(4), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0)
{
    if (source != 0) {
        m_18 = source->m_18;
    }
    sub_0014C804(0.0f, 1.0f, a1, a2);
}
