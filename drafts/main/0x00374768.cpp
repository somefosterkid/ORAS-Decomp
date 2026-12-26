//! 0x00374768 sub_main_00374768
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" u8 *sub_main_0012BB30(...);
extern "C" u8 *sub_main_00137FF4(s32, s32, int, int);
extern "C" s32 sub_main_0031FE0C(u8 *, u8 *, u8 *);
extern "C" s32 sub_main_00374D20(u8 *);
extern "C" s32 sub_main_0050D30C(u8 *, u8 *, s32);





extern s32 data_006173F0;

static __forceinline u8 *AllocByHeapAlign(u8 **heap, s32 size) {
    return sub_main_0012BB30(heap, size, M2C_FIELD(*heap, s32 (**)(u8 **), 0x1C)(heap), 1);
}
static void sub_main_00374768_body(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, u8 *arg4, u8 k0) {
    f32 uninit_s16;
    f32 uninit_s17;
    f32 uninit_s18;
    f32 uninit_s19;
    f32 uninit_s20;
    f32 uninit_s21;
    f32 uninit_s22;
    f32 uninit_s23;
    s32 *var_r0;
    s32 *var_r2;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 var_ip;
    s32 var_r1;
    u8 *var_sl;
    u8 **temp_r5;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r3;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *var_r0_2;
    u8 *var_r6;
    int kHeld34 = k0;
    var_r6 = arg4;
    if (!(M2C_FIELD(arg0, s32 *, 0x44) & 1)) {
        if (M2C_FIELD(arg0, u8 **, 0x3C) == 0) {
            goto block_37;
        }
        if (arg3 != 0) {
            *(s64 *)((u8 *)(arg0) + 0x4) = *(s64 *)((u8 *)(arg3) + 0x0);
        }
        temp_r5 = M2C_FIELD(arg1, u8 ***, 4);
        temp_r0 = AllocByHeapAlign(temp_r5, k0);
        if (temp_r0 != 0) {
            M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
        }
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x3C);
        temp_r1 = arg0 + 0xC;
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) uninit_s16;
        M2C_FIELD(temp_r1, f32 *, 4) = (f32) uninit_s17;
        M2C_FIELD(temp_r1, f32 *, 8) = (f32) uninit_s18;
        M2C_FIELD(temp_r1, f32 *, 0xC) = (f32) uninit_s19;
        u8 * temp_r1_in = temp_r1;
        M2C_FIELD(temp_r1_in, f32 *, 0x10) = (f32) uninit_s20;
        M2C_FIELD(temp_r1, f32 *, 0x14) = (f32) uninit_s21;
        M2C_FIELD(temp_r1, f32 *, 0x18) = (f32) uninit_s22;
        M2C_FIELD(temp_r1, f32 *, 0x1C) = (f32) uninit_s23;
        temp_r3 = arg0 + 0xC;
        var_r1 = 0;
        var_ip = 6;
        var_r0 = (s32 *)(temp_r5_2 + 0x20);
        M2C_FIELD(temp_r1, u8 **, 0x20) = 0;
        M2C_FIELD(temp_r3, u8 **, 0x24) = 0;
        var_r2 = (s32 *)(temp_r5_2 + 8);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
loop_7:
        var_sl = *(u8 * *)var_r0;
        if (var_sl != 0) {
            var_sl = *var_r2 + temp_r5_2;
        }
        var_r0 += 1;
        var_r2 += 1;
        M2C_FIELD((temp_r3 + (var_r1 * 4)), u8 **, 0) = var_sl;
        var_ip -= 1;
        var_r1 += 1;
        if (var_ip != 0) {
            goto loop_7;
        }
        M2C_FIELD(temp_r3, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, u8 **, 0x38) = 0;
        {
            s32 rc = M2C_FIELD(arg0, s32 *, 8);
            temp_r1_2 = rc;
        }
        if (temp_r1_2 == 0x20000) {
            goto block_12;
        }
        if (temp_r1_2 == 0x30000) {
block_12:
            M2C_FIELD(arg0, u8 **, 0x38) = (u8 *) M2C_FIELD(arg0, u8 **, 0x18);
            temp_r0_2 = M2C_FIELD(temp_r5_2, s32 *, 0x2C);
            if (temp_r0_2 == 0) {
                M2C_FIELD(arg0, u8 **, 0x18) = 0;
                goto block_15;
            }
            u8 * arg0_in = arg0;
            {
                s32 arg5_4 = 0x101;
                M2C_FIELD(arg0_in, u8 **, 0x18) = sub_main_00137FF4(M2C_FIELD(&data_006173F0, s32 *, 0xD0), temp_r1_2, arg5_4, (temp_r0_2 + 0x7F) & ~0x7F);
            }
        }
