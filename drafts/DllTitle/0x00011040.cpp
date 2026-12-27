//@flags: noai
//! DllTitle:0x00011040 sub_DllTitle_00011040
#include "types.h"
#include "DllTitle/Unk_DllTitle_00011040.h"

// kept for its caller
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



extern "C" void sub_DllTitle_000112B0(u32 arg0, u32 arg1, s32 arg2) {
    u32 arg0_c5;
    s32 temp_z;
    s32 temp_z_2;
    s32 var_r4;
    u32 temp_r5;
    u8 *temp_r8;
    u32 var_r6;
    u32 var_r7;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *var_r7_2;
    u8 *var_r8;
    if (!(arg2 != 0)) {
        return;
    }
    var_r4 = arg2;
    var_r7 = arg1;
    arg0_c5 = arg0;
    var_r6 = arg0_c5;
    if (!(arg0_c5 <= var_r7)) {
        var_r8 = (u8 *) (arg0_c5 + (var_r4 * 0x10));
        var_r7_2 = (u8 *) (arg1 + (var_r4 * 0x10));
    } else {
        do {
            temp_z = var_r6 == var_r7;
            temp_r8 = (u8 *) (var_r6);
            temp_r5 = var_r7;
            var_r6 += 0x10;
            var_r7 += 0x10;
          if (temp_z) {
                temp_r0 = M2C_FIELD(temp_r8, u8 **, 8);
                if (!(temp_r0 == 0)) {
                    if (temp_r0 == temp_r8) {
                        goto block_8;
                    }
                } else {
block_8:
                    if (M2C_FIELD(temp_r8, s32 *, 4) == 0) {
                        goto block_11;
                    }
                    M2C_FIELD(*M2C_FIELD(temp_r8, u8 ***, 0), s32 (**)(...), 4)(M2C_FIELD(temp_r8, u8 ***, 0));
                    goto block_11;
                }
                M2C_FIELD(temp_r0, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r8, u8 **, 0xC);
                M2C_FIELD(M2C_FIELD(temp_r8, u8 **, 0xC), u8 **, 8) = (u8 *) M2C_FIELD(temp_r8, u8 **, 8);
                M2C_FIELD(temp_r8, u8 **, 8) = 0;
                M2C_FIELD(temp_r8, u8 **, 0xC) = 0;
block_11:
                M2C_FIELD(temp_r8, s32 *, 4) = 0;
                M2C_FIELD(temp_r8, s32 *, 4) = (s32) M2C_FIELD(temp_r5, s32 *, 4);
                temp_r0_2 = M2C_FIELD(temp_r5, u8 **, 0xC);
                M2C_FIELD(temp_r8, u8 **, 0xC) = temp_r0_2;
                M2C_FIELD(temp_r0_2, u32 *, 8) = (u32) (temp_r8);
                M2C_FIELD(temp_r8, u8 **, 8) = (u8 *) temp_r5;
                M2C_FIELD(temp_r5, u8 **, 0xC) = (u8 *) temp_r8;
            }
            var_r4 -= 1;
        } while (var_r4 != 0);
        return;
    }
loop_14:
    temp_r6 = var_r8 - 0x10;
    temp_r5_2 = var_r7_2 - 0x10;
    var_r8 = temp_r6;
    var_r7_2 = temp_r5_2;
    temp_z_2 = temp_r6 == temp_r5_2;
    if (!(temp_z_2)) {
        temp_r0_3 = M2C_FIELD(temp_r6, u8 **, 8);
        if (!(temp_r0_3 == 0)) {
            if (temp_r0_3 == temp_r6) {
                goto block_18;
            }
        } else {
block_18:
            if (M2C_FIELD(temp_r6, s32 *, 4) == 0) {
                goto block_21;
            }
            M2C_FIELD(*M2C_FIELD(temp_r6, u8 ***, 0), s32 (**)(...), 4)(M2C_FIELD(temp_r6, u8 ***, 0));
            goto block_21;
        }
        M2C_FIELD(temp_r0_3, u8 **, 0xC) = (u8 *) M2C_FIELD(temp_r6, u8 **, 0xC);
        M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 0xC), u8 **, 8) = (u8 *) M2C_FIELD(temp_r6, u8 **, 8);
        M2C_FIELD(temp_r6, u8 **, 8) = 0;
        M2C_FIELD(temp_r6, u8 **, 0xC) = 0;
