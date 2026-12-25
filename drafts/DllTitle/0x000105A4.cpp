//@flags: noai
//! DllTitle:0x000105A4 sub_DllTitle_000105A4
#include "types.h"

// kept for its caller
// fuzzy twin of DllTitle:0x00010738 sub_DllTitle_00010738 (tools/g6/fuzzytwin.py, similarity 0.831)
// fuzzy twin of DllTitle:0x000116FC sub_DllTitle_000116FC (tools/g6/fuzzytwin.py, similarity 0.831)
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



extern "C" void sub_DllTitle_000116FC(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u8 *temp_r4;
    u32 temp_r6;
    u32 var_r5;
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    var_r5 = temp_r0 + (arg1 * 0x10);

    u8 *temp_r0_2;
    temp_r6 = temp_r0 + (arg2 * 0x10);
    if (var_r5 < temp_r6) {
        do {
            temp_r4 = (u8 *) (var_r5);
            var_r5 += 0x10;
            temp_r0_2 = M2C_FIELD(temp_r4, u8 **, 8);
            if (!((temp_r0_2 != 0) && (temp_r0_2 != temp_r4))) { if (M2C_FIELD(temp_r4, s32 *, 4) != 0) {
                M2C_FIELD(*M2C_FIELD(temp_r4, u8 ***, 0), s32 (**)(...), 4)(M2C_FIELD(temp_r4, u8 ***, 0), M2C_FIELD(temp_r4, s32 *, 4));
            } } else {
                M2C_FIELD(temp_r0_2, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r4, u8 **, 0xC);
                M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0xC), u8 **, 8) = (u8 *) M2C_FIELD(temp_r4, u8 **, 8);
                M2C_FIELD(temp_r4, u8 **, 8) = 0;
                M2C_FIELD(temp_r4, u8 **, 0xC) = 0;
            }
            M2C_FIELD(temp_r4, s32 *, 4) = 0;
        } while (var_r5 < temp_r6);
    }
}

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

// one 16-byte element of the vector at this+0x1C (begin at +0x20, size at +0x28)
typedef u32 Elem16[4];

extern "C" s32 sub_DllTitle_000112B0(Elem16 *, Elem16 *, s32, s32);


