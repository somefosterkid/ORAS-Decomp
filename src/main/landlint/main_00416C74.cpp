//! 0x00416C74 _ZN24Unk_main_vtable_005DF880C1Ev
#include "Unk_main_vtable_005DF880.h"
#include "Unk_PoolAlloc.h"

extern "C" void sub_main_00413DD0(wchar_t *dst, u32 count, const wchar_t *text);

Unk_main_vtable_005DF880::Unk_main_vtable_005DF880()
    : m_14(0x50), m_18(3), m_19(1), m_1c(0), m_20(0), m_24(), m_2c(9), m_30(0.0f), m_34(0) {
    m_34 = static_cast<wchar_t *>((*sub_0040B000())->Alloc(0x2c * sizeof(wchar_t), 0x20));
    sub_main_00413DD0(m_34, 0x2c, L"");
    Reset();
}
