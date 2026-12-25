//! DllTrialDownload:0x00002878 sub_DllTrialDownload_00002878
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


extern "C" s32 sub_DllTrialDownload_000002A8(...);
extern "C" s32 sub_DllTrialDownload_00000338(...);
extern "C" s32 sub_DllTrialDownload_00000340(...);



extern s32 data_DllTrialDownload_000080BC;

extern "C" s32 sub_DllTrialDownload_00002878(u8 *arg0) {
    s32 temp_r4;
    s32 var_r0;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xA0);
    if (temp_r0 != 1) {
        if (temp_r0 != 2) {
            var_r0 = 6;
        } else {
            M2C_FIELD(arg0, s8 *, 0xA1) = 3;
            M2C_FIELD(arg0, s8 *, 0xA2) = 6;
            M2C_FIELD(arg0, s8 *, 0xA3) = 7;
            var_r0 = 0xC;
        }
        return var_r0;
    }
    M2C_FIELD(arg0, s8 *, 0xA3) = 2;
    sub_DllTrialDownload_000002A8(0x60001, 0, -1, 0);
    if (M2C_FIELD(arg0, u8 *, 0xC6) == 0) {
        temp_r4 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x5D) * 4)), s32 *, 0x60) - M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x40), s32 *, 0xA4C);
        sub_DllTrialDownload_00000340(sub_DllTrialDownload_00000338(*(u32 *)((u8 *)arg0 + 0x40)), (&data_DllTrialDownload_000080BC)[temp_r4]);
    }
    return 7;
}
