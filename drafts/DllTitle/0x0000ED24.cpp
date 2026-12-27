//@flags: O2
//! DllTitle:0x0000ED24 sub_DllTitle_0000ED24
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


extern "C" s32 sub_DllTitle_0000E338(u8 *, u8 *);
extern "C" s32 sub_DllTitle_0000F9D4(u8 * *, u8 *, u8 * *);


//! DllTitle:0x0000ED24 sub_DllTitle_0000ED24
extern "C" void sub_DllTitle_0000ED24(u8 **arg0, u8 *arg1, u8 **arg2, u8 **arg3) {
    s32 *count;
    u8** arg3_c30;
    u8** arg3_c55;
    u8 *sp0;
    u8 *sp4;
    s32 (***temp_r0_3)();
    u8 **temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r5;
    *arg0 = M2C_FIELD(arg1, u8 **, 0x14);
    temp_r0 = M2C_FIELD(arg1, u8 **, 0x14);
    arg3_c30 = arg3;
    arg3_c55 = arg3_c30;
    u8 * h2 = arg1;
    u8 ** h0 = arg3_c55;
    u8 * h5 = M2C_FIELD(temp_r0, u8 **, 8);
    if (*arg2 == h5 && *h0 == temp_r0) {
        count = &M2C_FIELD(arg1, s32 *, 0x18);
        if ((*count) != 0) {
            var_r5 = M2C_FIELD(temp_r0, u8 **, 4);
            u8 *self = arg1;
            if (var_r5 != 0) {
                do {
                    sub_DllTitle_0000E338(arg1, M2C_FIELD(var_r5, u8 **, 0xC));
                    temp_r6 = var_r5;
                    var_r5 = M2C_FIELD(var_r5, u8 **, 8);
                    u8 * h8 = temp_r6;
                    M2C_FIELD(h8, u8 **, 0xC) = (u8 *) M2C_FIELD(arg1, u8 **, 8);
                    temp_r0_2 = M2C_FIELD(h8, u8 **, 0x1C);
                    temp_r4 = h8 + 0x14;
                    if (temp_r0_2 == 0 || temp_r4 == temp_r0_2) {
                        temp_r0_3 = M2C_FIELD(temp_r4, s32 (****)(), 4);
                        if (temp_r0_3 != 0) {
                            (**temp_r0_3)();
                            temp_r0_4 = M2C_FIELD(temp_r4, u8 ***, 0);
                            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32 (***)()), 4)(temp_r0_4, M2C_FIELD(temp_r4, s32 (****)(), 4));
                        }
                    } else {
                        M2C_FIELD(temp_r0_2, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r4, u8 **, 0xC);
                        M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xC), s32 *, 8) = (s32) M2C_FIELD(temp_r4, s32 *, 8);
                        M2C_FIELD(temp_r4, s32 *, 8) = 0;
                        M2C_FIELD(temp_r4, u8 **, 0xC) = 0;
                    }
                    M2C_FIELD(temp_r4, s32 (****)(), 4) = 0;
                    M2C_FIELD(arg1, u8 **, 8) = h8;
                } while (var_r5 != 0);
            }
            temp_r0_5 = M2C_FIELD(h2, u8 **, 0x14);
            M2C_FIELD(temp_r0_5, u8 **, 8) = temp_r0_5;
            u8 * h6 = arg1;
            M2C_FIELD(M2C_FIELD(h6, u8 **, 0x14), s32 *, 4) = 0;
            temp_r0_6 = M2C_FIELD(h6, u8 **, 0x14);
            M2C_FIELD(temp_r0_6, u8 **, 0xC) = temp_r0_6;
            (*count) = 0;
            *arg0 = M2C_FIELD(h6, u8 **, 0x14);
            return;
        }
    }
    for (;;) {
        temp_r2 = *arg2;
        u8 * h11 = *h0;
        if (temp_r2 == h11) {
            return;
        }
        temp_r1 = M2C_FIELD(temp_r2, u8 **, 0xC);
        u8 * h3 = temp_r1;
        u8 * h12 = temp_r2;
        if (temp_r1 != 0) {
            var_r0 = h3;
            *arg2 = temp_r1;
            for (;;) {
                var_r0 = M2C_FIELD(var_r0, u8 **, 8);
                if (var_r0 == 0) {
                    break;
                }
                *arg2 = var_r0;
            }
        } else {
            u8 * h7 = h12;
            var_r0_2 = M2C_FIELD(h7, u8 **, 4);
            if (!(h7 != M2C_FIELD(var_r0_2, u8 **, 0xC))) {
                do {
                    temp_r1_2 = var_r0_2;
                    *arg2 = var_r0_2;
                    var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 4);
                } while (temp_r1_2 == M2C_FIELD(var_r0_2, u8 **, 0xC));
            }
            if (!(M2C_FIELD(*arg2, u8 **, 0xC) == var_r0_2)) {
                *arg2 = var_r0_2;
            }
        }
        u8 * h10 = h12;
        sp4 = h10;
        sub_DllTitle_0000F9D4(&sp0, arg1, &sp4);
        *arg0 = sp0;
    }
}
