//@flags: fpreg
//! 0x0033C4D4 sub_main_0033C4D4
#include "types.h"
#include "main/Unk_main_00345B98.h"
extern "C" s32 sub_main_0034B0D0(s32, s32, int);
extern "C" s32 sub_main_0034B344(s32, s32);
extern "C" s32 sub_main_004C5420(s32, s32);
extern s32 data_0057C21C[][4];
extern s32 data_00580400[][5];
static __forceinline s32 Name(s32 i) { return data_00580400[i][0]; }
extern "C" void sub_main_0033C4D4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 handle = *reinterpret_cast<s32 *>(arg0 + 0x10);
    s32 motion = data_0057C21C[arg1][3];
    if (arg2 != 0) {
        sub_main_0034B0D0(handle, Name(arg1), 0);
        if (motion != 0xFFFF && sub_main_004C5420(*reinterpret_cast<s32 *>(arg0 + 0x10), Name(arg1)) == 0) {
            sub_main_00361A10((Unk_main_00345B98_System *)(*reinterpret_cast<void **>(arg0 + 0x5C)), 0, motion, 1);
        }
    } else {
        sub_main_0034B344(handle, Name(arg1));
        if (motion != 0xFFFF) {
            sub_main_00361A10((Unk_main_00345B98_System *)(*reinterpret_cast<void **>(arg0 + 0x5C)), 0, motion, 0);
        }
    }
}
