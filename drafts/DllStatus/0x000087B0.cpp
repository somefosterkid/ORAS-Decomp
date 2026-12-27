//@flags: fpreg
//! DllStatus:0x000087B0 sub_DllStatus_000087B0
// fuzzy twin of DllStatus:0x0000865C sub_DllStatus_0000865C (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllStatus/Unk_DllStatus_this_00005E6C.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllStatus_00000200(void*, u32);
extern "C" u8 *sub_DllStatus_00000288(...);
extern "C" s32 sub_DllStatus_00000348(u8 *);
extern "C" s32 sub_DllStatus_00000358(s32, int, u8, int, u8 *);
extern "C" s32 sub_DllStatus_00000388(s32, s32, u8, f32);
extern "C" s32 sub_DllStatus_00000490(s32, u32);
extern "C" s32 sub_DllStatus_00000788(s32, u8 *);
extern "C" s32 sub_DllStatus_00000790(s32, u8 *, u8 *);
extern "C" s32 sub_DllStatus_000008B8(s32, u32, u32);

extern s32 data_DllStatus_00010334;

extern "C" void sub_DllStatus_000087B0(Unk_DllStatus_this_00005E6C *arg0, u32 arg1, u32 arg2) {
    u32 arg1_s = arg1;
    u8 *sp0;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_sb;
    u8 *temp_r0_2;
    s32 *temp_r5;
    s32 *temp_r7_2;

    sub_DllStatus_00000200(((u8 *)arg0), 0);
    temp_r7 = sub_DllStatus_00000490((*(s32 *)&arg0->m_1C), arg1);
    temp_r8 = sub_DllStatus_00000490((*(s32 *)&arg0->m_1C), arg2);
    temp_r0 = sub_DllStatus_00000200(((u8 *)arg0), 0);
    sp0 = sub_DllStatus_00000288(temp_r0, 0x4C);
    temp_r0_2 = sub_DllStatus_00000288(temp_r0, M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_00010334) + ((*(s32 *)&arg0->m_8C) * 0x2C))), s32 *, 4));
    u8 *temp_r0_2_s = temp_r0_2;
    if ((temp_sb = M2C_FIELD(temp_r0_2, s32 *, 0xC)) != 0) {
        sub_DllStatus_00000788(temp_sb, temp_r0_2_s);
        sub_DllStatus_00000790(temp_sb, sp0, temp_r0_2_s);
    }
    sub_DllStatus_000008B8((*(s32 *)&arg0->m_1C), arg1, arg2);
    temp_r0_3 = sub_DllStatus_00000348(((u8 *)arg0));
    temp_r7_2 = (s32 *)((u8 *)(&data_DllStatus_00010334) + (temp_r7 * 0x2C));
    sub_DllStatus_00000358(temp_r0_3, 0, M2C_FIELD(temp_r7_2, u8 *, 0x25), 1, (u8 *)1);
    sub_DllStatus_00000388(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r7_2, u8 *, 0x25), (f32) arg2);
    temp_r0_4 = sub_DllStatus_00000348(((u8 *)arg0));
    temp_r5 = (s32 *)((u8 *)(&data_DllStatus_00010334) + (temp_r8 * 0x2C));
    sub_DllStatus_00000358(temp_r0_4, 0, M2C_FIELD(temp_r5, u8 *, 0x25), 1, (u8 *)1);
    sub_DllStatus_00000388(sub_DllStatus_00000348(((u8 *)arg0)), 0, M2C_FIELD(temp_r5, u8 *, 0x25), (f32) arg1_s);
}