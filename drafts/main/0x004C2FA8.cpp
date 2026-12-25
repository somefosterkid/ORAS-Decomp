//! 0x004C2FA8 sub_main_004C2FA8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

extern "C" f32 sub_main_003373B8(u8 *, f32);

//! 0x004C2FA8 sub_main_004C2FA8
extern "C" s32 sub_main_004C2FA8(u8 **arg0, f32 *arg1, s32 arg2, f32 arg_s0) {
    s32 arg2_c92 = arg2;
    u8 *base = *arg0;
    s32 var_r4 = arg2_c92;
    f32 * arg1_l = arg1;
    u8 *var_r8 = 0;
    s32 flags = *(s32 *)base;
    if (!(flags & 0x10)) {
        f32 v = arg_s0;
        if (flags & 1) {
            v = *(f32 *)(base + 0xC);
        } else {
            u8 *p = base + 0xC;
            s32 off = *(s32 *)p;
            u8 *q = (off != 0) ? (p + off) : var_r8;
            v = sub_main_003373B8(q, v);
        }
        arg1_l[0] = v;
        var_r4 |= 1;
    }
    if (!(flags & 0x20)) {
        u8 *b = *arg0;
        f32 v = arg_s0;
        if (*(s32 *)b & 2) {
            v = *(f32 *)(b + 0x10);
        } else {
            u8 *p = b + 0x10;
            s32 off = *(s32 *)p;
            u8 *q = (off != 0) ? (p + off) : var_r8;
            v = sub_main_003373B8(q, v);
        }
        arg1_l[1] = v;
        var_r4 |= 2;
    }
    if (!(flags & 0x40)) {
        u8 *b = *arg0;
        f32 v = arg_s0;
        if (*(s32 *)b & 4) {
            v = *(f32 *)(b + 0x14);
        } else {
            u8 *p = b + 0x14;
            s32 off = *(s32 *)p;
            u8 *q = (off != 0) ? (p + off) : var_r8;
            v = sub_main_003373B8(q, v);
        }
        arg1_l[2] = v;
        var_r4 |= 4;
    }
    if (!(flags & 0x80)) {
        u8 *b = *arg0;
        f32 v = arg_s0;
        if (*(s32 *)b & 8) {
            v = *(f32 *)(b + 0x18);
        } else {
            u8 *p = b + 0x18;
            s32 off = *(s32 *)p;
            if (off != 0) {
                var_r8 = off + p;
            }
            v = sub_main_003373B8(var_r8, v);
        }
        arg1_l[3] = v;
        var_r4 |= 8;
    }
    return var_r4;
}
