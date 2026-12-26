//@flags: fpreg
//! DllBattle:0x0001E750 sub_DllBattle_0001E750
#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00005E64_A1.h"
#include "proto/sub_DllBattle_000004A0.h"
#include "DllBattle/sub_DllBattle_00000830.h"
#include "proto/sub_DllBattle_000718D0.h"
#include "proto/sub_DllBattle_0007180C.h"
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#include "DllBattle/BtlRewardCalc.h"
#include "DllBattle/sub_DllBattle_00071748.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "proto/sub_DllBattle_000715CC.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

extern "C" s32 sub_DllBattle_0001E750(void *ctx, Unk_DllBattle_struct_00005E64_A1 *object, s32 value, s32 value2, s8 *ptr) {
    s32 value3;
    s32 value4;
    s32 count;
    s32 value5;
    s8 value6;
    u8 value7;
    u8 value8;
    u8 value9;
    u8 value10;
    u8 value11;
    u8 value12;
    u8 val;
    count = value2;
    value9 = object->m_19;
    val = sub_DllBattle_000004A0(value, 0x1E);
    value5 = 0;
    *ptr = 0;
    if (!(val == 0)) {
        value5 = 1;
    } else {
        val = sub_DllBattle_000004A0(value, 0x1F);
        if (!(val == 0)) {
            value5 = 2;
        }
    }
    if (sub_DllBattle_00000830(value) == 8) {
        return 0;
    }
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(3, value9);
    sub_DllBattle_0007126C(0x36, val);
    sub_DllBattle_0007126C(0x37, 0U);
    sub_DllBattle_00071748(0x42, 0);
    sub_DllBattle_00071748(0x53, 0);
    sub_DllBattle_000716F0(ctx, 0x58);
    value12 = sub_DllBattle_00071668(0x36);
    value11 = sub_DllBattle_00071668(0x42);
    value10 = sub_DllBattle_00071668(0x53);
    value8 = sub_DllBattle_00071668(0x37);
    sub_DllBattle_000715CC();
    if (value10 != 0 || value11 != 1) {
        value7 = value12 + value8;
        if (value7 == 0) {
            return 0;
        }
        const s32 &k = 0x51EB851F;  // needed for the match
        if (value5 == 2) {
            value4 = sub_DllBattle_0007A934(object, 0xE) * value7;
            if ((u32)value4 - (u32)(count = (u32) MULTU_HI(k, value4) >> 5) * 100U >= 50U) {
                count += 1;
            }
            {  // needed for the match
                s32 one = 1;
                if (count < 1) {
                    count = one;
                }
            }
        } else if (count != 0) {
            value3 = count * value7;
            if ((u32)value3 - (u32)(count = (u32) MULTU_HI(k, value3) >> 5) * 100U >= 50U) {
                count += 1;
            }
            {  // needed for the match
                s32 one = 1;
                if (count < 1) {
                    count = one;
                }
            }
        }
        if (!(value10 == 0)) {
            value6 = 1;
        } else {
            value6 = 0;
        }
        *ptr = value6;
        return count;
    }
    return 0;
}
