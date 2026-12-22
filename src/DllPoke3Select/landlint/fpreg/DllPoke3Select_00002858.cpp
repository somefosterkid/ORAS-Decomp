//@flags: fpreg
//! DllPoke3Select:0x00002858 sub_DllPoke3Select_00002858
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3Select_struct_00002858.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_DllPoke3Select_000001D4.h"

extern u8 data_DllPoke3Select_0000A3EC;
extern u8 data_DllPoke3Select_0000A440;
extern u8 data_DllPoke3Select_0000A494;
extern u8 data_DllPoke3Select_0000A4E8;
extern u8 data_DllPoke3Select_0000A53C;

extern "C" u8 *sub_DllPoke3Select_00002858(Unk_DllPoke3Select_struct_00002858 *arg0, u32 arg1) {
    if (arg1 < 3U) {
        switch (arg0->m_4) {
        case 0:
            return (u8 *)&data_DllPoke3Select_0000A3EC + arg1 * 0x1C;
        case 1:
            return (u8 *)&data_DllPoke3Select_0000A440 + arg1 * 0x1C;
        case 2:
            return (u8 *)&data_DllPoke3Select_0000A494 + arg1 * 0x1C;
        case 3:
            return (u8 *)&data_DllPoke3Select_0000A4E8 + arg1 * 0x1C;
        default:
            sub_DllPoke3Select_000001D4(0, 0, 0);
            return (u8 *)(u8 *)&data_DllPoke3Select_0000A3EC + arg1 * 0x1C;
        }
    }
    return (u8 *)(u8 *)&data_DllPoke3Select_0000A53C + arg1 * 0x1C - 0x54;
}