block_21:
        M2C_FIELD(temp_r6, s32 *, 4) = 0;
        M2C_FIELD(temp_r6, s32 *, 4) = (s32) M2C_FIELD(temp_r5_2, s32 *, 4);
        temp_r0_4 = M2C_FIELD(temp_r5_2, u8 **, 0xC);
        M2C_FIELD(temp_r6, u8 **, 0xC) = temp_r0_4;
        M2C_FIELD(temp_r0_4, u8 **, 8) = temp_r6;
        M2C_FIELD(temp_r6, u8 **, 8) = temp_r5_2;
        M2C_FIELD(temp_r5_2, u8 **, 0xC) = temp_r6;
    }
    var_r4 -= 1;
    if (var_r4 != 0) {
        goto loop_14;
    }
    return;
}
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



extern "C" u32 sub_DllTitle_0000F008(s32 arg0, u32 arg1) {
    u32 arg1_c5 = arg1;
    if (arg1_c5 < 8U) {
        return 0x10U;
    }
    if (arg1_c5 >= 0x400U) {
        return ((u32) (arg1_c5 + 0x300 + 0xFF) >> 0xA) << 0xA;
    }
    if (arg1_c5 < (u32) (arg0 * 2)) {
        return arg0 * 2;
    }
    return (arg1_c5 & 0xffff);
}

extern "C" void sub_DllTitle_000111C4(Unk_DllTitle_00011040_Ring *ring, u32 dst, u32 src, u32 n, int forward);
extern "C" bool sub_DllTitle_000113F4(Unk_LinkedVector_000113F4 *self, const Unk_DllTitle_00011040_Ptr *value);

static __forceinline void Erase(Unk_DllTitle_00011040_Ring *ring, u32 first, u32 last)
{
    if (first != last) {
        u32 count = last - first;
        u32 back = ring->m_C - last;
        if (back <= first) {
            sub_DllTitle_000111C4(ring, ring->Wrap(first), ring->Wrap(first + count), back, 1);
        } else {
            u32 start = ring->Wrap(count);
            sub_DllTitle_000111C4(ring, start, ring->m_10, first, 0);
            ring->m_10 = start;
        }
        ring->m_C -= count;
    }
}

extern "C" s32 sub_DllTitle_00011040(Unk_DllTitle_00011040_Obj *self)
{
    Unk_DllTitle_00011040_Data * h7 = self->m_44.m_4;
    Unk_DllTitle_00011040_Ring* p_2c32;
    bool h3;
    Unk_DllTitle_00011040_Ptr * h4;
    if (h7 != 0) {
        u8 total = 0;
        p_2c32 = &self->m_2c;
        Unk_DllTitle_00011040_Ring * h5 = p_2c32;
        Unk_DllTitle_00011040_Iter it(&(*h5), 0), end(&(*h5), self->m_2c.m_C);
        if (it != end) {
            do {
                total += (*it).m_4->m_C;
                ++it.m_i;
            } while (end != it);
        }
        h4 = &self->m_44;
        u16 h6 = (u16)total;
        h3 = sub_DllTitle_000113F4(&self->m_1c, h4);
        if (!h3) {
            return 0;
        }
        s32 h2 = self->m_44.m_4->m_C;
        Unk_DllTitle_00011040_Ring * h1 = &self->m_4;
        u32 h0 = h6 + h2;
        Erase(h1, total, h0);
        self->m_44.Reset();
    }
    return 1;
}
