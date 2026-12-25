//@flags: fpreg
//! DllGameSync:0x00002104 sub_DllGameSync_00002104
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


extern "C" s32 sub_DllGameSync_00000198(...);
extern "C" s32 sub_DllGameSync_000001A0(...);
extern "C" s32 sub_DllGameSync_00000408(...);
extern "C" s32 sub_DllGameSync_00000410(...);
extern "C" s32 sub_DllGameSync_00000418(...);
extern "C" s32 sub_DllGameSync_00000420(...);
extern "C" s32 sub_DllGameSync_00000428(...);
extern "C" s32 sub_DllGameSync_00000430(...);
extern "C" s32 sub_DllGameSync_00000438(...);









extern s32 data_DllGameSync_00004184;

extern "C" void sub_DllGameSync_00002104(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[4];
    u32 var_r4;
    u32 var_r4_2;

    if (arg3 == 0) {
        var_r4 = 0;
        do {
            sub_DllGameSync_00000408(M2C_FIELD(arg0, s32 *, 0x5C), 0, *(&data_DllGameSync_00004184 + (var_r4 * 4)));
            var_r4 += 1;
        } while (var_r4 < 2U);
        var_r4_2 = 0;
        do {
            sub_DllGameSync_00000408(M2C_FIELD(arg0, s32 *, 0x5C), 1, M2C_FIELD((var_r4_2 * 4), s32 *, 0x4184), 0);
            var_r4_2 += 1;
        } while (var_r4_2 < 6U);
    }
    sp0[0] = 1;
    sub_DllGameSync_00000410(M2C_FIELD(arg0, s32 *, 0x5C), 1, 5, 1);
    sub_DllGameSync_00000408(M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x4A, 1);
    if (arg2 != 0) {
        sub_DllGameSync_00000408(M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x4D, 1);
        sub_DllGameSync_00000408(M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x4F, 1);
        sub_DllGameSync_00000408(M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x89, 0);
        sub_DllGameSync_00000418(sp0, 0x400, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74), s32 *, 4));
        sub_DllGameSync_00000420(M2C_FIELD(arg0, s32 *, 0x5C), sp0, arg1);
        sub_DllGameSync_00000428(M2C_FIELD(arg0, s32 *, 0x5C), sp0);
        M2C_FIELD(arg0, s8 *, 0x88) = 1;
        sub_DllGameSync_00000430(sp0);
    } else {
        sub_DllGameSync_00000438(arg0, 1, 0x89, arg1);
        sub_DllGameSync_00000408(M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x4D, 0);
        sub_DllGameSync_00000408(M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x4F, 0);
        sub_DllGameSync_00000408(M2C_FIELD(arg0, s32 *, 0x5C), 1, 0x89, 1);
    }
    sub_DllGameSync_000001A0(sub_DllGameSync_00000198(arg0), 0);
}
