//! 0x00374D20 sub_main_00374D20
#include "Unk_Binder00374D20.h"
extern "C" u32 sub_main_0031F574(void *, Unk_Source00374D20 *, u32, u32);
extern "C" void sub_main_00374D20(Unk_Binder00374D20 *p)
{
    if (p->m_44 & 2)
        return;
    if (p->m_44 & 1) {
        u32 i;
        bool ok = true;
        i = 0;
        goto check;
        do {
            void *e = p->m_40->m_30->entries[i];
            if (e != 0) {
                u32 a = 0;
                u32 b = 0;
                if (p->IsMode())
                    a = p->m_2C;
                if (p->IsMode())
                    b = p->m_14;
                u32 r = sub_main_0031F574(e, p->m_40, a, b);
                u32 failed = r >> 31;
                u16 v = static_cast<u16>(r);
                if (failed)
                    ok = false;
                p->m_48 = v;
            }
            i++;
        check:;
        } while (i < p->m_40->m_30->count);
        p->m_44 |= 2;
        if (ok)
            p->m_44 |= 4;
    }
}
