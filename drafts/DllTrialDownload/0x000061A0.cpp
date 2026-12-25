//@flags: O2
//! DllTrialDownload:0x000061A0 sub_DllTrialDownload_000061A0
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


extern "C" s32 sub_DllTrialDownload_00000190(...);
extern "C" s32 sub_DllTrialDownload_00000260(...);
extern "C" s32 sub_DllTrialDownload_00000440(...);
extern "C" s32 sub_DllTrialDownload_00000450(...);
extern "C" s32 sub_DllTrialDownload_000005A0(...);
extern "C" s32 sub_DllTrialDownload_00000618(...);
extern "C" s32 sub_DllTrialDownload_00000620(...);







extern s32 data_DllTrialDownload_00008234;

//! DllTrialDownload:0x000061A0 sub_DllTrialDownload_000061A0
extern "C" void sub_DllTrialDownload_000061A0(s32 unused2, s32 unused1, s32 unused, u8 *arg0) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x9C) == 0) {
        var_r0 = sub_DllTrialDownload_00000190(0x84, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74), s32 *, 4));
        if (var_r0 != 0) {
            temp_r5 = sub_DllTrialDownload_00000440(arg0, 1);
            temp_r6 = sub_DllTrialDownload_00000450(arg0);
            temp_r6_c = temp_r6;
            var_r0 = sub_DllTrialDownload_00000618(var_r0, M2C_FIELD(arg0, u8 **, 0x74), sub_DllTrialDownload_000005A0(arg0), temp_r6_c, temp_r5, &data_DllTrialDownload_00008234, 4);
        }
        M2C_FIELD(arg0, s32 *, 0x9C) = var_r0;
        s32 a_78 = var_r0;
        sub_DllTrialDownload_00000620(a_78, M2C_FIELD(arg0, s32 *, 0xA0));
    }
    sub_DllTrialDownload_00000260(M2C_FIELD(arg0, s32 *, 0x9C), 0x12);
    sub_DllTrialDownload_00000260(M2C_FIELD(arg0, s32 *, 0x9C), 0x13);
    sub_DllTrialDownload_00000260(M2C_FIELD(arg0, s32 *, 0x9C), 0x14, 0);
}
