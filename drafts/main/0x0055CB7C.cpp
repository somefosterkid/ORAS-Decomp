//@flags: fpreg
//! 0x0055CB7C sub_main_0055CB7C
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u8 *sub_main_00184910(u32 size);

extern s32 data_005D50E0;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" void sub_main_0055CB7C(u8 **arg0, u8 *arg1, s32 arg2, u8 *arg3, u8 *arg4) {
    s32 temp_lr;
    s32 temp_r3_3;
    u16 temp_ip;
    u16 temp_r2_2;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r6;
    u8 *temp_ip_2;
    u8 *temp_ip_3;
    u8 *temp_lr_2;
    u8 *temp_lr_3;
    u8 *temp_lr_6;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r2_3;
    u8 *temp_r2_4;
    u8 *temp_r2_6;
    u8 *temp_r2_7;
    u8 *temp_r2_9;
    u8 *temp_r3_2;
    u8 *temp_r6;
    u8 *temp_r8;
    u8 *var_ip;
    u8 *var_ip_2;
    u8 *var_r0;
    u8 *var_r1;
    u8 *var_r2;
    u8 *temp_lr_4;
    u8 *temp_lr_5;
    u8 *temp_lr_7;
    u8 *temp_lr_8;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r2;
    u8 *temp_r2_5;
    u8 *temp_r2_8;
    u8 *temp_r3;

    var_r0 = M2C_FIELD(arg1, u8 **, 4);
    if (var_r0 != 0) {
        M2C_FIELD(arg1, u8 **, 4) = (u8 *) M2C_FIELD(var_r0, u8 **, 0xC);
    } else {
        var_r0 = M2C_FIELD(arg1, u8 **, 8);
        if (var_r0 != M2C_FIELD(arg1, u8 **, 0xC)) {
            M2C_FIELD(arg1, u8 **, 8) = (u8 *) (var_r0 + 0x58);
        } else {
            temp_r0 = M2C_FIELD(arg1, u8 **, 0);
            if (temp_r0 == 0) {
                var_r6 = 0x20;
            } else {
                temp_r0_2 = M2C_FIELD(temp_r0, u32 *, 4);
        var_r6 = temp_r0_2 + (temp_r0_2 >> 1) + (temp_r0_2 >> 3);
        if (var_r6 < temp_r0_2 + 0x20) {
          var_r6 = temp_r0_2 + 0x20;
        }
            }
            temp_r8 = sub_main_00184910(0xC);
            M2C_FIELD(temp_r8, u8 **, 8) = sub_main_00184910(var_r6 * 0x58);
            M2C_FIELD(temp_r8, u8 **, 0) = (u8 *) M2C_FIELD(arg1, u8 **, 0);
            M2C_FIELD(temp_r8, u32 *, 4) = var_r6;
            M2C_FIELD(arg1, u8 **, 0) = temp_r8;
            var_r0 = M2C_FIELD(temp_r8, u8 **, 8);
            M2C_FIELD(arg1, u8 **, 0xC) = (u8 *) (var_r0 + (var_r6 * 0x58));
            M2C_FIELD(arg1, u8 **, 8) = (u8 *) (var_r0 + 0x58);
        }
    }
    M2C_FIELD(var_r0, u8 **, 4) = 0;
    M2C_FIELD(var_r0, s32 *, 8) = 0;
    M2C_FIELD(var_r0, s32 *, 0xC) = 0;
    temp_r1 = var_r0 + 0x10;
    M2C_FIELD(var_r0, u8 *, 0) = 0;
    if (temp_r1 != 0) {
        temp_r3 = arg4 + 4;
        temp_r6 = temp_r1 + 4;
        M2C_FIELD(var_r0, s32 **, 0x10) = &data_005D50E0;
        temp_r3_2 = temp_r1 + 0x24;
        M2C_FIELD(temp_r1, f32 *, 4) = (f32) M2C_FIELD(arg4, f32 *, 4);
        f32 vs0 = (f32) M2C_FIELD(temp_r3, f32 *, 4);
        f32 vs1 = (f32) M2C_FIELD(temp_r3, f32 *, 8);
        f32 vs2 = (f32) M2C_FIELD(temp_r3, f32 *, 0xC);
        f32 vs3 = (f32) M2C_FIELD(temp_r3, f32 *, 0x10);
        f32 vs4 = (f32) M2C_FIELD(temp_r3, f32 *, 0x14);
        f32 vs5 = (f32) M2C_FIELD(temp_r3, f32 *, 0x18);
        M2C_FIELD(temp_r1, s32 **, 0x20) = &data_005D50E0;
        temp_r2 = arg4 + 0x24;
        M2C_FIELD(temp_r1, f32 *, 0x24) = (f32) M2C_FIELD(arg4, f32 *, 0x24);
        f32 vs6 = (f32) M2C_FIELD(temp_r2, f32 *, 4);
        f32 vs7 = (f32) M2C_FIELD(temp_r2, f32 *, 8);
        f32 vs8 = (f32) M2C_FIELD(temp_r2, f32 *, 0xC);
        f32 vs9 = (f32) M2C_FIELD(temp_r2, f32 *, 0x10);
        f32 vs10 = (f32) M2C_FIELD(temp_r2, f32 *, 0x14);
        f32 vs11 = (f32) M2C_FIELD(temp_r2, f32 *, 0x18);
        M2C_FIELD(temp_r6, f32 *, 4) = vs0;
        M2C_FIELD(temp_r6, f32 *, 8) = vs1;
        M2C_FIELD(temp_r6, f32 *, 0xC) = vs2;
        M2C_FIELD(temp_r6, f32 *, 0x10) = vs3;
        M2C_FIELD(temp_r6, f32 *, 0x14) = vs4;
        M2C_FIELD(temp_r6, f32 *, 0x18) = vs5;
        M2C_FIELD(temp_r3_2, f32 *, 4) = vs6;
        M2C_FIELD(temp_r3_2, f32 *, 8) = vs7;
        M2C_FIELD(temp_r3_2, f32 *, 0xC) = vs8;
        M2C_FIELD(temp_r3_2, f32 *, 0x10) = vs9;
        M2C_FIELD(temp_r3_2, f32 *, 0x14) = vs10;
        M2C_FIELD(temp_r3_2, f32 *, 0x18) = vs11;
        M2C_FIELD(temp_r1, s32 *, 0x40) = (s32) M2C_FIELD(arg4, s32 *, 0x40);
        M2C_FIELD(temp_r1, s32 *, 0x44) = (s32) M2C_FIELD(arg4, s32 *, 0x44);
    }
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) (M2C_FIELD((arg1 + 0x10), s32 *, 4) + 1);
    if ((M2C_FIELD(arg1, u8 **, 0x10) == arg3) || (arg2 != 0) || (temp_ip = M2C_FIELD(arg4, u16 *, 6), temp_r2_2 = M2C_FIELD(arg3, u16 *, 0x16), temp_lr = M2C_FIELD(arg4, s32 *, 8), temp_r3_3 = M2C_FIELD(arg3, s32 *, 0x18), temp_r1_2 = arg3 + 0x10, ((s64) (s32) ((temp_lr - temp_r3_3) + ((s64) (u32) (temp_ip - temp_r2_2) < 0)) < 0)) || (((s64) (s32) ((temp_r3_3 - temp_lr) + ((s64) (u32) (temp_r2_2 - temp_ip) < 0)) >= 0) && ((s64) (s32) ((M2C_FIELD(arg4, s32 *, 0x28) - M2C_FIELD(temp_r1_2, s32 *, 0x28)) + ((s64) (u32) (M2C_FIELD(arg4, u16 *, 0x26) - M2C_FIELD(temp_r1_2, u16 *, 0x26)) < 0)) < 0))) {
        M2C_FIELD(arg3, u8 **, 8) = var_r0;
        temp_r1_3 = M2C_FIELD(arg1, u8 **, 0x10);
        if (temp_r1_3 == arg3) {
            M2C_FIELD(temp_r1_3, u8 **, 4) = var_r0;
            M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10), u8 **, 0xC) = var_r0;
        } else if (M2C_FIELD(temp_r1_3, u8 **, 8) == arg3) {
            M2C_FIELD(temp_r1_3, u8 **, 8) = var_r0;
        }
    } else {
        M2C_FIELD(arg3, u8 **, 0xC) = var_r0;
        temp_r1_4 = M2C_FIELD(arg1, u8 **, 0x10);
        if (M2C_FIELD(temp_r1_4, u8 **, 0xC) == arg3) {
            M2C_FIELD(temp_r1_4, u8 **, 0xC) = var_r0;
        }
    }
    var_r1 = var_r0;
    M2C_FIELD(var_r0, u8 **, 4) = arg3;
