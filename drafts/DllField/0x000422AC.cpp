//@flags: fpreg
//! DllField:0x000422AC sub_DllField_000422AC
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001148(u8 *, s32);
extern "C" s32 sub_DllField_00002040(...);
extern "C" s32 sub_DllField_0003B330(...);
extern "C" u8 *sub_DllField_000431DC(u8 *, s32 *);
extern "C" s32 sub_DllField_00087F80(u8 *, s8);
extern "C" s32 sub_DllField_0008B6E8(s32, u8 *, int);







static u8 * sub_DllField_000422AC_body(u8 *arg0, u8 *arg1, u32 arg2, s32 arg3, s32 arg4, s32 k0) {
    s32 spC;
    u8 *sp10;
    s32 sp28;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r1;
    s8 var_r2;
    u8 *temp_fp;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r7;
    u8 *temp_r8;
    temp_r0 = (arg0 + (arg2 * 0xB8)) + 0x1400;
    temp_fp = (arg0 + (arg2 * 0xB8)) + 0x1400;
    s32 k0_in = k0;
    if (!((arg2 < 0x22U) && (M2C_FIELD((arg0 + (arg2 * 0xB8)), u8 *, 0x1580) == 3) && (M2C_FIELD(temp_r0, u8 *, 0x188) != 4))) {
        u8 * temp_r0_in = temp_r0;
        if ((arg2 >= 0x22U) || (M2C_FIELD((arg0 + (arg2 * 0xB8)), u8 *, 0x1580) != 3) || (M2C_FIELD(temp_r0_in, u8 *, 0x188) == 4)) {
            sub_DllField_00000330(k0_in, k0_in, k0_in);
        }
        return 0;
    } else {
        temp_r7 = sub_DllField_000431DC(arg0, &sp28);
        var_r0 = k0_in;
        var_r1 = 0xC;
        if ((arg2 != 0x1A) && (arg2 != 0x1B)) {
        } else {
            var_r1 = 0xB;
            var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2EA0), s32 *, 8);
        }
        sub_DllField_0003B330(temp_r7, arg2, (arg0 + (arg2 * 0xB8)) + 0x1400 + 0xE8, M2C_FIELD((arg0 + (arg2 * 0xB8)), s32 *, 0x14E0), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x28), (s32) M2C_FIELD(arg0, s32 *, 0x1C), (s32) M2C_FIELD((arg0 + 0x1C), s32 *, 4), arg1, (s32) M2C_FIELD(M2C_FIELD(temp_fp, u8 **, 0x184), u8 *, 3), arg3, var_r1, var_r0, (s32) M2C_FIELD(arg0, s8 *, 0x2EBC));
        if (M2C_FIELD((arg0 + (arg2 * 0xB8)), u8 *, 0x1594) != 0) {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x20);
            spC = temp_r0_2;
            temp_r0_3 = temp_r7 + 0x1400 + 0xFC;
            sp10 = temp_r0_3;
            s32 val = M2C_FIELD(arg0, s32 *, 0x1C);
            sub_DllField_00002040(temp_r0_3, val, temp_r0_2, (arg0 + (arg2 * 0xB8)) + 0x1400 + 0x134, k0_in);
            temp_r8 = temp_r7 + 0xC;
            u8 *temp_r7_1d0 = temp_r7 + 0x1D0;
            M2C_FIELD(M2C_FIELD(temp_r7_1d0, u8 **, 0x0), s32 (**)(u8 *, s32, s32, s32, s32, s32, s32), 0x108)(temp_r8, M2C_FIELD(&spC, s32 *, 0), M2C_FIELD(&spC, s32 *, 4), 0, 0, -2, 0);
            M2C_FIELD(M2C_FIELD(temp_r7_1d0, u8 **, 0x0), s32 (**)(u8 *, f32, s32), 0xD4)(temp_r8, 0.0f, k0_in);
            M2C_FIELD(M2C_FIELD(temp_r7_1d0, u8 **, 0x0), s32 (**)(u8 *, f32, s32), 0xCC)(temp_r8, 10.0f, k0_in);
            M2C_FIELD(temp_r7, s8 *, 0x519) = 1;
            M2C_FIELD(temp_r7, s8 *, 0x518) = 1;
        }
        if (M2C_FIELD(M2C_FIELD(temp_fp, u8 **, 0x184), u8 *, 2) != 0) {
            sub_DllField_0008B6E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2C), s32 *, 0xAF0), temp_r7 + 0x1D0, 1);
            sub_DllField_00001148(temp_r7 + 0x1D0, M2C_FIELD(arg0, s32 *, 0x1C));
        }
        M2C_FIELD((arg1 + (arg4 * 4)), u8 **, 0x1C4) = temp_r7;
        if (temp_r7 != 0) {
            var_r2 = 1;
        } else {
            var_r2 = k0_in;
        }
        M2C_FIELD((arg1 + arg4), s8 *, 0x1C0) = var_r2;
        sub_DllField_00087F80(arg1, M2C_FIELD(arg1, s8 *, 0x2E5));
        return temp_r7;
    }
}

extern "C" u8 *sub_DllField_000422AC(u8 *arg0, u8 *arg1, u32 arg2, s32 arg3, s32 arg4) {
    return sub_DllField_000422AC_body(arg0, arg1, arg2, arg3, arg4, 0);
}
