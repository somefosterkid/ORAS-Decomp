//! 0x004CDE64 sub_main_004CDE64
// twin of 0x004CDB10 sub_main_004CDB10 (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "InlineCopy.h"
extern "C" void sub_main_004CDE64(u8 *arg0, s32 i, s32 j, u32 *out) {
    int k61 = 0x54;
    int k22 = 0x18;
    s32 j_c = j;
    u8 *e = *(u8 **)(arg0 + 0x30) + i * 0x154;
    
    int k31 = k61;
    
    CopyBlockTo<u32, 2>(out, (const u32 *)((e + k31 + j_c * k22) + 0xA4));
}