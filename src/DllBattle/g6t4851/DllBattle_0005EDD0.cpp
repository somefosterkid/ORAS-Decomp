//@flags: fpreg
//! DllBattle:0x0005EDD0 sub_DllBattle_0005EDD0
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_vtable_000E57D0.h"
#include "DllBattle/sub_DllBattle_00063FB4.h"
#include "DllBattle/data_DllBattle_000E1034.h"

extern "C" void sub_DllBattle_0005EDD0(Unk_DllBattle_vtable_000E57D0 *list) {
    s32 style;
    if (list->m_4->vf25() == 1 && list->m_4->vf30() != 0) {
        s32 kind = list->m_4->vf24();
        if (kind == 2 || kind == 3) {
            if (list->m_4->vf20() != 0) {
                style = 1;
            } else {
                style = 2;
            }
        } else {
            style = 0;
        }
    } else {
        style = 0;
    }
    s32 i = 0;
    s32 left = 6;
    const u8 *next = data_DllBattle_000E1034[style][0];
    do {
        const u8 *src = next;
        next += 5;
        sub_DllBattle_00063FB4(i * 5 + list->m_8, src);
        left--;
        i++;
    } while (left != 0);
    list->m_34 = 0;
}
