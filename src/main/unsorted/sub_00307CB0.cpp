//@flags: O2
#include "main/Unk_00307CB0.h"

//! 0x00307CB0 sub_00307CB0
void sub_00307CB0(Unk_00307CB0Cursor *w, Unk_00307CB0Hdr *h)
{
    w->m_pos = w->Aligned() + 0x3c;
    w->m_pos = w->Aligned() + h->m_20 * 12;
    s32 *b = h->m_24 ? (s32 *)((u8 *)&h->m_24 + h->m_24) : 0;
    s32 *e = (s32 *)((h->m_24 ? (u8 *)&h->m_24 + h->m_24 : (u8 *)0) + h->m_20 * 4);
    if (b != e) {
        do {
            s32 o = *b;
            Unk_00307CB0Sub *s = o ? (Unk_00307CB0Sub *)((u8 *)b + o) : 0;
            w->m_pos = w->Aligned() + 0x80;
            b++;
            w->m_pos = w->Aligned() + s->m_04 * 4;
        } while (b != e);
    }
    w->m_pos = w->Aligned() + h->m_18 * 8;
    w->m_pos = w->Aligned() + h->m_28 * 8;
}
