//! 0x0044CBC8 sub_main_0044CBC8
#include "types.h"
#include "Unk_main_vtable_005E066C.h"
#include "proto/sub_main_0044CBC8.h"
#include "Unk_GroupLists_004416FC.h"
#include "Unk_main_0039DE78.h"
#include "main/sub_main_0010D018.h"
#include "main/sub_main_0011E1DC.h"
static inline void Release(void *&p, u32 &a, u32 &b)
{
    if (p != 0) {
        sub_main_00139DA4(p);
        p = 0;
    }
    a = 0;
    b = 0;
}
extern "C" u8 sub_main_0044CBC8(Unk_main_vtable_005E066C *self)
{
    u8 v = self->m_18;
    if (v == 0) return v;
    if (v == 2) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    if (v == 4 || v == 3 || v == 5) {
        sub_main_0010D018(self, 0);
    }
    sub_main_0011E1DC(self, 0);
    Release(self->m_54, self->m_58, self->m_5c);
    Release(self->m_60, self->m_64, self->m_68);
    self->m_18 = 0;
    self->m_6d = 0;
    self->m_6c = 0;
    return 1;
}
