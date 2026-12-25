//@flags: fpreg
//! DllStatus:0x00007DF8 sub_DllStatus_00007DF8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
#define M2C_BITWISE(type, expr) ((type)(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


extern "C" u8 **sub_DllStatus_000002F8(...);
extern "C" s32 sub_DllStatus_00000330(s32, int);
extern "C" s32 sub_DllStatus_00000510(s32, s32, u8 **);
extern "C" u8 **sub_DllStatus_00000800(...);
extern "C" u32 sub_DllStatus_00000820(...);
extern "C" u8 **sub_DllStatus_00000828(...);
extern "C" s32 sub_DllStatus_00000830(s32);
extern "C" u8 **sub_DllStatus_00000838(...);
extern "C" s32 sub_DllStatus_00000840(s32);
extern "C" s32 sub_DllStatus_00000848(s32, s32);
extern "C" s32 sub_DllStatus_00000850(s32, int, u8 **, int, u32);
extern "C" s32 sub_DllStatus_00000858(...);
extern "C" s32 sub_DllStatus_00000860(s32, u8 **, u8 **);













extern "C" u8 **sub_DllStatus_00007DF8(u8 *arg0) {
    u32 spC;
    u8 **var_r0;
    u8 **temp_r8;
    u8 **temp_r0_4;
    u32 temp_r8_2;
    u32 temp_r7;
    u32 temp_r5_3;
    u32 temp_r5_2;
    u32 temp_r5;
    s32 var_r6;
    s32 temp_r6_2;
    s32 temp_r6_2_c;
    s32 temp_r6;
    s32 temp_r0_5;
    s32 temp_r0_3;
    s32 temp_r0_2_c;
    s32 temp_r0_2;
    s32 temp_r0;
    u32 sp14;
    u32 sp10;
    u8 **var_r5;
    u32 sp8;
    s32 sp4;
    u32 sp0;
    u8 **var_r7;
    int k0;
    temp_r8 = sub_DllStatus_00000828(sub_DllStatus_00000820(M2C_FIELD(arg0, s32 *, 0), 7), M2C_FIELD(arg0, u8 ***, 8));
    temp_r0 = sub_DllStatus_00000830(M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0 == 0x18 || temp_r0 == 0x19 || temp_r0 == 0x1B || temp_r0 == 0x1A) {
        var_r0 = sub_DllStatus_00000828(sub_DllStatus_00000820(M2C_FIELD(arg0, s32 *, 0), 3), M2C_FIELD(arg0, u8 ***, 8));
    } else {
        var_r0 = sub_DllStatus_00000838(sub_DllStatus_00000830(M2C_FIELD(arg0, s32 *, 0)), M2C_FIELD(arg0, u8 ***, 8));
    }
    if (sub_DllStatus_00000330(M2C_FIELD(arg0, s32 *, 0), 2) != 0) {
        temp_r5 = sub_DllStatus_00000820(*(u32 *)((u8 *)arg0 + 0x0), 3);
        temp_r6 = sub_DllStatus_00000840(M2C_FIELD(arg0, s32 *, 0));
        temp_r0_2 = sub_DllStatus_00000848(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0));
        temp_r0_2_c = temp_r0_2;
        if (temp_r6 != 0) {
            if (!(temp_r0_2_c != 0)) {
                var_r6 = 0x52;
            } else {
                var_r6 = 0x51;
            }
        } else if (temp_r0_2_c == 0) {
            var_r6 = 0x50;
        } else if (!(temp_r5 != 0x753B)) {
            var_r6 = 0x55;
        } else {
            var_r6 = 0x4F;
        }
        sub_DllStatus_00000850(M2C_FIELD(arg0, s32 *, 0xC), 8, var_r0, 0, 0);
    } else {
        s32 r_ = sub_DllStatus_00000820(*(u32 *)((u8 *)arg0 + 0x0), 3);
        temp_r5_2 = r_;
        sp0 = sub_DllStatus_00000820(M2C_FIELD(arg0, s32 *, 0), 7);
        temp_r6_2 = sub_DllStatus_00000840(r_);
        temp_r6_2_c = temp_r6_2;
        sp4 = sub_DllStatus_00000848(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0));
        temp_r0_3 = sub_DllStatus_00000830(M2C_FIELD(arg0, s32 *, 0));
        if (temp_r0_3 != 0x18 && temp_r0_3 != 0x19 && temp_r0_3 != 0x1B && temp_r0_3 != 0x1A) {
            if (!(temp_r6_2_c != 0)) {
                var_r6 = 0x25;
            } else {
                var_r6 = 0x27;
            }
        } else if (temp_r6_2_c != 0) {
            if (!(temp_r5_2 != 0)) {
                var_r6 = 0x21;
            } else {
                var_r6 = 0x23;
            }
        } else if (temp_r5_2 == 0) {
            temp_r0_5 = (sp0 - 0x7500) - 0x31;
            if (temp_r0_5 == 0) {
                var_r6 = 0x1B;
            } else if (!(temp_r0_5 == 0xA)) {
                var_r6 = 0x19;
            } else {
                var_r6 = 0x2D;
            }
        } else if (temp_r5_2 == 0x753B) {
            var_r6 = 0x2F;
        } else if (!(temp_r5_2 >= 0xEA61U)) {
            var_r6 = 0x1D;
        } else {
            var_r6 = 0x1F;
        }
        if (!(sp4 != 0)) {
            var_r6 += 1;
        }
        sub_DllStatus_00000850(M2C_FIELD(arg0, s32 *, 0xC), 8, var_r0, 0, 0);
    }
    sub_DllStatus_00000850(M2C_FIELD(arg0, s32 *, 0xC), 4, temp_r8, 0, 0);
    if (!(temp_r8 == 0)) {
        M2C_FIELD(*temp_r8, s32 (**)(u8 **), 4)(temp_r8);
    }
    if (!(var_r0 == 0)) {
        M2C_FIELD(*var_r0, s32 (**)(u8 **), 4)(var_r0);
    }
    temp_r5_3 = sub_DllStatus_00000820(M2C_FIELD(arg0, s32 *, 0), 4);
    temp_r7 = sub_DllStatus_00000820(M2C_FIELD(arg0, s32 *, 0), 5);
    temp_r8_2 = sub_DllStatus_00000820(M2C_FIELD(arg0, s32 *, 0), 6);
    sp10 = sub_DllStatus_00000820(M2C_FIELD(arg0, s32 *, 0), 0);
    spC = sub_DllStatus_00000820(M2C_FIELD(arg0, s32 *, 0), 1);
    sp8 = sub_DllStatus_00000820(M2C_FIELD(arg0, s32 *, 0), 2);
    sp14 = sub_DllStatus_00000820(M2C_FIELD(arg0, s32 *, 0), 9);
    u32 arg1_2 = temp_r5_3;
    sub_DllStatus_00000858(M2C_FIELD(arg0, s32 *, 0xC), 0, arg1_2, 2, 2, 1);
    {
        k0 = 0;
        sub_DllStatus_00000858(M2C_FIELD(arg0, s32 *, 0xC), 1, temp_r7, 2, k0, 1);
    }
    sub_DllStatus_00000858(M2C_FIELD(arg0, s32 *, 0xC), 2, temp_r8_2, 2, 0, 1);
    sub_DllStatus_00000858(M2C_FIELD(arg0, s32 *, 0xC), 3, sp14, 3, 0, 1);
    sub_DllStatus_00000858(M2C_FIELD(arg0, s32 *, 0xC), 5, sp10, 2, 2, 1);
    sub_DllStatus_00000858(M2C_FIELD(arg0, s32 *, 0xC), 6, spC, 2, 0, 1);
    sub_DllStatus_00000858(M2C_FIELD(arg0, s32 *, 0xC), 7, sp8, 2, var_r6, temp_r7);
    var_r5 = sub_DllStatus_000002F8(0x10, M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 8), u8 **(**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 8)));
    if (!(var_r5 == 0)) {
        var_r5 = sub_DllStatus_00000800(var_r5, 0x200, M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 8), u8 **(**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 8)));
    }
    temp_r0_4 = sub_DllStatus_000002F8(0x10, M2C_FIELD(arg0, u8 ***, 8));
    if (!(temp_r0_4 != 0)) {
        var_r7 = 0;
    } else {
        var_r7 = sub_DllStatus_00000800(temp_r0_4, 0x200, M2C_FIELD(arg0, u8 ***, 8));
    }
    sub_DllStatus_00000510(M2C_FIELD(arg0, s32 *, 0x10), var_r6, var_r5);
    sub_DllStatus_00000860(M2C_FIELD(arg0, s32 *, 0xC), var_r7, var_r5);
    if (!(var_r5 == 0)) {
        M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
    }
    return var_r7;
}