loop_65:
    if (M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10), u8 **, 4) != var_r1) {
        temp_r2_3 = M2C_FIELD(var_r1, u8 **, 4);
        if (M2C_FIELD(temp_r2_3, u8 *, 0) == 0) {
            temp_lr_2 = M2C_FIELD(temp_r2_3, u8 **, 4);
            var_ip = M2C_FIELD(temp_lr_2, u8 **, 8);
            if (temp_r2_3 == var_ip) {
                var_ip = M2C_FIELD(temp_lr_2, u8 **, 0xC);
                if ((var_ip == 0) || (*var_ip != 0)) {
                    temp_ip_2 = M2C_FIELD(temp_r2_3, u8 **, 0xC);
                    if (temp_ip_2 == var_r1) {
                        var_r1 = temp_r2_3;
                        M2C_FIELD(var_r1, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_ip_2, u8 **, 8);
                        temp_r2_4 = M2C_FIELD(temp_ip_2, u8 **, 8);
                        if (temp_r2_4 != 0) {
                            M2C_FIELD(temp_r2_4, u8 **, 4) = var_r1;
                        }
                        M2C_FIELD(temp_ip_2, u8 **, 4) = (u8 *) M2C_FIELD(var_r1, u8 **, 4);
                        temp_r2_5 = M2C_FIELD(arg1, u8 **, 0x10);
                        if (M2C_FIELD(temp_r2_5, u8 **, 4) == var_r1) {
                            M2C_FIELD(temp_r2_5, u8 **, 4) = temp_ip_2;
                        } else {
                            temp_r2_6 = M2C_FIELD(var_r1, u8 **, 4);
                            if (M2C_FIELD(temp_r2_6, u8 **, 8) == var_r1) {
                                M2C_FIELD(temp_r2_6, u8 **, 8) = temp_ip_2;
                            } else {
                                M2C_FIELD(temp_r2_6, u8 **, 0xC) = temp_ip_2;
                            }
                        }
                        M2C_FIELD(temp_ip_2, u8 **, 8) = var_r1;
                        M2C_FIELD(var_r1, u8 **, 4) = temp_ip_2;
                    }
                    M2C_FIELD(M2C_FIELD(var_r1, u8 **, 4), s8 *, 0) = 1;
                    *M2C_FIELD(M2C_FIELD(var_r1, u8 **, 4), u8 **, 4) = 0;
                    var_r2 = M2C_FIELD(M2C_FIELD(var_r1, u8 **, 4), u8 **, 4);
                    var_ip_2 = M2C_FIELD(var_r2, u8 **, 8);
                    M2C_FIELD(var_r2, u8 **, 8) = (u8 *) M2C_FIELD(var_ip_2, u8 **, 0xC);
                    temp_lr_3 = M2C_FIELD(var_ip_2, u8 **, 0xC);
                    if (temp_lr_3 != 0) {
                        M2C_FIELD(temp_lr_3, u8 **, 4) = var_r2;
                    }
                    M2C_FIELD(var_ip_2, u8 **, 4) = (u8 *) M2C_FIELD(var_r2, u8 **, 4);
                    temp_lr_4 = M2C_FIELD(arg1, u8 **, 0x10);
                    if (M2C_FIELD(temp_lr_4, u8 **, 4) == var_r2) {
                        M2C_FIELD(temp_lr_4, u8 **, 4) = var_ip_2;
                    } else {
                        temp_lr_5 = M2C_FIELD(var_r2, u8 **, 4);
                        if (M2C_FIELD(temp_lr_5, u8 **, 0xC) == var_r2) {
                            M2C_FIELD(temp_lr_5, u8 **, 0xC) = var_ip_2;
                        } else {
                            M2C_FIELD(temp_lr_5, u8 **, 8) = var_ip_2;
                        }
                    }
                    M2C_FIELD(var_ip_2, u8 **, 0xC) = var_r2;
                    goto block_64;
                }
                goto block_44;
            }
            if ((var_ip == 0) || (*var_ip != 0)) {
                temp_ip_3 = M2C_FIELD(temp_r2_3, u8 **, 8);
                if (temp_ip_3 == var_r1) {
                    var_r1 = temp_r2_3;
                    M2C_FIELD(var_r1, u8 **, 8) = (u8 *) M2C_FIELD(temp_ip_3, u8 **, 0xC);
                    temp_r2_7 = M2C_FIELD(temp_ip_3, u8 **, 0xC);
                    if (temp_r2_7 != 0) {
                        M2C_FIELD(temp_r2_7, u8 **, 4) = var_r1;
                    }
                    M2C_FIELD(temp_ip_3, u8 **, 4) = (u8 *) M2C_FIELD(var_r1, u8 **, 4);
                    temp_r2_8 = M2C_FIELD(arg1, u8 **, 0x10);
                    if (M2C_FIELD(temp_r2_8, u8 **, 4) == var_r1) {
                        M2C_FIELD(temp_r2_8, u8 **, 4) = temp_ip_3;
                    } else {
                        temp_r2_9 = M2C_FIELD(var_r1, u8 **, 4);
                        if (M2C_FIELD(temp_r2_9, u8 **, 0xC) == var_r1) {
                            M2C_FIELD(temp_r2_9, u8 **, 0xC) = temp_ip_3;
                        } else {
                            M2C_FIELD(temp_r2_9, u8 **, 8) = temp_ip_3;
                        }
                    }
                    M2C_FIELD(temp_ip_3, u8 **, 0xC) = var_r1;
                    M2C_FIELD(var_r1, u8 **, 4) = temp_ip_3;
                }
                M2C_FIELD(M2C_FIELD(var_r1, u8 **, 4), s8 *, 0) = 1;
                *M2C_FIELD(M2C_FIELD(var_r1, u8 **, 4), u8 **, 4) = 0;
                var_r2 = M2C_FIELD(M2C_FIELD(var_r1, u8 **, 4), u8 **, 4);
                var_ip_2 = M2C_FIELD(var_r2, u8 **, 0xC);
                M2C_FIELD(var_r2, u8 **, 0xC) = (u8 *) M2C_FIELD(var_ip_2, u8 **, 8);
                temp_lr_6 = M2C_FIELD(var_ip_2, u8 **, 8);
                if (temp_lr_6 != 0) {
                    M2C_FIELD(temp_lr_6, u8 **, 4) = var_r2;
                }
                M2C_FIELD(var_ip_2, u8 **, 4) = (u8 *) M2C_FIELD(var_r2, u8 **, 4);
                temp_lr_7 = M2C_FIELD(arg1, u8 **, 0x10);
                if (M2C_FIELD(temp_lr_7, u8 **, 4) == var_r2) {
                    M2C_FIELD(temp_lr_7, u8 **, 4) = var_ip_2;
                } else {
                    temp_lr_8 = M2C_FIELD(var_r2, u8 **, 4);
                    if (M2C_FIELD(temp_lr_8, u8 **, 8) == var_r2) {
                        M2C_FIELD(temp_lr_8, u8 **, 8) = var_ip_2;
                    } else {
                        M2C_FIELD(temp_lr_8, u8 **, 0xC) = var_ip_2;
                    }
                }
                M2C_FIELD(var_ip_2, u8 **, 8) = var_r2;
block_64:
                M2C_FIELD(var_r2, u8 **, 4) = var_ip_2;
            } else {
block_44:
                M2C_FIELD(temp_r2_3, u8 *, 0) = 1;
                *var_ip = 1;
                *M2C_FIELD(M2C_FIELD(var_r1, u8 **, 4), u8 **, 4) = 0;
                var_r1 = M2C_FIELD(M2C_FIELD(var_r1, u8 **, 4), u8 **, 4);
            }
            goto loop_65;
        }
    }
    *M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x10), u8 **, 4) = 1;
    *arg0 = var_r0;
}