block_15:
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r0_3 != 0x20000) {
            if (temp_r0_3 == 0x30000) {
                goto block_18;
            }
        } else {
block_18:
            goto block_22;
        }
        temp_r1_3 = M2C_FIELD(temp_r5_2, s32 *, 0x3C);
        if (temp_r1_3 != 0) {
            s32 val = 0x10;
            var_r0_2 = sub_main_0012BB30(M2C_FIELD(arg2, u8 ***, 4), temp_r1_3, val, 1);
block_21:
            M2C_FIELD(arg0, u8 **, 0x28) = var_r0_2;
            goto block_33;
block_22:
            M2C_FIELD(arg0, u8 **, 0x2C) = (u8 *) M2C_FIELD(arg0, u8 **, 0x14);
            temp_r1_4 = M2C_FIELD(temp_r5_2, s32 *, 0x3C);
            if (!(temp_r1_4 == 0)) {
                int kHeld8 = 8;
                if (var_r6 == 0) {
                    var_r6 = arg1;
                }
                M2C_FIELD(arg0, u8 **, 0x30) = sub_main_0012BB30(M2C_FIELD(var_r6, u8 ***, 4), temp_r1_4, kHeld8, 1);
            }
            else {
                M2C_FIELD(arg0, u8 **, 0x30) = 0;
            }
            temp_r0_4 = M2C_FIELD(temp_r5_2, s32 *, 0x28);
            if (temp_r0_4 == 0) {
                M2C_FIELD(arg0, u8 **, 0x14) = 0;
            } else {
                M2C_FIELD(arg0, u8 **, 0x14) = sub_main_00137FF4(M2C_FIELD(&data_006173F0, s32 *, 0xD0), M2C_FIELD(arg0, s32 *, 4), 0x105, (temp_r0_4 + 0xF) & ~0xF);
            }
            temp_r0_5 = M2C_FIELD(temp_r5_2, s32 *, 0x3C);
            if (temp_r0_5 == 0) {
                goto block_32;
            }
            var_r0_2 = sub_main_00137FF4(M2C_FIELD(&data_006173F0, s32 *, 0xD0), M2C_FIELD(arg0, s32 *, 4), 0x105, (temp_r0_5 + 0xF) & ~0xF);
            goto block_21;
        }
block_32:
        M2C_FIELD(arg0, u8 **, 0x28) = 0;
block_33:
        if (M2C_FIELD(temp_r5_2, s32 *, 0x38) == 0) {
            M2C_FIELD(arg0, u8 **, 0x24) = 0;
        } else {
            s32 val_2 = 4;
            M2C_FIELD(arg0, u8 **, 0x24) = sub_main_0012BB30(M2C_FIELD(arg1, u8 ***, 4), M2C_FIELD(temp_r5_2, s32 *, 0x38), val_2, 1);
        }
        sub_main_0031FE0C(temp_r0, M2C_FIELD(arg0, u8 **, 0x3C), arg0 + 0xC);
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) | 1);
        M2C_FIELD(arg0, u8 **, 0x40) = temp_r0;
    }
block_37:
    sub_main_00374D20(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x44) & 2) {
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x3C);
        if (temp_r5_3 == 0) {
            return;
        }
    } else {
block_40:
        return;
    }
    temp_r0_6 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0_6 != 0x20000) {
        if (temp_r0_6 == 0x30000) {
            goto block_44;
        }
    } else {
block_44:
        temp_r2 = M2C_FIELD(temp_r5_3, s32 *, 0x2C);
        if (temp_r2 != 0) {
            sub_main_0050D30C(M2C_FIELD(arg0, u8 **, 0x38), M2C_FIELD(arg0, u8 **, 0x18), temp_r2);
        }
    }
    temp_r0_7 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_7 != 0x20000) {
        if (temp_r0_7 == 0x30000) {
            goto block_49;
        }
        return;
    }
block_49:
    temp_r2_2 = M2C_FIELD(temp_r5_3, s32 *, 0x28);
    if (temp_r2_2 != 0) {
        sub_main_0050D30C(M2C_FIELD(arg0, u8 **, 0x2C), M2C_FIELD(arg0, u8 **, 0x14), temp_r2_2);
    }
    temp_r2_3 = M2C_FIELD(temp_r5_3, s32 *, 0x3C);
    if (temp_r2_3 != 0) {
        sub_main_0050D30C(M2C_FIELD((arg0 + 0x28), u8 **, 8), M2C_FIELD(arg0, u8 **, 0x28), temp_r2_3);
        return;
    }
    return;
}

extern "C" void sub_main_00374768(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, u8 *arg4) {
    u8 * arg0_l = arg0;
    u8 * arg1_l = arg1;
    u8 * arg2_l = arg2;
    u8 * arg3_l = arg3;
    u8 * arg4_l = arg4;
    sub_main_00374768_body(arg0_l, arg1_l, arg2_l, arg3_l, arg4_l, 52);
}
