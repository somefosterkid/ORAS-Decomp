//! DllField:0x0000B950 sub_DllField_0000B950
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


extern "C" s16 sub_DllField_00000658(s32, int, int);
extern "C" s32 sub_DllField_000006D8(const void* a, const void* b);
extern "C" s32 sub_DllField_0000B408(s32, u8 *);



extern "C" void sub_DllField_0000B950(s32 arg0, const void *arg1, bool arg2, s32 arg3) {
    f32 first3;
    u32 temp_r0;
    u8 *head;
    u8 *var_r4;
    int k1;
    f32 sp[4];
    head = (u8 *) (arg0 + 0x3000);
    var_r4 = M2C_FIELD(head, u8 **, 4);
    goto loop_11;
block_1:
    s32 h11 = M2C_FIELD(var_r4, s32 *, -0x10) & 0x40000;
    s32 h12 = arg2;
    s32 h13 = arg3;
    if (h11) {
        s32 h3 = M2C_FIELD(var_r4, s32 *, -0x30) != h13;
        if (!(h3)) {
            s32 h6 = arg2;
            s32 h8 = h6 & 0xffff != 0;
            if (!(h12 == 1)) {
                if (h8) {
                    goto block_10;
                }
            }
            {
                s32 h0 = 0xFFFF;
                int k0 = 0x10;
                k1 = h0;
                s32 h15 = sub_DllField_00000658(arg3, k0, k1);
                temp_r0 = (s16)h15;
            }
            u8 * h9 = var_r4 - 0x48;
            if (M2C_FIELD(var_r4, u64 *, -8) != (u64) temp_r0) {
                u64 h5 = (u64) temp_r0;
                M2C_FIELD(((u8 *) (h9)), u64 *, 0x40) = h5;
                goto block_8;
            }
            goto block_10;
        }
block_8:
        f32 first1 = M2C_FIELD(var_r4, f32 *, -0x3C);
        s32 first2 = M2C_FIELD(var_r4, s32 *, -0x38);
        first3 = M2C_FIELD(var_r4, f32 *, -0x34);
        sp[0] = M2C_FIELD(var_r4, f32 *, -0x40);
        f32 h1 = first1;
        sp[1] = h1;
        M2C_FIELD(sp, s32 *, 8) = first2;
        sp[3] = first3;
        u8 * var_r4_in = var_r4;
        s32 h2 = arg2;
        if (!(sub_DllField_000006D8(arg1, sp) == 0)) {
            s32 h4 = 0x48;
            M2C_FIELD(var_r4_in, s32 *, -0x30) = arg2;
            u8 * h7 = var_r4_in - h4;
            sub_DllField_0000B408(h2, h7);
            return;
        }
    }
block_10:
    var_r4 = M2C_FIELD(var_r4, u8 **, 0);
loop_11:
    u8 * h10 = head;
    u8 * h14 = var_r4;
    if (!((h10 + 4) == h14)) {
        if (M2C_FIELD(h10, s32 *, 0) == 0) {
            return;
        }
        goto block_1;
    }
block_14:
    return;
}
