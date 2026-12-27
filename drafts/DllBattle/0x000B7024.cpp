//@flags: fpreg
//! DllBattle:0x000B7024 sub_DllBattle_000B7024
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


extern "C" s32 sub_DllBattle_0004FE34(...);
extern "C" s32 sub_DllBattle_000511D8(...);
extern "C" s32 sub_DllBattle_00051210(...);
extern "C" s32 sub_DllBattle_00051230(...);
extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);
extern "C" u32 sub_DllBattle_00071668(...);
extern "C" s32 sub_DllBattle_00075DB4(...);
extern "C" s32 sub_DllBattle_0007A934(...);










//! DllBattle:0x000B7024 sub_DllBattle_000B7024
extern "C" void sub_DllBattle_000B7024(s32 arg0, s32 arg1, u8 arg2) {
    s32 arg1_c2 = arg1;
    s32 var_r4;
    int temp_r0;
    u8 temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    if (sub_DllBattle_00071668(3) == arg2) {
        temp_r0 = sub_DllBattle_00058C4C(arg1_c2, arg2);
        var_r4 = 0;
        if (!(!(sub_DllBattle_00075DB4(temp_r0, 7) != 0))) {
            if (sub_DllBattle_0007A934(temp_r0, 0xD) > 0) {
                if ((temp_r0_2 = sub_DllBattle_00071668(6)) != 0x1F) {
                    temp_r0_3 = sub_DllBattle_0006FCC0(arg1_c2, 0xB, arg2);
                    M2C_FIELD(temp_r0_3, u8 *, 0xF) = temp_r0_2;
                    M2C_FIELD(temp_r0_3, s16 *, 4) = 0xA;
                    M2C_FIELD(temp_r0_3, s32 *, 8) = 1;
                    u8 * temp_r0_3_in = temp_r0_3;
                    sub_DllBattle_00051210(temp_r0_3_in + 0x14, 2, 0x42E);
                    sub_DllBattle_000511D8(temp_r0_3 + 0x14, arg2);
                    sub_DllBattle_000511D8(temp_r0_3 + 0x14, temp_r0_2);
                    sub_DllBattle_0006D88C(arg1_c2, temp_r0_3);
                    temp_r0_4 = sub_DllBattle_0006FCC0(arg1_c2, 7, arg2);
                    u8 h0 = arg2;
                    M2C_FIELD(temp_r0_4, u8 *, 7) = h0;
                    M2C_FIELD(temp_r0_4, s32 *, 0x14) = (s32) (0 - sub_DllBattle_00051230(temp_r0, 2));
                    M2C_FIELD(temp_r0_4, u8 *, 4) = 1;
                    M2C_FIELD(temp_r0_4, s32 *, 0) = (s32) (M2C_FIELD(temp_r0_4, s32 *, 0) | 0x01000000);
                    sub_DllBattle_0006D88C(arg1_c2, temp_r0_4);
                }
            }
            var_r4 = 1;
        } else {
            temp_r0_5 = sub_DllBattle_0006FCC0(arg1_c2, 0xD, arg2);
            M2C_FIELD(temp_r0_5, u8 *, 4) = 5;
            M2C_FIELD(temp_r0_5, u8 *, 0x16) = 1;
            M2C_FIELD(temp_r0_5, u8 *, 0x17) = 0xFF;
            M2C_FIELD(temp_r0_5, u8 *, 0x18) = (u8) (M2C_FIELD(temp_r0_5, u8 *, 0x18) | 4);
            M2C_FIELD(temp_r0_5, u8 *, 0xC) = arg2;
            sub_DllBattle_0006D88C(arg1_c2, temp_r0_5);
            temp_r0_6 = sub_DllBattle_0006FCC0(arg1_c2, 0xD, arg2);
            M2C_FIELD(temp_r0_6, u8 *, 0x16) = 1;
            M2C_FIELD(temp_r0_6, u8 *, 4) = 1;
            M2C_FIELD(temp_r0_6, u8 *, 0x17) = 1;
            M2C_FIELD(temp_r0_6, u8 *, 0xC) = arg2;
            M2C_FIELD(temp_r0_6, u8 *, 0x18) = (u8) (M2C_FIELD(temp_r0_6, u8 *, 0x18) | 4);
            sub_DllBattle_0006D88C(arg1_c2, temp_r0_6);
            temp_r0_7 = sub_DllBattle_0006FCC0(arg1_c2, 0xD, arg2);
            M2C_FIELD(temp_r0_7, u8 *, 0x16) = 1;
            M2C_FIELD(temp_r0_7, u8 *, 4) = 2;
            M2C_FIELD(temp_r0_7, u8 *, 0x17) = 1;
            M2C_FIELD(temp_r0_7, u8 *, 0xC) = arg2;
            M2C_FIELD(temp_r0_7, u8 *, 0x18) = (u8) (M2C_FIELD(temp_r0_7, u8 *, 0x18) | 4);
            sub_DllBattle_0006D88C(arg1_c2, temp_r0_7);
        }
        sub_DllBattle_0004FE34(arg1_c2, var_r4);
    }
}
