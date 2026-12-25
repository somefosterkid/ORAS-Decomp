//@flags: fpreg
//! DllPokeList:0x00002068 sub_DllPokeList_00002068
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


extern "C" s32 sub_DllPokeList_00000264(...);
extern "C" s32 sub_DllPokeList_00000284(s32, int);
extern "C" s32 sub_DllPokeList_000003B4(s32, u8);
extern "C" s32 sub_DllPokeList_000003BC(u8 *, s32);
extern "C" u8 sub_DllPokeList_000003C4(s32, int);





//! DllPokeList:0x00002068 sub_DllPokeList_00002068
extern "C" void sub_DllPokeList_00002068(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0_2;
    u32 var_r0_3;
    u8 temp_r0_2;
    u8 temp_r1;
    u8 var_r0;
    u8 var_r0_4;
    u8 var_r4;
    u8 *temp_r0_3;
    u8 *temp_r2;
    var_r0 = M2C_FIELD(arg1, u8 *, 0x27);
    var_r4 = 0;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x28) = var_r0;
    M2C_FIELD(arg0, u8 *, 0x29) = M2C_FIELD(arg1, u8 *, 0x24);
    M2C_FIELD(arg0, u8 *, 0x2A) = M2C_FIELD(arg1, u8 *, 0x25);
    M2C_FIELD(arg0, u8 *, 0x2B) = (u8) M2C_FIELD(arg1, u8 *, 0x26);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, u16 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    do {
        temp_r0 = M2C_FIELD(arg0, s32 *, 4);
        u8 var_r4_in = var_r4;
        if (temp_r0 == 0) {
            sub_DllPokeList_00000264(0, 0, 0);
            var_r0_2 = 0;
        } else {
            var_r0_2 = sub_DllPokeList_000003B4(temp_r0, var_r4_in);
        }
        temp_r2 = M2C_FIELD(arg0, u8 **, 0x68);
        if (temp_r2 != 0) {
            if (sub_DllPokeList_000003BC(temp_r2, var_r0_2) == 0) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
        } else {
            var_r0_3 = sub_DllPokeList_00000284(var_r0_2, 2) ^ 1;
        }
        {
            s8 *at_7 = &M2C_FIELD((arg0 + var_r4), s8 *, 0x30);
            *at_7 = var_r0_3;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 6U);
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x29);
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x2A);
    if ((u32) temp_r1 <= (u32) temp_r0_2 && (u32) temp_r1 <= 6U && !((u32) temp_r0_2 > 6U) && temp_r0_2 != 0) {
        return;
    }
    sub_DllPokeList_00000264(0, 0, 0);
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x68);
    if (temp_r0_3 == 0) {
        M2C_FIELD(arg0, u8 *, 0x29) = 1U;
        var_r0_4 = 1;
        M2C_FIELD(arg0, u8 *, 0x2A) = var_r0_4;
    } else {
        temp_r4 = M2C_FIELD(temp_r0_3, s32 *, 8);
        M2C_FIELD(arg0, u8 *, 0x29) = sub_DllPokeList_000003C4(temp_r4, 3);
        var_r0_4 = sub_DllPokeList_000003C4(temp_r4, 4);
        M2C_FIELD(arg0, u8 *, 0x2A) = var_r0_4;
    }
    return;
}
