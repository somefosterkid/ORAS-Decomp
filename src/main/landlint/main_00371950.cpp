//! 0x00371950 sub_main_00371950
#include "types.h"
#include "main/Unk_sub_main_003A1A44_Arg0.h"
#include "proto/sub_main_00371950.h"
extern "C" void sub_main_003A1A44(Unk_sub_main_003A1A44_Arg0 *self, s32 side, u32 kind, s32 frames, s32 arg4);
extern "C" Unk_sub_main_003A1A44_Arg0 *data_0062F830;
extern "C" void sub_main_00371950(u32 a, u32 b, u32 c, u32 d) {
    Unk_sub_main_003A1A44_Arg0 *s = data_0062F830;
    sub_main_003A1A44(s, a, b, c, d);
}
