//! 0x0047D044 sub_main_0047D044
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


extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0047D36C(...);


extern s32 data_005E1070;

extern "C" int data_005F4548;
extern "C" s32 sub_main_0047D044(u8 *arg0, u8 **arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 arg3_c = arg3;
    s32 sp10;
    s16 temp_r2;
    s32 *temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5;
    u8 *temp_r0;
    var_r5 = arg5;
    var_r0 = 0;
    do {
        if (*(u8 *)(0x589B6B + (var_r0 * 2)) == arg4) {
            s32 val = 0x589B6B;
            if (M2C_FIELD(((var_r0 * 2) + val), s8 *, 1) == -1U) {
                goto block_10;
            }
            temp_r2 = M2C_FIELD(arg0, s16 *, 8);
            var_r0_2 = 0;
            if (!((s32) temp_r2 <= 0)) {
loop_6:
                if ((M2C_FIELD(arg0, s32 **, 0x10))[var_r0_2] == 0) {
                    goto block_11;
                }
                var_r0_2 += 1;
                if ((s32) temp_r2 > var_r0_2) {
                    goto loop_6;
                }
            }
            return -1;
        }
        var_r0 += 1;
    } while (var_r0 < 0x4A);
    s32 *kHeldE1A00004 = &data_005F4548;
block_10:
    return sub_main_0047D36C(arg0, arg1, arg2, arg3_c, kHeldE1A00004, var_r5);
block_11:
    u8 **slot = ((u8 **)(M2C_FIELD(arg0, s32 **, 0x10))) + var_r0_2;
    sp10 = var_r0_2;
    temp_r0 = sub_main_001235A8(0x2C, arg1);
    if (!(temp_r0 == 0)) {
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s16 *, 8) = -1;
        M2C_FIELD(temp_r0, s8 *, 0xA) = 0;
        M2C_FIELD(temp_r0, s8 *, 0xB) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        { s32 *rt_3 = &M2C_FIELD(temp_r0, s32 *, 0x14); rt_3[0] = 0; rt_3[1] = -1; }
        M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20) = -1;
        M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0, s32 **, 0) = &data_005E1070;
    }
    if (!(var_r5 != 0)) {
        var_r5 = M2C_FIELD(*arg1, s32 (**)(u8 **), 0x34)(arg1);
    }
    M2C_FIELD(M2C_FIELD(temp_r0, s32 **, 0), s32 (**)(u8 *, u8 *, s32, u8 **, s32, s32, s32, s32), 0x2C)(temp_r0, arg0, sp10, arg1, arg2, var_r5, arg3_c, arg4);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 **, 0), s32 (**)(u8 *), 0x1C)(temp_r0);
    *slot = temp_r0;
    return sp10;
}
