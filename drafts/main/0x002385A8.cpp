//! 0x002385A8 sub_main_002385A8
#include "types.h"
#include "InlineAtomic.h"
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


extern "C" s32 sub_main_00100218(...);
extern "C" s32 sub_main_00212A84(s32, u8 *, int);


extern "C" s32 sub_main_002385A8(u8 *arg0, s32 arg1, u8 *arg3) {
    u8 *arg3_c = arg3;
    s32 arg1_c = arg1;
    s32 sp10;
    s32 sp18[5];
    s32 sp28;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 var_r2;
    u8 temp_r0_5;
    u8 **temp_r0;
    u8 **temp_r0_3;

    u8 *arg3_s100 = arg3_c + 0x100;
    u8 *arg3_s4 = arg3_c + 0x4;
    u8 *arg0_s4 = arg0 + 0x4;
    if (M2C_FIELD(arg0, u8 *, 6) != 0) {
        sp28 = 0;
        var_r2 = 7;
        if (M2C_FIELD(arg0, u8 *, 7) != 0) {
            goto block_2;
        }
        temp_r0 = M2C_FIELD(arg0, u8 ***, 0x10);
        temp_r0_2 = M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8 *, u8, s32), 0x10)(temp_r0, arg3_c, M2C_FIELD(arg0_s4, u8 *, 0x0), 0);
        var_r2 = temp_r0_2;
        if ((temp_r0_2 != 9) && (var_r2 != 1)) {
block_2:
            temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x10);
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u8 *, s32, s32, s32, s32, s32, s32 *), 0xC)(temp_r0_3, arg3_c, var_r2, 0, (s32) M2C_FIELD(arg0_s4, u8 *, 0x0), 0, 0, &sp18[0]);
            if ((sp28 != M2C_FIELD(arg3_c, s32 *, 0x38)) || (sub_main_00100218(&sp18[0]) != 0)) {
                /* Duplicate return node #4. Try simplifying control flow for better match */
                return 0;
            }
            goto block_9;
        }
        return 0;
    }
block_9:
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0_4 != 0) {
        sub_main_00212A84(temp_r0_4, arg3_c, 0);
    }
    temp_r0_5 = M2C_FIELD(arg3_c, u8 *, 0x25);
    M2C_FIELD(&sp10, s32 *, 0) = (s32) M2C_FIELD(arg3_s100, s32 *, 0x0);
    M2C_FIELD(&sp10, s32 *, 4) = (s32) M2C_FIELD(arg3_c, s32 *, 0x104);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, u8 *, u32, s32, s32, s32 *, s32), 0x14)(arg0, arg3_c + 0xDC, temp_r0_5 >> 4, temp_r0_5 & 0xF, M2C_FIELD(arg3_c, s32 *, 0xD8), &sp10, arg1_c);
    temp_r1 = AtomicDec(&M2C_FIELD(arg3_s4, s32 *, 0x0));
    if ((temp_r1 == 0) && (M2C_FIELD(arg3_c, u8 *, 8) == 0)) {
        M2C_FIELD(arg3_c, u8 *, 8) = 1U;
        M2C_FIELD(M2C_FIELD(arg3_c, u8 **, 0), s32 (**)(...), 4)(arg3_c);
    }
    return 1;
}
