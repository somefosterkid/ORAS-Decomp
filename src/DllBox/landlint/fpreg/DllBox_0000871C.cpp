//@flags: fpreg
//! DllBox:0x0000871C sub_DllBox_0000871C
#include "types.h"
#include "DllBox/sub_DllBox_00012230.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/Unk_DllBox_struct_00000A2C.h"
#include "DllBox/Unk_DllBox_struct_00000A2C_50.h"
#include "DllBox/Unk_DllBox_struct_00000A2C_50_4.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_DllBox_000001E0.h"
extern "C" s32 sub_DllBox_0000F360(u8 *, int);
extern "C" s32 sub_DllBox_000120E0(u8 *, u16);
extern "C" s32 sub_DllBox_00012154(u8 *, u16);










extern "C" s32 sub_DllBox_0000871C(Unk_DllBox_struct_00000A2C *arg0) {
    Unk_DllBox_struct_00000A2C_50 *temp_r4;
    Unk_DllBox_struct_00000A2C_50_4 *temp_r4_2;

    temp_r4 = arg0->m_50;
    sub_DllBox_00012230(arg0, temp_r4->m_526 ^ 1);
    sub_DllBox_00012154((u8 *)arg0, temp_r4->m_526);
    sub_DllBox_000120E0((u8 *)arg0, temp_r4->m_526);
    { u8 *a = (u8 *)(arg0); sub_DllBox_0000F360(a, 0x81); }
    temp_r4_2 = temp_r4->m_4;
    sub_DllBox_000122D0((Unk_DllBoxMenu *)(arg0), 1, 0, sub_DllBox_00012334((Unk_DllBoxSlot *)(temp_r4_2), sub_DllBox_000001E0(temp_r4_2->m_1c)));
    return 0x3F;
}
