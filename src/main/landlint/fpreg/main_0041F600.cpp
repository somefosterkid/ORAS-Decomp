//@flags: fpreg
//! 0x0041F600 sub_main_0041F600
#include "types.h"
#include "DllContest/Unk_DllContestUi.h"
#include "main/sub_main_00354EEC.h"
#include "main/Unk_main_ImageSlots_0041F2B0.h"
extern u32 data_0057D294[], data_0057D31C[], data_0057D5CC[];

static __forceinline bool Ask1(Unk_main_ImageSlots_0041F878 *self) {
    if (self->m_4 == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_0041F600(Unk_main_ImageSlots_0041F878 *self, int kind, int index, int slot) {
    if (self->m_0 == 0) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    const u32 *table;
    if (kind == 0) {
        table = data_0057D294;
    } else if (kind == 1) {
        table = data_0057D31C;
    } else {
        table = data_0057D5CC;
    }
    u32 id = table[index];
    if (!Ask1(self)) {
        for (u32 i = 0; i < self->m_8; i++) {
            if (self->m_4[i].m_0 == id) {
                self->m_4[slot].m_0 = 0xffff;
                self->m_4[slot].m_2 = i;
                return;
            }
        }
    }
    sub_main_00354EEC(self->m_c, self->m_10, slot, 0x91, id, 1);
    if (self->m_4 == 0) {
        return;
    }
    self->m_4[slot].m_0 = id;
    self->m_4[slot].m_2 = slot;
}
