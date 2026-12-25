//@flags: fpreg
//! 0x0041F878 sub_main_0041F878
#include "types.h"
#include "main/sub_main_00354B68.h"
#include "main/Unk_main_ImageSlots_0041F2B0.h"
extern "C" void sub_main_003549FC(void *, void *, u32, void *, u32, int);
extern "C" void sub_main_00354A58(void *, void *, u32, int, u32, int);
extern u32 data_0057D294[], data_0057D31C[], data_0057D5CC[];
static __forceinline bool Ask1(Unk_main_ImageSlots_0041F878 *self) {
    if (self->m_4 == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_0041F878(Unk_main_ImageSlots_0041F878 *self, u32 slot, int kind, int index, u32 a, u32 b, u32 c)
{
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
                sub_main_00354B68(self->m_c, i, a, b, c);
                return;
            }
        }
    }
    if (self->m_14 == 0) {
        sub_main_00354A58(self->m_c, self->m_10, slot, 0x91, id, 1);
    } else {
        sub_main_003549FC(self->m_c, self->m_10, slot, self->m_14, id, 1);
    }
    sub_main_00354B68(self->m_c, slot, a, b, c);
    if (self->m_4 != 0) {
        self->m_4[slot].m_0 = id;
        self->m_4[slot].m_2 = slot;
    }
}
