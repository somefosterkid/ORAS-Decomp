//@flags: fpreg
//! DllBattle:0x00068978 sub_DllBattle_00068978
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003E0(s32, int);

extern s32 data_DllBattle_001092B0[];

extern "C" void sub_DllBattle_00068978(u32 arg0, u8 *arg1, s32 *arg2) {
    s32 *arg2_c2 = arg2;
    s32 *arg2_c = arg2_c2;
    u16 packed = (u16) arg0;
    s32 kind = packed & 0xF;
    u32 lo = (u32) (packed << 0x16) >> 0x1A;
    u16 packed_in = packed;
    u32 hi = packed_in >> 0xA;
    u32 result;
    u32 mn;
    u32 mx;
    s32 h0 = 0x01FFFE00;
    u8 val;
    u8 extra;
    s32 kept = 0;
    if (kind != 1) {
        if (!(kind == 2)) {
            if (!(kind == 3)) {
                if (kind != 4) {
                    return;
                }
                if (arg1 != 0) {
                    goto case_4_body;
                }
                goto case_4_null;
            }
            if (!(arg1 != 0)) {
                sub_DllBattle_000003B8(0, (s16)kept, 0);
            }
            result = 0x1F8 & (arg1[0x19] * 8);
            result |= 3;
        } else {
            mn = lo;
            mx = hi;
            if (!(lo <= hi)) {
                mx = lo;
                mn = hi;
            }
            int arg3_1 = (mx - mn) + 1;
            val = (u8) (sub_DllBattle_000003E0(data_DllBattle_001092B0[0x54 / 4], arg3_1) + mn);
            result = 0x1F8 & (val * 8);
            result |= 2;
            result &= ~0x01FFFE00;
        }
store:
        *arg2_c = result;
        return;
    }
    result = 0x1F8 & (hi * 8);
    result |= 1;
    result &= ~h0;
    result |= lo << 9;
    goto store;
case_4_null:
    sub_DllBattle_000003B8(0, 0, 0);
case_4_body:
    extra = arg1[0x19];
    mn = lo;
    mx = hi;
    u8 extra_in = extra;
    if (!(lo <= hi)) {
        mn = hi;
        mx = lo;
    }
    int arg4_1 = (mx - mn) + 1;
    val = (u8) (sub_DllBattle_000003E0(data_DllBattle_001092B0[0x54 / 4], arg4_1) + mn);
    result = 0x1F8 & (val * 8);
    result |= 4;
    result |= 0x7E00 & (extra_in << 9);
    goto store;
}
