//@flags: fpreg
//! 0x004138E0 sub_main_004138E0
#include "types.h"
#include "main/sub_main_004138E0.h"
#include "main/sub_main_0040F2E4.h"
#include "main/sub_main_0041392C.h"
extern "C" s32 sub_main_004138E0(void **data, u32 *size, const void *a, u32 b)
{
    Unk_sub_main_00410C78_Arg0 now;
    PointerStamp stamp = sub_main_0040F2E4();
    now.m_0 = stamp.m_0;
    return sub_main_0041392C(data, size, a, b, &now);
}
