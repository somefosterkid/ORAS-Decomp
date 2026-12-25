//@flags: O2
//! 0x003CD8F4 sub_main_003CD8F4
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_Obj_003CD8F4.h"
#include "main/sub_main_003CD7DC.h"
#include "Unk_GroupLists_004416FC.h"

static __forceinline void AddF(f32 &d, u32 v) {
    d += v;
}

extern "C" void sub_main_003CD8F4(Unk_main_Obj_003CD8F4 *self, u32 pos2, u32 size, u32 dirA, Vec3 *pos) {
    u32 dir;
    u8 mode;
    Unk_main_Area_003CD8F4 *area;
    if (!(self != 0)) {
        sub_00126174(0, 0, 0);
    }
    if (!(self->m_6 == 0)) {
        sub_00126174(0, 0, 0);
    }
    area = &self->m_8;
    mode = self->m_4;
    area = &self->m_8;
    dir = 0;
    switch (mode) {
    case 0:
        break;
    case 1:
        dir = 1;
        break;
    case 2:
        dir = 2;
        break;
    case 3:
        dir = 3;
        break;
    default:
        dir = 1;
        break;
    }
    pos->x = area->m_0;
    pos->y = area->m_2;
    pos->z = area->m_4;
    if (area->m_6 > 1U) {
        if (area->m_8 > 1U) {
            sub_00126174(0, 0, 0);
        }
    }
    if (area->m_6 > 1U) {
        AddF(pos->x, sub_main_003CD7DC(pos2, size, dirA, dir, 0U, 1U, area->m_6) * 0x12);
    } else if (area->m_8 > 1U) {
        AddF(pos->z, sub_main_003CD7DC(pos2, size, dirA, dir, 0U, 1U, area->m_8) * 0x12);
    }
}
