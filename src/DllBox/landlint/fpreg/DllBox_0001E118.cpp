//@flags: fpreg
//! DllBox:0x0001E118 sub_DllBox_0001E118
#include "types.h"
#include "DllBox/Unk_DllBox_g6t4598.h"
#include "DllBox/sub_DllBox_000001F0.h"
#include "DllBox/sub_DllBox_000132B4.h"
#include "DllBox/sub_DllBox_00000210.h"
#include "DllBox/sub_DllBox_00000928.h"
#include "DllBox/sub_DllBox_00000930.h"
#include "DllBox/sub_DllBox_00000938.h"
#include "DllBox/sub_DllBox_00000940.h"
#include "DllBox/sub_DllBox_00000288.h"
#include "DllBox/sub_DllBox_00000280.h"

extern "C" s32 sub_DllBox_0001E118(Unk_DllBoxPokeRefs *refs, Unk_main_vtable_005DE8D4 *poke, s32 slot, u32 index, s32 form, void *log)
{
    Unk_main_vtable_005DE8D4 *held;
    s32 next;
    s32 next2;
    s32 changed;
    changed = 0;
    if (index >= 0x1EU) {
        held = sub_DllBox_00000210(refs->m_0, index - 0x1E);
        sub_DllBox_00000928(held, form);
        next = sub_DllBox_00000930(held, form);
        if (sub_DllBox_000001F0(held) != next) {
            sub_DllBox_00000938(held, next);
            sub_DllBox_00000940(log, held, 1);
            changed = 1;
        }
    } else {
        sub_DllBox_000132B4(refs, poke, slot, index);
        sub_DllBox_00000928(poke, form);
        next2 = sub_DllBox_00000930(poke, form);
        if (!(sub_DllBox_000001F0(poke) == next2)) {
            sub_DllBox_00000938(poke, next2);
            sub_DllBox_00000940(log, poke, 1);
            changed = 1;
        }
        if (slot == 0xFF) {
            sub_DllBox_00000288(refs->m_8, poke, index);
        } else {
            sub_DllBox_00000280(refs->m_4, poke, slot, index);
        }
    }
    return changed;
}
