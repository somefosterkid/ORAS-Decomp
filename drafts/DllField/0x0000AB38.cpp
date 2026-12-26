//@flags: O2
//! DllField:0x0000AB38 sub_DllField_0000AB38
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


extern "C" s32 sub_DllField_00000498(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllField_00000508(...);
extern "C" s32 sub_DllField_00000510(s32, s32, s32, int, int);



extern s32 data_DllField_000FD328;

static void sub_DllField_0000AB38_body(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 k0) {
    s32 temp_ip;
    void *temp_r0;
    void *temp_r0_2;
    s32 temp_r4_2;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    u16 temp_r1;
    u16 temp_r4;
    u32 var_r4;
    temp_ip = M2C_FIELD(arg1, s32 *, 0x38);
    var_r1 = M2C_FIELD(arg1, s16 *, 0x1C) + arg2;
    int kHeld2000 = 0x2000;
    int kHeld40000 = 0x40000;
    int kHeld40000000 = 0x40000000;
    if (temp_ip & 0x02000000) {
        if (var_r1 < 0) {
            var_r1 = 0 - var_r1;
        }
        if (var_r1 < 0xB9) {
            var_r1_2 = M2C_FIELD(arg1, s16 *, 0x1E) + arg3;
            if (var_r1_2 < 0) {
                var_r1_2 = 0 - var_r1_2;
            }
            if ((var_r1_2 >= 0x78) || (((u32) (temp_ip & kHeld2000) >> 0xD) == 0) || (((u32) (temp_ip & kHeld40000) >> 0x12) == 0) || (((u32) (temp_ip & kHeld40000000) >> 0x1E) == 0)) {
                goto block_10;
            }
        } else {
block_10:
            if ((M2C_FIELD(arg0, void **, 8)) != 0) {
                temp_r4 = M2C_FIELD(arg1, u16 *, 0x28);
                if ((u32) temp_r4 < 0xAU) {
                    sub_DllField_00000498((M2C_FIELD(arg0, void **, 8)), M2C_FIELD(arg0, s32 *, 0x28), *(s32 *)((u8 *)&data_DllField_000FD328 + (M2C_FIELD(arg0, u8 *, 0x391C) * 0x28) + (temp_r4 * 4)), 0);
                    sub_DllField_00000508(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x28), temp_r4 + (M2C_FIELD(arg0, s32 *, 0x10) * 0xA) + 0xE6, 0);
                    M2C_FIELD((arg0 + temp_r4 + 0x3800), s8 *, 0x9A) = 0;
                }
            }
            const u16 &c = 0U;
            s32 ahead = M2C_FIELD(arg1, s32 *, 0x38);
            M2C_FIELD(arg1, u16 *, 0x28) = c;
            M2C_FIELD(arg1, s32 *, 0x38) = (s32) (ahead & ~0x02000000);
        }
    } else {
        if (var_r1 < 0) {
            var_r1 = 0 - var_r1;
        }
        if (var_r1 < 0xB9) {
            var_r1_3 = M2C_FIELD(arg1, s16 *, 0x1E) + arg3;
            if (var_r1_3 < 0) {
                var_r1_3 = 0 - var_r1_3;
            }
            if ((var_r1_3 < 0x78) && (((u32) (temp_ip & kHeld2000) >> 0xD) != 0) && (((u32) (temp_ip & kHeld40000) >> 0x12) != 0)) {
                if (((u32) (temp_ip & kHeld40000000) >> 0x1E) != 0) {
                    var_r4 = 0;
loop_26:
                    if (M2C_FIELD((arg0 + var_r4), s8 *, 0x389A) != 0) {
                        var_r4 += 1;
                        if (var_r4 >= 0xAU) {
                            return;
                        }
                        goto loop_26;
                    }
                    M2C_FIELD((arg0 + var_r4 + 0x3800), s8 *, 0x9A) = 1;
                    temp_r1 = (u16) var_r4;
                    M2C_FIELD(arg1, s32 *, 0x38) = (s32) (M2C_FIELD(arg1, s32 *, 0x38) | 0x02000000);
                    M2C_FIELD(arg1, u16 *, 0x28) = temp_r1;
                    temp_r0_2 = M2C_FIELD(arg0, void **, 8);
                    if ((temp_r0_2 != 0) && ((u32) temp_r1 < 0xAU)) {
                        sub_DllField_00000498(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x28), *(s32 *)((u8 *)&data_DllField_000FD328 + (M2C_FIELD(arg0, u8 *, 0x391C) * 0x28) + (temp_r1 * 4)), 1);
                        temp_r4_2 = var_r4 + (M2C_FIELD(arg0, s32 *, 0x10) * 0xA) + 0xE6;
                        sub_DllField_00000508(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x28), temp_r4_2, 0);
                        sub_DllField_00000510(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD((arg0 + 8), s32 *, 0x20), temp_r4_2, k0, 1);
                    }
                }
            }
        }
    }
}

extern "C" void sub_DllField_0000AB38(s32 arg2, u8 * arg1, s32 arg3, u8 * arg0) {
    sub_DllField_0000AB38_body(arg0, arg1, arg2, arg3, 1);
}
