//@flags: fpreg
#include "Unk_BaseSlots.h"
#include "Unk_Vec4f.h"

void sub_003CC790(Unk_Vec4f *dst, const Unk_SlotWords *src);
bool sub_004D84A8(const Unk_Vec4f *v);
bool sub_004D84EC(const Unk_Vec4f *a, const Unk_Vec4f *b);

//! 0x004E84C8 Unk_BaseSlots::IsPaired
bool Unk_BaseSlots::IsPaired() const
{
    u16 tmp = m_328;
    u16 &a = tmp;
    if (a - 0xFFFF != 0) {
        return a == m_32e;
    }
    return false;
}

//! 0x004E8588 Unk_BaseWordTable::GetWords
bool Unk_BaseWordTable::GetWords(u32 i, Unk_SlotWords *out) const
{
    if (i < 5) {
        *out = m_7a80[i];
        return true;
    }
    return false;
}
// 0x004E84F4 Find, 0x004E85C4: not matched (local with a no-op dtor call, lr-only prologue)
