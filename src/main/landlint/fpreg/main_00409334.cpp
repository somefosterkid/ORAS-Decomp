//@flags: fpreg
//! 0x00409334 sub_main_00409334
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_struct_00409334.h"
#include "main/Unk_main_00113720.h"

extern s32 data_00581C28;

extern "C" void sub_main_00409334(Unk_main_struct_00409334 *object, Unk_main_vtable_005DE8D4 *mon, s32 value) {
    Unk_main_vtable_005DE8D4 *mon2;
    s32 count;
    u32 value2;
    value2 = sub_main_004D2D84(mon, value);
    count = 5;
    for (;;) {
        if ((u32) object->m_162 < (u32) ((u8) (*((u8 *)&data_00581C28 + count))) && value2 >= (u32) ((u8) (*((u8 *)&data_00581C28 + count)))) {
            object->m_15c = (s32) (object->m_15c | (1 << count));
            break;
        }
        count -= 1;
        if (count < 0) {
            break;
        }
    }
    mon2 = mon;
    object->m_162 = (u8) sub_main_004D2D84(mon2, value);
}
