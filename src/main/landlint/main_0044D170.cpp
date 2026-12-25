//! 0x0044D170 sub_main_0044D170
#include "types.h"
#include "Unk_MainState.h"
#include "Unk_main_vtable_005E066C.h"
#include "proto/sub_main_00115904.h"
#include "main/sub_main_00117564.h"
#include "main/sub_main_004CF210.h"
#include "main/sub_main_0011E1DC.h"
static inline bool Is(Unk_MainStateSub *p, u32 id, int v)
{
    if ((u32)(id - 0xf) > 0xB) return false;
    u32 w = sub_main_00115904(v);
    return (sub_main_00117564(p->m_04, id)) == w;
}
extern "C" u32 sub_main_0044D170(Unk_main_vtable_005E066C *self)
{
    Unk_MainStateSub *p = self->m_4;
    if (self->m_19 == 0) {
        if (Is(p, self->m_8, self->m_10)) {
            return 5;
        }
    } else {
        if (sub_main_004CF210(p->m_04, self->m_50) != 0) {
            return 5;
        }
    }
    if (self->m_6d != 1) {
        sub_main_0011E1DC(self, 0);
        return 1;
    }
    return 3;
}
