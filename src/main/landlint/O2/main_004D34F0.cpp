//@flags: O2
//! 0x004D34F0 sub_main_004D34F0
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/sub_main_00153318.h"
#include "main/sub_main_004D0DF4.h"
#include "main/Unk_main_struct_0046DB04.h"

//softfp-evidence: 0x004D34F0 reads its 5th argument from the stack with vldr and stores it at [sp] for 0x004D0DF4
extern "C" __softfp s32 sub_main_004D34F0(Unk_main_vtable_005DE8D4 *mon, Unk_main_struct_0046DB04 *object, s32 value, s16 *ptr, f32 value2) {
    f32 value3;
    s16 value4;
    s32 value5;

    value5 = sub_main_00153318(mon->m_c);
    value3 = value2;
    value4 = sub_main_004D0DF4(data_00617A64, mon, value, object, value3);
    *ptr = value4;
    return value4 != value5;
}
