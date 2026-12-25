//! 0x002C0874 sub_main_002C0874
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


extern "C" s32 sub_main_002BBF74(...);
extern "C" s32 sub_main_002BD348(...);
extern "C" s32 sub_main_002BD3D4(...);
extern "C" s32 sub_main_002BDD54(...);
extern "C" s32 sub_main_002C25B4(...);
extern "C" s32 sub_main_002C2640(...);






extern "C" void sub_main_002C0874(s32 unused3, s32 unused2, s32 unused1, s32 unused, u8 *arg0, s16 arg1) {
    s32 var_r0_3;
    s32 temp_r0_3;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r1;
    u8 temp_r0_4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 *temp_r1_2;

    if (M2C_FIELD(arg0, u8 *, 0x294D) != 0) {
        temp_r0 = M2C_FIELD(arg0, u8 **, 0x1184);
        if (M2C_FIELD(arg0, u16 *, 4) != 1) {
            temp_r6 = (s32) (temp_r0 + 0x160);
            sub_main_002C25B4(temp_r6);
            var_r0 = 0;
loop_3:
            temp_r1 = M2C_FIELD((arg0 + (var_r0 * 2)), u16 *, 0x2A74);
            if (temp_r1 != arg1) {
                if (temp_r1 == 0) {
                    temp_r1_2 = arg0 + 0x2800;
                    M2C_FIELD(temp_r1_2, u8 *, 0x28C) = (u8) (M2C_FIELD(temp_r1_2, u8 *, 0x28C) + 1);
                    M2C_FIELD((arg0 + (var_r0 * 2)), s16 *, 0x2A74) = arg1;
                } else {
                    var_r0 += 1;
                    if (var_r0 < 0xC) {
                        goto loop_3;
                    }
                }
            }
            sub_main_002C2640(temp_r6);
            return;
        }
        temp_r7 = (s32) (temp_r0 + 0x160);
        sub_main_002C25B4(temp_r7);
        if (arg1 == 1) {
            M2C_FIELD(arg0, u16 *, 4) = 1U;
            M2C_FIELD(arg0, s16 *, 0x1150) = 1;
            sub_main_002BD348(M2C_FIELD(arg0, u8 **, 0x1184), 0, 1, 1, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x1184);
            M2C_FIELD(temp_r0_2, u16 *, 0x34) = (u16) (M2C_FIELD(temp_r0_2, u16 *, 0x34) + 1);
        } else {
            if (sub_main_002BD3D4(M2C_FIELD(arg0, u8 **, 0x1184), arg1, M2C_FIELD(arg0, u8 *, 0x1F)) == 0) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s16), 0x24)(arg0, arg1);
            }
        }
        temp_r0_3 = sub_main_002BDD54(M2C_FIELD(arg0, u8 **, 0x1184), arg1);
        if (temp_r0_3 != 0) {
            temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1184), u8 *, 4);
            if ((temp_r0_4 != 8) && (temp_r0_4 != 1)) {
                goto block_24;
            }
            var_r0_2 = 0;
loop_17:
            if (!(M2C_FIELD((arg0 + (var_r0_2 * 2)), u16 *, 0x2A54) == temp_r0_3)) {
                var_r0_2 += 1;
                if (var_r0_2 < 0xC) {
                    goto loop_17;
                } else {
block_24:
                    if (M2C_FIELD(arg0, s32 (**)(s32, s32, s32), 0x4C) != 0) {
                        var_r0_3 = 1;
block_21:
                        M2C_FIELD(arg0, s32 (**)(s32, s32, s32), 0x4C)(var_r0_3, temp_r0_3, M2C_FIELD(arg0, s32 *, 0x50));
                    }
                }
            } else {
                temp_r0_5 = arg0 + 0x2800;
                M2C_FIELD((arg0 + (var_r0_2 * 2)), s16 *, 0x2A54) = 0;
                M2C_FIELD(temp_r0_5, u8 *, 0x26C) = (u8) (M2C_FIELD(temp_r0_5, u8 *, 0x26C) - 1);
                if (M2C_FIELD(arg0, s32 (**)(s32, s32, s32), 0x4C) != 0) {
                    var_r0_3 = 0xA;
                    goto block_21;
                }
            }
        }
        sub_main_002C2640(temp_r7);
        return;
    }
    sub_main_002BBF74(arg0);
}
