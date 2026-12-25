//! DllContestOhirome:0x000011D0 sub_DllContestOhirome_000011D0
#include "types.h"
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

/* byte at +5 of the 8-byte entry selected by the u8 index at +0xCF0 */
#define OHIROME_ENTRY5(a) ((M2C_FIELD(M2C_FIELD((a), u8 **, 0xCAC), u8 **, 0x24) + M2C_FIELD((a), u8 *, 0xCF0) * 8)[5])

extern "C" u8 sub_DllContestOhirome_00000260(u8 *);

static __forceinline u8 OhiromeEntry5(u8 *arg0) {
    u8 *tab = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCAC), u8 **, 0x24);
    u32 i = M2C_FIELD(arg0, u8 *, 0xCF0);
    return tab[i * 8 + 5];
}
extern "C" u8 sub_DllContestOhirome_000011D0(u8 *arg0, s32 arg1) {
    u32 temp_r3;
    u8 var_r0;
    temp_r3 = arg1 - 0x32;
    switch (temp_r3) {
    case 0:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *), 0x180)(arg0) == 0) {
            return 1U;
        }
        break;
    case 1:
        var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *), 0x180)(arg0);
        if (var_r0 != 1) {
            break;
        }
        return var_r0;
    case 2:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *), 0x180)(arg0) == 2) {
            return 1U;
        }
        break;
    case 3:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *), 0x180)(arg0) == 3) {
            return 1U;
        }
        break;
    case 4:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *), 0x180)(arg0) == 4) {
            return 1U;
        }
        break;
    case 5:
        var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *), 0x180)(arg0);
        if (var_r0 != 0) {
            return 1U;
        }
        return var_r0;
    case 6:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *), 0x180)(arg0) != 1) {
            return 1U;
        }
        break;
    case 7:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *), 0x180)(arg0) != 2) {
            return 1U;
        }
        break;
    case 8:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *), 0x180)(arg0) != 3) {
            return 1U;
        }
        break;
    case 9:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 (**)(u8 *), 0x180)(arg0) != 4) {
            return 1U;
        }
        break;
    case 10:
        if (OhiromeEntry5(arg0) == 0) {
            return 1U;
        }
        break;
    case 11:
        var_r0 = OhiromeEntry5(arg0);
        if (var_r0 != 1) {
            break;
        }
        return var_r0;
    case 12:
        if (OhiromeEntry5(arg0) == 2) {
            return 1U;
        }
        break;
    case 13:
        if (OhiromeEntry5(arg0) == 3) {
            return 1U;
        }
        break;
    case 14:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), u8 *, 1) == 0) {
            return 1U;
        }
        break;
    case 15:
        var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), u8 *, 1);
        if (var_r0 != 1) {
            break;
        }
        return var_r0;
    case 16:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), u8 *, 1) == 2) {
            return 1U;
        }
        break;
    case 17:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF4), u8 *, 1) == 3) {
            return 1U;
        }
        break;
    default:
        return sub_DllContestOhirome_00000260(arg0);
    }
    var_r0 = 0;
    return var_r0;
}
