//@flags: fpreg
#include "Unk_BaseSlots.h"
#include "Unk_Vec4f.h"
#include "Unk_Vec4fLocal.h"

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

u16 sub_003CBD90(u16 v);

//! 0x004E8674 Unk_BaseWordTable::FindSlot
bool Unk_BaseWordTable::FindSlot(u8 *out) const
{
    const Unk_SlotWords *w = m_7a80;
    for (u32 i = 0; i < 5; i++, w++) {
        Unk_Vec4fLocal tmp;
        sub_003CC790(&tmp, w);
        if (!sub_004D84A8(&tmp)) {
            const Unk_BaseWordList *l = &m_32c;
            u16 id = sub_003CBD90((u16)i);
            if (l->m_2 != 0xFFFF) {
                int n = 0;
                const Unk_BaseWordRef *r = l->m_4;
                for (int j = 28; j != 0; j--, r++) {
                    if (r->id == id) {
                        n++;
                    }
                }
                if (n != 0) {
                    if (out != 0) {
                        *out = (u8)i;
                    }
                    return true;
                }
            }
        }
    }
    return false;
}
