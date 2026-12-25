//@flags: O2
//! 0x0055509C sub_main_0055509C
#include "types.h"
#include "InlineVector.h"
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


extern "C" u8 *sub_main_00184910(...);
extern "C" s32 sub_main_0018BEE4(...);


extern "C" u8 *sub_main_0055509C(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 temp_sb;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_sl;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r5;
    u8 *temp_r5_c;
    u8 *var_r4;
    u8 *var_r5;
    u8 *var_r7;
    u8 *var_r8;

    var_r8 = arg1;
    var_r7 = arg2;
    var_r4 = arg1;
    if (var_r8 != 0) {
        do {
            var_r5 = M2C_FIELD(arg0, u8 **, 4);
            temp_sb = (s32) (var_r4 + 0x10);
            if (var_r5 != 0) {
                M2C_FIELD(arg0, u8 **, 4) = (u8 *) M2C_FIELD(var_r5, u8 **, 0xC);
            } else {
                var_r5 = M2C_FIELD(arg0, u8 **, 8);
                if (var_r5 != M2C_FIELD(arg0, u8 **, 0xC)) {
                    M2C_FIELD(arg0, u8 **, 8) = (u8 *) (var_r5 + 0x20);
                } else {
                    temp_r0 = M2C_FIELD(arg0, u8 **, 0);
                    if (temp_r0 == 0) {
                        var_sl = 0x20;
                    } else {
                        temp_r0_2 = M2C_FIELD(temp_r0, u32 *, 4);
                        var_sl = GrowCapacity(temp_r0_2);
                    }
                    temp_r5 = sub_main_00184910(0xC);
                    temp_r5_c = temp_r5;
                    M2C_FIELD(temp_r5_c, u8 **, 8) = sub_main_00184910(var_sl << 5);
                    M2C_FIELD(temp_r5_c, u8 **, 0) = (u8 *) M2C_FIELD(arg0, u8 **, 0);
                    M2C_FIELD(temp_r5_c, u32 *, 4) = var_sl;
                    M2C_FIELD(arg0, u8 **, 0) = temp_r5_c;
                    var_r5 = M2C_FIELD(temp_r5_c, u8 **, 8);
                    M2C_FIELD(arg0, u8 **, 0xC) = (u8 *) (var_r5 + (var_sl << 5));
                    M2C_FIELD(arg0, u8 **, 8) = (u8 *) (var_r5 + 0x20);
                }
            }
            M2C_FIELD(var_r5, u8 **, 4) = 0;
            M2C_FIELD(var_r5, s32 *, 8) = 0;
            M2C_FIELD(var_r5, u8 **, 0xC) = 0;
            temp_r0_4 = var_r5 + 0x10;
            M2C_FIELD(var_r5, u8 *, 0) = 0U;
            if (temp_r0_4 != 0) {
                sub_main_0018BEE4(sub_main_0018BEE4(temp_r0_4, temp_sb) + 8, temp_sb + 8);
            }
            M2C_FIELD(var_r7, u8 **, 8) = var_r5;
            M2C_FIELD(var_r5, u8 **, 4) = var_r7;
            if (var_r8 == var_r4) {
                var_r8 = var_r5;
            }
            M2C_FIELD(var_r5, u8 *, 0) = (u8) M2C_FIELD(var_r4, u8 *, 0);
            M2C_FIELD(var_r5, u8 **, 0xC) = sub_main_0055509C(arg0, M2C_FIELD(var_r4, u8 **, 0xC), var_r5);
            var_r4 = M2C_FIELD(var_r4, u8 **, 8);
            var_r7 = var_r5;
        } while (var_r4 != 0);
    }
    M2C_FIELD(var_r7, s32 *, 8) = 0;
    return var_r8;
}
