//@flags: fpreg
#include <math.h>
//! DllSparring:0x000142E8 sub_DllSparring_000142E8
#include "types.h"
#include "NwMath.h"
#include "DllSparring/Unk_DllSparring_vtable_00019498.h"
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



//! DllSparring:0x000142E8 sub_DllSparring_000142E8
static __forceinline bool Hit_000142E8(f32 d2, f32 r) { return sqrtf(d2) < r; }
extern "C" s32 sub_DllSparring_000142E8(Unk_DllSparring_vtable_00019498 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s0_c;
    f32 temp_s1;
    f32 temp_s1_c;
    f32 temp_s2;
    s32 temp_r0;
    s32 temp_r0_2;
    u8 *temp_r5;
    temp_r0 = M2C_FIELD(((u8 *)arg0), s32 *, 4);
    temp_r5 = M2C_FIELD(arg1, u8 **, 0xC);
    switch (temp_r0) {
        /* irregular */
        case 0:
        temp_r0_2 = (*(s32 *)&arg0->m_a4) - 1;
        u32 * h1 = &arg0->m_a4;
        s32 h3 = temp_r0_2;
        (*(s32 *)h1) = h3;
        if (h3 <= 0) {
            reinterpret_cast<Unk_DllSparring_vtable_00019498 *>(((u8 *)arg0))->vf45(0x100101, 1);
            reinterpret_cast<Unk_DllSparring_vtable_00019498 *>(((u8 *)arg0))->vf9(1, 0, -1, 1);
            M2C_FIELD(((u8 *)arg0), s32 *, 4) = (s32) (M2C_FIELD(((u8 *)arg0), s32 *, 4) + 1);
            case 1:
            u8 * h0 = temp_r5;
            u8 * h2 = h0;
            if (Hit_000142E8(nw::math::VEC3SquareDist((const Vec3 *)((u8 *)h0 + 0xB0), (const Vec3 *)&arg0->m_10), M2C_FIELD(h0, f32 *, 0x2C) + arg0->m_50)) {
                M2C_FIELD(h0, s8 *, 0x98) = 1;
                s32 h4 = M2C_FIELD(h2, s32 *, 0x9C) + 4;
                M2C_FIELD(h2, s32 *, 0x9C) = (s32) (h4);
                u8 * h5 = (u8 *)arg0;
                M2C_FIELD(((u8 *)arg0), s32 *, 4) = (s32) (M2C_FIELD((h5), s32 *, 4) + 1);
            }
        } else {
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return 0;
            case 2:
        }
        if (reinterpret_cast<Unk_DllSparring_vtable_00019498 *>(((u8 *)arg0))->vf10() != 0) {
            M2C_FIELD(temp_r5, s32 *, 0xD4) = (s32) (M2C_FIELD(temp_r5, s32 *, 0xD4) - 1);
            return 2;
        }
        default:
        return 0;
    }
}
