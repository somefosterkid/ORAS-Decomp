//! DllHologramMail:0x00001770 sub_DllHologramMail_00001770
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


extern "C" s32 sub_DllHologramMail_000001C0(...);
extern "C" s32 sub_DllHologramMail_000001C8(...);
extern "C" s32 sub_DllHologramMail_000001F0(...);
extern "C" s32 sub_DllHologramMail_00000230(...);
extern "C" s32 sub_DllHologramMail_00000238(...);
extern "C" s32 sub_DllHologramMail_00000240(...);
extern "C" s32 sub_DllHologramMail_00000248(...);
extern "C" s32 sub_DllHologramMail_00000250(...);
extern "C" s32 sub_DllHologramMail_00000258(...);
extern "C" s32 sub_DllHologramMail_00000260(...);
extern "C" s32 sub_DllHologramMail_00000268(...);
extern "C" s32 sub_DllHologramMail_00000270(...);
extern "C" s32 sub_DllHologramMail_00003118(...);
extern "C" s32 sub_DllHologramMail_00007F00(...);
extern "C" s32 sub_DllHologramMail_00008514(...);
extern "C" s32 sub_DllHologramMail_00008A58(...);
















extern "C" s32 sub_DllHologramMail_00001770(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    u32 temp_r2;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 **temp_r0_8;
    u8 **temp_r5;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r4;
    u8 *temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, u8 ***, 0x20);
    if (temp_r5 == 0) {
block_15:
        sub_DllHologramMail_00007F00(arg0);
        sub_DllHologramMail_00008514(arg0);
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x50);
        if (temp_r5_2 != 0) {
            sub_DllHologramMail_000001C0(M2C_FIELD(temp_r5_2, s32 *, 8), temp_r5_2 + 4);
            M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0x14), s32 *, 0x90) = 0;
            sub_DllHologramMail_000001C8(0x10);
            temp_r0_3 = M2C_FIELD(temp_r5_2, u8 ***, 0x20);
            if (temp_r0_3 != 0) {
                M2C_FIELD(*temp_r0_3, s32 (**)(...), 4)(temp_r0_3);
                M2C_FIELD(temp_r5_2, u8 ***, 0x20) = 0;
            }
            temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x50);
            if (temp_r0_4 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(...), 0x24)(temp_r0_4);
                M2C_FIELD(arg0, u8 **, 0x50) = 0;
            }
        }
        if (M2C_FIELD(arg0, u8 ***, 0x5C) != 0) {
            sub_DllHologramMail_00008A58(0);
            temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x5C);
            if (temp_r0_5 != 0) {
                M2C_FIELD(*temp_r0_5, s32 (**)(...), 0x24)(temp_r0_5);
                M2C_FIELD(arg0, u8 ***, 0x5C) = 0;
            }
        }
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 0x54);
        if (temp_r0_6 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0xC), s32 *, 0x90) = 0;
            temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x54);
            if (temp_r0_7 != 0) {
                M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(...), 0x24)(temp_r0_7);
                M2C_FIELD(arg0, u8 **, 0x54) = 0;
            }
        }
        sub_DllHologramMail_00000250(M2C_FIELD(arg0, s32 *, 0x24));
        temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x20);
        if (temp_r0_8 != 0) {
            M2C_FIELD(*temp_r0_8, s32 (**)(...), 0x18)(temp_r0_8);
            M2C_FIELD(arg0, u8 ***, 0x20) = 0;
        }
        temp_r4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 **, 0x14);
        if ((sub_DllHologramMail_00000258(*M2C_FIELD(temp_r4, s32 **, 0x1C) + 0x14800 + 0x18) != 0) || (sub_DllHologramMail_00000260(*M2C_FIELD(temp_r4, s32 **, 0x1C) + 0x14800 + 0x18) == 1)) {
            sub_DllHologramMail_00000268(M2C_FIELD(temp_r4, s32 *, 0x58), 5);
        }
        if (sub_DllHologramMail_00000270(1) != 0) {
            sub_DllHologramMail_000001C8(1);
        }
        var_r0 = 1;
    } else {
        temp_r6 = sub_DllHologramMail_00003118(M2C_FIELD(temp_r5, s32 *, 0x8C));
        temp_r0 = M2C_FIELD(temp_r5, s32 *, 0x78);
        temp_r0_c = temp_r0;
        if (temp_r0_c == 0) {
block_4:
            sub_DllHologramMail_00000230(M2C_FIELD(temp_r5, s32 *, 0x58), 1);
            M2C_FIELD(temp_r5, s32 *, 0x78) = 1;
block_7:
            var_r0_2 = 0;
        } else {
            if (temp_r0_c != 1) {
                sub_DllHologramMail_000001F0(0, 0, 0);
                goto block_4;
            }
            if (!(sub_DllHologramMail_00000238(M2C_FIELD(temp_r5, s32 *, 0x58)) != 0)) {
                goto block_7;
            } else {
                var_r0_2 = 1;
            }
        }
        temp_r0_2 = M2C_FIELD(temp_r5, u8 **, 0x88);
        temp_r2 = M2C_FIELD(temp_r0_2, u32 *, 0xB0);
        M2C_FIELD(temp_r0_2, u32 *, 0xB0) = (u32) (temp_r2 + 1);
        if (temp_r2 <= 3U) {
            var_r0_3 = 0;
        } else {
            var_r0_3 = 1;
        }
        if (!(sub_DllHologramMail_00000240(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x88), s32 *, 0xB8)) != 0)) {
            var_r0_4 = 1;
        } else {
            var_r0_4 = 0;
        }
        var_r0 = sub_DllHologramMail_00000248(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x88), s32 *, 0x5C)) & (var_r0_3 & (var_r0_2 & temp_r6) & var_r0_4);
        if (var_r0 != 0) {
            goto block_15;
        }
    }
    return var_r0;
}
