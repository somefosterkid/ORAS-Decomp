//! 0x001146A0 sub_main_001146A0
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_main_0012084C(u8 *);
extern "C" s8 sub_main_001256F4(u8 *);
extern "C" s32 sub_main_0012BA9C(u8 *);
extern "C" s32 sub_main_0012CD18(u8 *, int);
extern "C" s32 sub_main_0012CF94(u8 *);
extern "C" s32 sub_main_0012D090(u8 *);
extern "C" s8 sub_main_0012D36C(s32, int);
extern "C" s32 sub_main_0012FF58(...);
extern "C" s32 sub_main_00139C3C(u8 *);
extern "C" s32 sub_main_0013A740(u8 *);
extern "C" s32 sub_main_0013BB30(s32);
extern "C" s32 sub_main_0013F93C(u8 *);
extern "C" u8 *sub_main_0014E380(u8 *);













extern "C" void sub_main_001146A0(u8 *arg0) {
    s32 temp_r0_2;
    s8 temp_r0;
    s8 var_r6;
    u32 var_r3;
    u8 *temp_r1;
    u8 *temp_r1_c;
    u8 *temp_r1_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *var_r0;

    u8 *arg0_s8100 = arg0 + 0x8100;
    u8 *arg0_s8000 = arg0 + 0x8000;
    u8 *arg0_s4C = arg0 + 0x4C;
    temp_r0 = sub_main_001256F4(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x10) != temp_r0) {
        if (temp_r0 != 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s8 *, 0x2E) != 0) {

            } else {
                sub_main_0012CD18(arg0, 1);
            }
        } else {
            sub_main_0012084C(arg0);
        }
        M2C_FIELD(arg0, s8 *, 0x10) = temp_r0;
    }
    if (sub_main_0012FF58(*M2C_FIELD(sub_main_0014E380(arg0), s32 **, 0x1C) + 0x14C00 + 0x368) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x56) != 0) {
            sub_main_0012D090(arg0);
        }
        if ((M2C_FIELD(arg0, u8 *, 0x55) != 0) && (M2C_FIELD(arg0_s4C, s32 *, 0x0) != 0)) {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s8 *, 0x2E) != 0) {
                M2C_FIELD(arg0_s4C, s32 *, 0x0) = 0;
                M2C_FIELD(arg0, s32 *, 0x50) = 0;
            } else {
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x50);
                if (temp_r0_2 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_r0_2 - 1);
                } else {
                    M2C_FIELD(arg0_s4C, s32 *, 0x0) = (s32) (M2C_FIELD(arg0_s4C, s32 *, 0x0) - 1);
                    M2C_FIELD((arg0 + 0x4C), s32 *, 4) = 0xC8;
                    sub_main_0012CD18(arg0, 0);
                }
            }
        }
        temp_r6 = M2C_FIELD(sub_main_0014E380(arg0), u8 **, 0x58);
        M2C_FIELD(temp_r6, s8 *, 0x154) = sub_main_0012D36C(M2C_FIELD(arg0, s32 *, 0x34), 0xC);
        temp_r6_2 = M2C_FIELD(sub_main_0014E380(arg0), u8 **, 0x58);
        M2C_FIELD(temp_r6_2, s8 *, 0x155) = sub_main_0012D36C(M2C_FIELD(arg0, s32 *, 0x34), 0x16);
        temp_r6_3 = M2C_FIELD(sub_main_0014E380(arg0), u8 **, 0x58);
        M2C_FIELD(temp_r6_3, s8 *, 0x156) = sub_main_0012D36C(M2C_FIELD(arg0, s32 *, 0x34), 0x27);
        temp_r6_4 = M2C_FIELD(sub_main_0014E380(arg0), u8 **, 0x58);
        M2C_FIELD(temp_r6_4, s8 *, 0x157) = sub_main_0012D36C(M2C_FIELD(arg0, s32 *, 0x34), 0x20);
        var_r3 = 0;
        M2C_FIELD(temp_r6_4, s8 *, 0x157) = sub_main_0012D36C(M2C_FIELD(arg0, s32 *, 0x34), 0x20);
loop_22:
        temp_r1_c = (u8 *) (M2C_FIELD(arg0, s32 *, 0x20) + (var_r3 * 0xC));
        temp_r1_2 = temp_r1_c + 0xCE0;
        if ((M2C_FIELD(temp_r1_c, s32 *, 0xCE0) != 0) && (var_r0 = M2C_FIELD(temp_r1_2, u8 **, 4), (var_r0 != (temp_r1_2 + 4)))) {
loop_24:
            if (((u32) (M2C_FIELD(var_r0, s32 *, -0xC) << 0xF) >> 0x18) != 0) {
                var_r6 = 1;
            } else {
                var_r0 = M2C_FIELD(var_r0, u8 **, 0);
                if (var_r0 == (temp_r1_2 + 4)) {
                    goto block_27;
                }
                goto loop_24;
            }
        } else {
block_27:
            var_r3 += 1;
            if (var_r3 >= 3U) {
                var_r6 = 0;
            } else {
                goto loop_22;
            }
        }
        M2C_FIELD(M2C_FIELD(sub_main_0014E380(arg0), u8 **, 0x58), s8 *, 0x158) = var_r6;
    }
    if ((sub_main_0012FF58(*M2C_FIELD(sub_main_0014E380(arg0), s32 **, 0x1C) + 0x14C00 + 0x368) != 0) && (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s8 *, 0x2E) != 0) && (M2C_FIELD(arg0, u8 *, 0x58) == 0) && (M2C_FIELD(arg0, u8 *, 0x57) == 0)) {
        sub_main_00139C3C(arg0);
        if (sub_main_0013A740(arg0) == 0) {
            sub_main_0013BB30(M2C_FIELD(arg0, s32 *, 0x28));
        }
    }
    if (M2C_FIELD((*M2C_FIELD(sub_main_0014E380(arg0), s32 **, 0x1C) + 0x2E000 + 0x1D8), u8 *, 0xBA) == 1) {
        if ((temp_r0 != 0) && (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s8 *, 0x2E) == 0) && (sub_main_0012FF58(*M2C_FIELD(sub_main_0014E380(arg0), s32 **, 0x1C) + 0x14C00 + 0x368) != 0)) {
            sub_main_0012CF94(arg0);
            return;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s8 *, 0x2E) != 0) {
            sub_main_0012BA9C(arg0);
            if ((sub_main_0013F93C(arg0) != 0) && ((M2C_FIELD(arg0_s8100, u8 *, 0xFC) != 0) || (M2C_FIELD(arg0_s8000, u8 *, 0x1FD) != 0))) {
                M2C_FIELD(arg0_s8000, u8 *, 0x1FD) = 0U;
            }
        }
    }
}