extern "C" u8 *sub_DllTitle_000105A4(u8 *arg0) {
    u8 *arg0_c2 = arg0;
    u8 *arg0_c = arg0_c2;
    s32 temp_r1;
    s32 temp_r6;
    u8 *(***temp_r0_3)(void *, s32);
    u8 **temp_r0_6;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *var_r0;
    u8 *new_node;
    Elem16 *last2;
    Elem16 *next2;
    s32 n2;
    s32 d1;
    s32 d2;
    if (M2C_FIELD(arg0_c, u8 **, 0x48) != 0) {
        goto block_20;
    }
    if ((temp_r1 = M2C_FIELD(arg0_c, s32 *, 0x28)) == 0) {
        goto block_10;
    }
    temp_r0 = arg0_c + 0x44;
    { u8 * rc = (temp_r1 * 0x10) - 0x10 + M2C_FIELD(arg0_c, u8 * *, 0x20); temp_r1_2 = rc; }
    if (temp_r0 == temp_r1_2) {
        goto block_9;
    }
    { u8 * rc = M2C_FIELD(temp_r0, u8 **, 8); temp_r3 = rc; }
    if (!(temp_r3 == 0)) {
        if (temp_r3 == temp_r0) {
            goto block_6;
        }
        goto block_7;
    }
block_6:
    goto block_8;
block_7:
    {
        u8 **at_0 = &M2C_FIELD(temp_r3, u8 **, 0xC);
        *at_0 = (u8 *) M2C_FIELD(temp_r0, u8 **, 0xC);
    }
    M2C_FIELD(M2C_FIELD((temp_r0 + 8), u8 **, 4), u8 **, 8) = (u8 *) M2C_FIELD(temp_r0, u8 **, 8);
    M2C_FIELD(temp_r0, u8 **, 8) = 0;
    M2C_FIELD(temp_r0, u8 **, 0xC) = 0;
block_8:
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    {
        s32 *at_4 = &M2C_FIELD(temp_r0, s32 *, 4);
        *at_4 = (s32) M2C_FIELD(temp_r1_2, s32 *, 4);
    }
    temp_r3_2 = M2C_FIELD(temp_r1_2, u8 **, 0xC);
    M2C_FIELD(temp_r0, u8 **, 0xC) = temp_r3_2;
    { u8 **at_5 = &M2C_FIELD(temp_r3_2, u8 **, 8); *at_5 = temp_r0; }
    M2C_FIELD(temp_r0, u8 **, 8) = temp_r1_2;
    M2C_FIELD(temp_r1_2, u8 **, 0xC) = temp_r0;
block_9:
    n2 = M2C_FIELD(arg0_c, s32 *, 0x28);
    temp_r5 = arg0_c + 0x1C;
    last2 = M2C_FIELD(arg0_c, Elem16 **, 0x20) + (n2 - 1);
    d1 = last2 - M2C_FIELD(arg0_c, Elem16 **, 0x20);
    next2 = last2 + 1;
    d2 = next2 - M2C_FIELD(arg0_c, Elem16 **, 0x20);
    temp_r6 = n2 - 1;
    sub_DllTitle_000112B0(M2C_FIELD(arg0_c, Elem16 **, 0x20) + d1, M2C_FIELD(arg0_c, Elem16 **, 0x20) + d2, n2 - d2, n2);
    sub_DllTitle_000116FC(temp_r5, temp_r6, M2C_FIELD(temp_r5, s32 *, 0xC));
    M2C_FIELD(temp_r5, s32 *, 0xC) = temp_r6;
    M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x48), s32 *, 8) = 0;
    M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x48), s32 *, 0xC) = 0;
    M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x48), s8 *, 0x11) = 0;
    goto block_19;
block_10:
    temp_r0_3 = M2C_FIELD(arg0_c, u8 *(****)(void *, s32), 0);
    temp_r5_2 = arg0_c + 0x44;
    temp_r0_4 = (**temp_r0_3)(temp_r0_3, 0x18);
    if (!(temp_r0_4 == 0)) {
        M2C_FIELD(temp_r0_4, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_4, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_4, s8 *, 0x11) = 0;
    }
    new_node = temp_r0_4;
    { u8 * rc = M2C_FIELD(temp_r5_2, u8 **, 8); temp_r0_5 = rc; }
    if (!(temp_r0_5 == 0)) {
        if (temp_r0_5 == temp_r5_2) {
            goto block_15;
        }
        goto block_17;
    }
block_15:
    if (M2C_FIELD(temp_r5_2, u8 **, 4) == 0) {
        goto block_18;
    }
    temp_r0_6 = M2C_FIELD(temp_r5_2, u8 ***, 0);
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
    goto block_18;
block_17:
    M2C_FIELD(temp_r0_5, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r5_2, u8 **, 0xC);
    M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0xC), u8 **, 8) = (u8 *) M2C_FIELD(temp_r5_2, u8 **, 8);
    M2C_FIELD(temp_r5_2, u8 **, 8) = 0;
    M2C_FIELD(temp_r5_2, u8 **, 0xC) = 0;
block_18:
    M2C_FIELD(temp_r5_2, u8 **, 4) = new_node;
    M2C_FIELD(temp_r5_2, u8 **, 0xC) = temp_r5_2;
    M2C_FIELD(temp_r5_2, u8 **, 8) = temp_r5_2;
block_19:
    var_r0 = M2C_FIELD(arg0_c, u8 **, 0x48);
    if (var_r0 == 0) {
        goto block_21;
    }
block_20:
    var_r0 = (u8 *)1;
block_21:
    return var_r0;
}
