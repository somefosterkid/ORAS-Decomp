//! DllBox:0x00017248 sub_DllBox_00017248
// twin of DllBox:0x00014688 sub_DllBox_00014688 (tools/g6/twinxfer.py, distance 0)
// fuzzy twin of DllBox:0x00017248 sub_DllBox_00017248 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllBox/Unk_sub_DllBox_00017248_temp_r4.h"
#include "DllBox/Unk_sub_DllBox_00017248_temp_r6.h"
#include "DllBox/Unk_sub_DllBox_00017248_ptr0.h"
#include "DllBox/Unk_sub_DllBox_00017248_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllBox_000001E0(s32);
extern "C" s32 sub_DllBox_00011350(u8 *, int);
extern "C" s32 sub_DllBox_0001145C(s32, u8 *, int, int, int, int);
extern "C" s32 sub_DllBox_000118B4(u8 *, int, s32);
extern "C" s32 sub_DllBox_000122D0(void *, s32, s32, u32);
extern "C" u32 sub_DllBox_00012334(void *, u32);






typedef double f64;
extern "C" s32 sub_DllBox_00017248(Unk_sub_DllBox_00017248_Arg0 *arg0) {
    Unk_sub_DllBox_00017248_temp_r4 *temp_r4;
    Unk_sub_DllBox_00017248_temp_r6 *temp_r6;

    temp_r4 = &arg0->m_4;
    s32 *ptr1 = (s32 *)(arg0->m_50);
    sub_DllBox_0001145C(*ptr1, &temp_r4->m_24, 0, 0, 0, 0);
    u8 temp_r2 = temp_r4->m_1e;
    if (!(temp_r4->m_20 != 0xFF)) {
        sub_DllBox_000118B4((u8 *)arg0, 0x13, temp_r2);
    }
    else {
        sub_DllBox_000118B4((u8 *)arg0, 0x12, temp_r2);
    }
    sub_DllBox_00011350((u8 *)arg0, 1);
    Unk_sub_DllBox_00017248_ptr0 *ptr0 = arg0->m_50;
    temp_r6 = ptr0->m_4;
    sub_DllBox_000122D0(arg0, 1, temp_r4->m_1d, sub_DllBox_00012334(temp_r6, sub_DllBox_000001E0(temp_r6->m_1c)));
    return 0x29;
}
