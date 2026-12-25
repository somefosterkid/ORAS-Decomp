//@flags: fpreg
//! DllGts:0x00003170 sub_DllGts_00003170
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


extern "C" u8 *sub_DllGts_000002DC(...);
extern "C" s32 sub_DllGts_00002924(...);
extern "C" s32 sub_DllGts_00002E30(...);
extern "C" s32 sub_DllGts_00003010(...);
extern "C" s32 sub_DllGts_000030F0(...);
extern "C" s32 sub_DllGts_00011080(...);
extern "C" s32 sub_DllGts_00011240(...);







//! DllGts:0x00003170 sub_DllGts_00003170
extern "C" void sub_DllGts_00003170(s32 unused, u8 *arg0, s8 arg1) {
    s8 arg1_c = arg1;
    s8 arg1_c34;
    s32 var_r6;
    u8 *temp_r5;
    u8 *var_r4;

    var_r6 = 0;
    temp_r5 = arg0 + 0x1000 + 0x354;
    arg1_c34 = arg1_c;
    M2C_FIELD(arg0, s8 *, 0x134F) = arg1_c34;
    var_r4 = M2C_FIELD(temp_r5, u8 **, 4);
    if (var_r4 != (arg0 + 0x1000 + 0x358)) {
        do {
            if (!(M2C_FIELD(var_r4, s32 *, -4) & 1)) {
                sub_DllGts_00011240(arg0, var_r4 - 0x18);
                var_r4 = sub_DllGts_000002DC(temp_r5, var_r4);
                var_r6 = 1;
            } else {
                sub_DllGts_00002924(var_r4 - 0x18);
                var_r4 = M2C_FIELD(var_r4, u8 **, 0);
            }
        } while (var_r4 != (temp_r5 + 4));
    }
    u8 *arg0_s1300 = arg0 + 0x1300;
    M2C_FIELD(arg0_s1300, u16 *, 0x50) = (u16) (M2C_FIELD(arg0_s1300, u16 *, 0x50) + 1);
    s8 a_11 = arg1_c34;
    sub_DllGts_00011080(arg0, a_11);
    if (var_r6 != 0) {
        sub_DllGts_000030F0(arg0, 0);
    }
    sub_DllGts_00002E30(arg0);
    sub_DllGts_00003010(arg0);
}
