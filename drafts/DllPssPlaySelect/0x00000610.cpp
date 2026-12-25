//! DllPssPlaySelect:0x00000610 sub_DllPssPlaySelect_00000610
#include "types.h"
#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002280.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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


extern "C" s32 sub_DllPssPlaySelect_000001F0(s32, int, int, int);
extern "C" s32 sub_DllPssPlaySelect_000001F8(s32, int, int, int, int);
extern "C" s32 sub_DllPssPlaySelect_00000884(u8 *, u8);
extern "C" s32 sub_DllPssPlaySelect_0000091C(u8 *);




extern "C" s32 sub_DllPssPlaySelect_00000610(Unk_DllPssPlaySelectVtable_00002280 *arg0, s32 arg1) {
    int kHeld2 = 2;
    s32 (*var_r1)(u8 **);
    u8 **temp_r0;
    temp_r0 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x78);
    if (!(temp_r0 == 0)) {
        if (arg1 == 0x3B) {
            goto block_18;
        }
        if (!(arg1 > 0x3B)) {
            switch (arg1) {
            case 16:
                goto block_20;
            case 37:
                goto block_10;
            case 48:
                break;
            default:
                goto block_9;
            }
            goto block_16;
        }
        if (arg1 == 0x44) {
            goto block_19;
        }
        if (arg1 == 0x55) {
            goto block_17;
        }
    }
block_9:
    return 1;
block_10:
    if (!(arg0->m_7d == 0)) {
        var_r1 = M2C_FIELD(*temp_r0, s32 (**)(u8 **), 8);
        goto block_13;
    }
    goto block_15;
block_13:
    var_r1(temp_r0);
block_14:
    return 0;
block_15:
    arg0->m_7c = 1U;
    const s32 &k_4 = 0;
    const s32 &k_5 = 0;
    const s32 &k_6 = 0;
    Unk_DllPssPlaySelectVtable_00002280 * arg0_in = arg0;
    sub_DllPssPlaySelect_000001F0(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x5C), k_4, k_5, k_6);
    const s32 &k_2 = 1;
    const s32 &k_3 = 0;
    sub_DllPssPlaySelect_000001F8(M2C_FIELD(((u8 *)arg0), s32 *, 0x5C), 0, k_3, 1, 1);
    sub_DllPssPlaySelect_0000091C(((u8 *)arg0));
    sub_DllPssPlaySelect_00000884(((u8 *)arg0), arg0->m_7c);
    goto block_14;
block_16:
    M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x10)(temp_r0);
    return 0;
block_17:
    M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0x14)(temp_r0);
    return 0;
block_18:
    M2C_FIELD(*temp_r0, s32 (**)(u8 **), 8)(temp_r0);
    return 0;
block_19:
    M2C_FIELD(*temp_r0, s32 (**)(u8 **), 0xC)(temp_r0);
    return 0;
block_20:
    if (!(arg0->m_7c == 1)) {
        var_r1 = M2C_FIELD(*temp_r0, s32 (**)(u8 **), 4);
        goto block_13;
    }
    arg0->m_7c = 0U;
    {
        int k0 = 0;
        sub_DllPssPlaySelect_000001F0(M2C_FIELD(((u8 *)arg0), s32 *, 0x5C), k0, 0, 0);
    }
    sub_DllPssPlaySelect_000001F0(M2C_FIELD(((u8 *)arg0), s32 *, 0x5C), 0, 1, 0);
    const s32 &k = 2;
    sub_DllPssPlaySelect_000001F0(M2C_FIELD(((u8 *)arg0), s32 *, 0x5C), 0, k, 0);
    sub_DllPssPlaySelect_000001F8(M2C_FIELD(((u8 *)arg0), s32 *, 0x5C), 0, kHeld2, 1, 1);
    sub_DllPssPlaySelect_0000091C(((u8 *)arg0));
    sub_DllPssPlaySelect_00000884(((u8 *)arg0), arg0->m_7c);
    goto block_14;
}
