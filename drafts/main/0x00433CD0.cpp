//! 0x00433CD0 sub_main_00433CD0
#include "types.h"
#include "main/Unk_main_Obj5.h"
typedef long long s64;
typedef unsigned long long u64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_main_003016E0(...);
extern "C" s32 sub_main_00434134(...);
extern "C" u8 sub_main_0044284C(...);
extern s32 data_005F63EC;
extern "C" u8 sub_main_00433CD0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    u8 temp_r0;
    u8 *temp_r5;
    u8 *temp_r7;
    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_r0 != 0) {
        if (M2C_FIELD(((u8 *) (arg0 + 0x1400)), Unk_main_Obj5 **, 0x198)->Get5() != 0) {
            return 0U;
        }
        M2C_FIELD(arg0, s8 *, 5) = 1;
        temp_r5 = ((u8 *) (arg0 + 0x1400)) + 0x19C;
        M2C_FIELD(arg0, s32 *, 0x1594) = arg1;
        M2C_FIELD(((u8 *) (arg0 + 0x1400)), s32 *, 0x19C) = 0;
        M2C_FIELD(temp_r5, s32 *, 4) = 0x7530;
        M2C_FIELD(temp_r5, s32 *, 8) = 0;
        M2C_FIELD(((u8 *) (arg0 + 0x2000)), s32 *, 0x8A8) = 0;
        temp_r7 = arg0 + 0x2800;
        M2C_FIELD(((u8 *) (arg0 + 0x2800)), s8 *, 0x2AC) = 0;
        M2C_FIELD(((u8 *) (arg0 + 0x2000)), s32 *, 0xAB0) = 0;
        {
            s32 *count = &M2C_FIELD(temp_r7, s32 *, 0x2B4);
            (*count) = 0;
            sub_main_003016E0(arg0 + 0x1400 + 0x1A8, 0x1300);
            sub_main_003016E0(temp_r5 + 0x1000 + 0x310, 0x200);
            M2C_FIELD(((u8 *) (arg0 + 0x2800)), s8 *, 0x2AC) = 1;
            M2C_FIELD(((u8 *) (arg0 + 0x2000)), s32 *, 0xAB0) = (s32) M2C_FIELD(arg0, s32 *, 0x1370);
            (*count) = (s32) M2C_FIELD(arg0, s32 *, 0x1378);
        }
        M2C_FIELD(((u8 *) (arg0 + 0x1400)), s32 *, 0x19C) = (s32) data_005F63EC;
        temp_r0_2 = sub_main_00434134(arg0, arg2, arg2);
        M2C_FIELD(arg0, s32 *, 0x137C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x15A4) = 1;
        M2C_FIELD(arg0, s32 *, 0x15F0) = 2;
        M2C_FIELD((arg0 + 0x1400), s32 *, 0x1EC) = (s32) M2C_FIELD(arg0, s32 *, 0x1374);
        M2C_FIELD((arg0 + 0x1400), s32 *, 0x1E8) = temp_r0_2;
        return sub_main_0044284C(M2C_FIELD(((u8 *) (arg0 + 0x1400)), u8 **, 0x198), temp_r5, 0x4000);
    }
    return temp_r0;
}
