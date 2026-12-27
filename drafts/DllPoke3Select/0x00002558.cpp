//! DllPoke3Select:0x00002558 sub_DllPoke3Select_00002558
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_00007898.h"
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


extern "C" s32 sub_DllPoke3Select_000001D4(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPoke3Select_00000434(u32);


static inline u8 * Part__DllPoke3Select_00002558(Unk_DllPoke3SelectVtable_00007898 *arg0, Unk_DllPoke3SelectVtable_00007898 *arg0_s) {
    u32 temp_r5_2;
    u32 temp_r6;
    if ((*(s32 *)&arg0->m_34) == 0) {
        sub_DllPoke3Select_000001D4(0, 0, 0);
    }
    if (arg0->m_30 != 1) {
        s32 temp_r5 = (*(s32 *)&arg0->m_28) + 1;
        (*(s32 *)&arg0->m_28) = temp_r5;
        if ((s32) (*(s32 *)&arg0->m_2c) > temp_r5) {
            temp_r6 = M2C_FIELD(((u8 *)arg0), u32 *, 0x38);
            temp_r5_2 = sub_DllPoke3Select_00000434(temp_r6) * temp_r5;
            if (temp_r6 <= temp_r5_2) {
                sub_DllPoke3Select_000001D4(0, 0, 0);
            }
            f32 dz = arg0->m_18 - arg0->m_c;
            f32 dy = arg0->m_14 - arg0->m_8;
            f32 dx = arg0->m_10 - arg0->m_4;
            f32 tv = M2C_FIELD(((*(s32 *)&arg0->m_34) + (temp_r5_2 * 4)), f32 *, 0);
            f32 px = dx * tv;
            f32 pz = dz * tv;
            f32 py = dy * tv;
            f32 inv = 1.0f / (f32) M2C_FIELD(((u8 *)arg0), u32 *, 0x38);
            f32 qz = pz * inv;
            f32 qx = px * inv;
            f32 qy = py * inv;
            f32 vs1 = arg0->m_c + qz;
            f32 vs2 = arg0->m_8 + qy;
            M2C_FIELD(((u8 *)arg0), f32 *, 0x1C) = ((f32) (arg0->m_4 + qx));
            arg0->m_20 = vs2;
            arg0->m_24 = vs1;
        } else {
            u32 b = M2C_FIELD(((u8 *)arg0), u32 *, 0x14);
            u32 c = M2C_FIELD(((u8 *)arg0), u32 *, 0x18);
            M2C_FIELD(((u8 *)arg0), u32 *, 0x1C) = M2C_FIELD(((u8 *)arg0), u32 *, 0x10);
            arg0->m_30 = 1U;
            M2C_FIELD(((u8 *)arg0), u32 *, 0x20) = b;
            M2C_FIELD(((u8 *)arg0), u32 *, 0x24) = c;
        }
    }
    return ((u8 *)arg0_s) + 0x1C;
}
extern "C" u8 *sub_DllPoke3Select_00002558(Unk_DllPoke3SelectVtable_00007898 *arg0) {
    Unk_DllPoke3SelectVtable_00007898 *arg0_s = arg0;
    return Part__DllPoke3Select_00002558(arg0, arg0_s);
}
