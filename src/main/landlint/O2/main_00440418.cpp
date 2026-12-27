//@flags: O2
//! 0x00440418 sub_main_00440418
#include "types.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/Unk_sub_main_00439818_Types.h"
#include "main/sub_main_0012FF58.h"
#include "proto/sub_0014E380.h"
#include "Unk_main_vtable_005E0374.h"
#include "main/sub_main_004E6F00.h"
extern "C" s32 sub_main_00439AF0(Unk_main_004397D0 *, const Unk_sub_main_00439818_IdList *src);
extern "C" void sub_main_00300C70(u32, const char *, const char *, u32, u32);

extern "C" void sub_main_00440418(Unk_main_vtable_005E0374 *self, Unk_sub_main_00439818_IdList *src)
{
    if (sub_main_0012FF58(&(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_14f68) == 0) return;
    if (sub_main_004E6F00(self->m_owner) == 0) return;
    s32 count = src->m_end - src->m_begin; if (count == 0) return; u32 j = 0; if ((u32)(src->m_end - src->m_begin) <= j) sub_main_00300C70(9, "", "", j, count);
    u32 id = src->m_begin[j]; if (self->m_18 != id) {
        self->m_18 = src->m_begin[j];
        sub_main_00439AF0(self->m_28, src);
    }
}
