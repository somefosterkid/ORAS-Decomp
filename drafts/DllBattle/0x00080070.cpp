//! DllBattle:0x00080070 sub_DllBattle_00080070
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBattle_00062210(...);
extern "C" u32 sub_DllBattle_00075B9C(...);
extern "C" s32 sub_DllBattle_0007A934(...);




//! DllBattle:0x00080070 sub_DllBattle_00080070
static __forceinline u8 * Value1(u8 *var_r4_1, u32 var_r6_1) { u8 *r = var_r4_1 + ( var_r6_1 * 0xE ); return r; }
extern "C" s32 sub_DllBattle_00080070(u8 *arg0, s32 *arg1) {
    u8 *arg0_c = arg0;
    s32 temp_r6;
    s32 temp_r6_2;
    u32 temp_r0;
    u32 temp_r0_3;
    u8 temp_r7;
    u8 temp_sl;
    s16 temp_sl_c;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_sb;
    u8 *var_r4;
    temp_r0 = sub_DllBattle_00062210(arg0_c, *arg1);
    temp_r6 = M2C_FIELD(arg0_c, s32 *, 0);
    if (temp_r0 >= 0xAU) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r6_2 = M2C_FIELD(arg0_c, s32 *, 8);
    u8 temp_r5 = M2C_FIELD((temp_r6 + temp_r0), u8 *, 0x7EC);
    if ((u32) temp_r5 >= 4U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r0_2 = (u8 *) (temp_r6_2 + (temp_r5 * 0x1C));
    temp_sb = temp_r0_2 + 4;
    temp_sl = M2C_FIELD(temp_r0_2, u8 *, 0x1C);
    temp_sl_c = temp_sl;
    u8 temp_r5_t41 = temp_r5;
    temp_r0_3 = sub_DllBattle_00075B9C(M2C_FIELD(arg0_c, s32 *, 0), temp_r5_t41);
    u32 var_r8 = temp_r0_3;
    if (!(temp_r0_3 < (u32) temp_sl_c)) {
        return 0;
    }
    do {
        if ((u32) M2C_FIELD(temp_sb, u8 *, 0x18) > (u32) (u8) var_r8) {
            var_r4 = M2C_FIELD(temp_sb + ((u8) var_r8 * 4), u8 **, 0);
        } else {
            var_r4 = 0;
        }
        if (sub_DllBattle_0007A934(var_r4, 0xD) != 0) {
            u8 * var_r4_t32 = var_r4;
            temp_r7 = M2C_FIELD(var_r4_t32, u8 *, 0x152);
            for (u32 var_r6 = 0; var_r6 < temp_r7; var_r6++) {
                u8 * arg2_0 = var_r4;
                if ((u32) M2C_FIELD(var_r4, u8 *, 0x152) <= (u32) (u8)var_r6) {
                    sub_DllBattle_000003A8(0, 0, 0);
                }
                temp_r0_4 = Value1(arg2_0, var_r6);
                if ((M2C_FIELD(temp_r0_4, u8 *, 0x11F) - M2C_FIELD(temp_r0_4, u8 *, 0x11E)) & 0xFF) {
                    return 1;
                }
            }
        }
        var_r8 += 1;
    } while (!(var_r8 >= (u32) temp_sl_c));
    return 0;
}
