//! 0x003DC218 sub_main_003DC218
#include "types.h"
#include "main/Unk_main_struct_003DC218.h"
#include "main/Unk_main_cueplayer.h"
struct Unk_main_struct_003D19E8_4_60_54;

extern "C" s32 sub_main_004002D8(Unk_main_struct_003D19E8_4_60_54 *, s32);

extern "C" Unk_main_Cue *sub_main_003DC218(Unk_main_struct_003DC218 *arg0, s32 arg1, s32 arg2) {
    s32 arg1_c = arg1;
    Unk_main_struct_003D19E8_4_60_54 *temp_r6;
    Unk_main_Cue *temp_r0;

    temp_r6 = arg0->m_54;
    temp_r0 = (Unk_main_Cue *)sub_main_0052B284(arg0->m_18);
    sub_main_003FE85C((Unk_sub_main_003FEE80_Arg0 *)(temp_r6), arg1_c, temp_r0, 0);
    sub_main_004002D8(temp_r6, arg2);
    while (arg1_c == 0x7D0 || arg1_c == 0) { sub_00126174(0, 0, 0); break; }
    temp_r0->m_29 = 1;
    return temp_r0;
}
