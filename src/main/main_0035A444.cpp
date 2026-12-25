//@flags: O2
//! 0x0035A444 sub_main_0035A444
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_main_00358B2C.h"
#include "main/sub_main_0035A444.h"
#include "main/sub_main_004C64BC.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" int sub_main_0035A444(void *a0, s32 index) {
    Unk_sub_main_00358B2C *self = static_cast<Unk_sub_main_00358B2C *>(a0);
    Vec3 pos;
    f32 y = self->m_20 - (self->m_28 * (f32)index);
    u32 row;
    for (row = 0; row < self->m_c; row++) {
        sub_main_004C64BC(&pos, self, self->m_8[row].m_0);
        if (pos.y == y) {
            return row;
        }
    }
    sub_00126174(0, 0, 0);
    return 0;
}
