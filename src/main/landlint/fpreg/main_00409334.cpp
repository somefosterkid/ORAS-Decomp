//@flags: fpreg
//! 0x00409334 sub_main_00409334
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_struct_00409334.h"
#include "main/Unk_main_00113720.h"


extern s32 data_00581C28;

extern "C" void sub_main_00409334(Unk_main_struct_00409334 *arg0, Unk_main_vtable_005DE8D4 *arg1, s32 arg2) {
    Unk_main_vtable_005DE8D4 *arg3_0;
    s32 var_r0;
    u32 temp_r1;
    temp_r1 = sub_main_004D2D84(arg1, arg2);
    var_r0 = 5;
    for (;;) {
        if ((u32) arg0->m_162 < (u32) ((u8) (*((u8 *)&data_00581C28 + var_r0))) && temp_r1 >= (u32) ((u8) (*((u8 *)&data_00581C28 + var_r0)))) {
            arg0->m_15c = (s32) (arg0->m_15c | (1 << var_r0));
            break;
        }
        var_r0 -= 1;
        if (var_r0 < 0) {
            break;
        }
    }
    arg3_0 = arg1;
    arg0->m_162 = (u8) sub_main_004D2D84(arg3_0, arg2);
}
