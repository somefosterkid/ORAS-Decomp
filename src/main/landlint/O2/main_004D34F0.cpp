//@flags: O2
//! 0x004D34F0 sub_main_004D34F0
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/sub_main_00153318.h"
#include "main/sub_main_004D0DF4.h"
#include "main/Unk_main_struct_0046DB04.h"

//softfp-evidence: 0x004D34F0 reads its 5th argument from the stack with vldr and stores it at [sp] for 0x004D0DF4
extern "C" __softfp s32 sub_main_004D34F0(Unk_main_vtable_005DE8D4 *mon, Unk_main_struct_0046DB04 *arg1, s32 arg2, s16 *arg3, f32 arg4) {
    f32 arg4_c61;
    s16 temp_r0;
    s32 temp_r4;

    temp_r4 = sub_main_00153318(mon->m_c);
    arg4_c61 = arg4;
    temp_r0 = sub_main_004D0DF4(data_00617A64, mon, arg2, arg1, arg4_c61);
    *arg3 = temp_r0;
    return temp_r0 != temp_r4;
}
