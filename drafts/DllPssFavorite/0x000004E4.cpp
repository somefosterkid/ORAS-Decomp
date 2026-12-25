//! DllPssFavorite:0x000004E4 sub_DllPssFavorite_000004E4
#include "types.h"
#include "DllPssFavorite/Unk_DllPssFavorite_this_000004E4.h"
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


extern "C" s32 sub_DllPssFavorite_00000188(u8 *, int);
extern "C" s32 sub_DllPssFavorite_00000190(int, int, int, int);
extern "C" s32 sub_DllPssFavorite_00000198(u8, s32, s32);
extern "C" s32 sub_DllPssFavorite_000001A0(void* o);
extern "C" s32 sub_DllPssFavorite_000001A8(u8 *);
extern "C" s32 sub_DllPssFavorite_00001424(u8 *);






extern "C" s32 sub_DllPssFavorite_000004E4(Unk_DllPssFavorite_this_000004E4 *arg0, s32 arg1, s32 arg2) {
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *var_r0;
    temp_r0 = arg0->m_24;
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    default:
        goto block_2;
    }
block_2:
    goto block_27;
sw0_0:
    sub_DllPssFavorite_00001424(((u8 *)arg0));
    goto block_27;
sw0_1:
    if (!(arg0->m_25 == 0)) {
        var_r0 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x78);
        if (!(var_r0 == 0)) {
            var_r0 = (u8 *) M2C_FIELD(var_r0, s16 *, 0x1C);
        }
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), s16 *, 0x10) = (s16) var_r0;
        if (!(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), u8 *, 0x28) == 1)) {
            sub_DllPssFavorite_00000190(1, 4, 1, 0);
        }
        temp_r0_2 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x78);
        if (!(temp_r0_2 == 0)) {
            M2C_FIELD((temp_r0_2 + 0x1400), s8 *, 0x23C) = 1;
        }
        temp_r0_3 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 4), u8 **, 0x78);
        if (!(temp_r0_3 == 0)) {
            M2C_FIELD((temp_r0_3 + 0x1600), s8 *, 0x3D) = 1;
        }
        sub_DllPssFavorite_00000188(M2C_FIELD(((u8 *)arg0), u8 **, 4), 0);
        arg0->m_24 = 2U;
        goto block_27;
sw0_2:
        { const int &next = 3; if (sub_DllPssFavorite_00000198(temp_r0, arg1, arg2) != 0) arg0->m_24 = next; }
        goto block_27;
sw0_3:
        if (sub_DllPssFavorite_000001A0(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x20), void **, 0)) == 0) {
            goto block_27;
        }
        temp_r0_4 = M2C_FIELD(((u8 *)arg0), u8 **, 4);
        if (!(temp_r0_4 == 0)) {
            M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 *), 0x18)(temp_r0_4);
            M2C_FIELD(((u8 *)arg0), u8 **, 4) = 0;
        }
        sub_DllPssFavorite_000001A8(((u8 *)arg0) + 8);
        arg0->m_24 = 4U;
sw0_4:
        return 0;
    }
block_27:
    return 1;
}
