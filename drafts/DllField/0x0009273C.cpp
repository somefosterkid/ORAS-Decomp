//! DllField:0x0009273C sub_DllField_0009273C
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
extern "C" s32 sub_DllField_000006D8(const void* a, const void* b);



extern s32 data_DllField_000FD508;

extern "C" void sub_DllField_0009273C(u8 *arg0, const void *arg1, s32 arg2, s32 arg3) {
    u8 * h6;
    s32 h16;
    s32 h7;
    u32 arg2_114;
    s32 h2 = arg2;
    s32 sp0[4];
    void *temp_r0_2;
    s32 h13 = 0x3000;
    u8 * h4 = arg0 + h13;
    void *temp_r0_2_c;
    u16 temp_r7;
    u8 *temp_r6_4;
    u8 *temp_r0;
    u8 *temp_r6;
    u8 * h15 = h4 + 0x920;
    u8 *temp_r6_2;
    u8 *var_r4;
    u8 * h5 = h15;
    temp_r6 = h5;
    { u8 * rc = M2C_FIELD(temp_r6, u8 **, 4); var_r4 = rc; }
    if (var_r4 == (arg0 + 0x3800 + 0x124)) {
        return;
    }
    while (!(M2C_FIELD(var_r4, s32 *, -0x10) & 0x40000) || !(temp_r0 = var_r4 - 0x48, sp0[2] = M2C_FIELD(var_r4, s32 *, -0x38), sp0[0] = M2C_FIELD(temp_r0, s32 *, 8), sp0[1] = M2C_FIELD(temp_r0, s32 *, 0xC), sp0[3] = M2C_FIELD(var_r4, s32 *, -0x34), (sub_DllField_000006D8(arg1, sp0) != 0))) {
        u8 * h12 = M2C_FIELD(var_r4, u8 **, 0);
        var_r4 = h12;
        temp_r6_4 = temp_r6 + 0x4;
        if (var_r4 == (temp_r6_4)) {
            return;
        }
    }
    if (h2 != 0) {
        temp_r0_2 = M2C_FIELD(arg0, void **, 8);
        temp_r0_2_c = temp_r0_2;
        temp_r6_2 = var_r4 - 0x48;
        h4 = temp_r6_2;
        h6 = h4;
        void * h8 = temp_r0_2_c;
        u8 * h19 = arg0;
        if ((temp_r0_2_c != 0) && (M2C_FIELD(h6, s32 *, 0x38) & 0x200000)) {
            { u16 rc = M2C_FIELD(h6, u16 *, 0x30); temp_r7 = rc; }
            if ((u32) temp_r7 < 0xAU) {
                arg2_114 = *(((s32 *)((u8 *)&data_DllField_000FD508 + (M2C_FIELD(h19, u8 *, 0x391C) * 0x28) + (temp_r7 * 4))));
                sub_DllField_00000498(h8, M2C_FIELD(h19, s32 *, 0x28), arg2_114, 0);
                u16 h9 = temp_r7;
                u16 h0 = h9;
                {
                    s32 h3;
                    h3 = 0xB8;
                    s8 *at_0 = &M2C_FIELD((h19 + h0 + 0x3800), s8 *, h3);
                    *at_0 = 0;
                }
                s32 h10 = temp_r7;
                h7 = h10 + (M2C_FIELD(h19, s32 *, 0x10) * 0xA) + 0x140;
                { s32 *g_8 = &M2C_FIELD(h19, s32 *, 8); sub_DllField_00000508((*g_8), M2C_FIELD((h19 + 8), s32 *, 0x20), h7, 0); }
}
        }
        u8 * h20 = temp_r6_2;
        M2C_FIELD(h20, u16 *, 0x30) = 0U;
        u32 h17 = (s32) (M2C_FIELD(h20, s32 *, 0x38) & ~0x200000);
        M2C_FIELD(h20, s32 *, 0x38) = h17;
    }
    h16 = arg3 << 0xC;
    s32 h1 = h2 << 0xB;
    u32 h14 = (M2C_FIELD(var_r4, s32 *, -0x10) & ~0x800) | (h1);
    u32 h18 = h14;
    M2C_FIELD(var_r4, s32 *, -0x10) = (s32) (((h18) & ~0x1000) | (h16));
    return;
}
