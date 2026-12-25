//! 0x00359F28 sub_main_00359F28
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_RowLayout.h"
#include "main/sub_main_0035A444.h"

extern "C" void sub_main_00359F28(Unk_main_RowLayout *o, s32 pos) {
    s32 row;
    if (o->m_10 == 0) {
        row = -1;
    } else {
        row = sub_main_0035A444(o, pos);
    }
    o->m_44.Select(o->m_8, row, (u32)o->m_1c + o->m_18);
}
