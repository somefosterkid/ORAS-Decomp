//@flags: fpreg
//! 0x003420D0 sub_main_003420D0
#include "types.h"
#include <stddef.h>
#include "Unk_main_ProfileSetup.h"
#include "main/Unk_main_003420D0.h"
#include "main/Unk_main_00345B98.h"
#include "main/Unk_main_FadeStep_00365F90.h"
#include "main/sub_main_0033B920.h"
#include "main/sub_main_0034B07C.h"

static inline Unk_main_003420D0_Item *ItemOf(Unk_main_003420D0_Link *link) {
    return reinterpret_cast<Unk_main_003420D0_Item *>(reinterpret_cast<u8 *>(link) - offsetof(Unk_main_003420D0_Item, m_link));
}

extern "C" void sub_main_003420D0(Unk_main_003420D0 *self, s8 state) {
    self->m_10 = state;
    if (self->m_c != 0) {
        Unk_main_003420D0_List *list = self->m_38;
        Unk_main_003420D0_Link *link = list->m_end.m_next;
        Unk_main_003420D0_Item *item;
        if (link != &list->m_end) {
            do {
                item = ItemOf(link);
                if (self->m_8 != 0 && item->m_15 != 0) {
                    u32 index = item->m_8;
                    if (!(index >= 5U)) {
                        Unk_main_ProfileTab *tab = &data_0058BCB0[index];
                        item->vf5(self->m_c, self->m_18);
                        sub_main_0034B07C(sub_main_0033B920(self->m_c), tab->m_0, 0U);
                        sub_main_00361A10(self->m_8, self->m_18, tab->m_pane, 0U);
                        sub_main_00361A10(self->m_8, self->m_18, tab->m_8[0], 0U);
                        self->m_26[index] = 0;
                    }
                }
                ItemOf(link)->m_15 = 0;
                ItemOf(link)->m_8 = 0;
            } while ((link = link->m_next) != &self->m_38->m_end);
        }
    }
    Unk_main_FadeStep_00365F90 *fade = self->m_14;
    if (fade != 0) {
        if (state != 0) {
            sub_main_00365D38(fade, 0);
        } else {
            sub_main_00365D38(fade, 1);
            return;
        }
    } else if (state == 0) {
        return;
    }
    sub_main_003423E0(self);
}
