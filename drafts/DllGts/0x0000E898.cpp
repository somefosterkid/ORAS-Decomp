//@flags: fpreg
//! DllGts:0x0000E898 sub_DllGts_0000E898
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


extern "C" u8 **sub_DllGts_00000204(int, s32, int);
extern "C" u8 **sub_DllGts_0000020C(u8 **, int, s32);
extern "C" s32 sub_DllGts_0000021C(s32, s32, u8 **);
extern "C" s32 sub_DllGts_00000244(void);
extern "C" u8 **sub_DllGts_00000294(...);
extern "C" u8 **sub_DllGts_000003AC(...);
extern "C" s32 sub_DllGts_000006AC(u8 **, int);
extern "C" s32 sub_DllGts_000006B4(...);
extern "C" u32 sub_DllGts_000006BC(u8 **);
extern "C" s32 sub_DllGts_0000073C(u8 **, u32);
extern "C" u16 *sub_DllGts_00000764(u8 **);
extern "C" s32 sub_DllGts_00000B64(u8 **, u8 **);
extern "C" s32 sub_DllGts_00013C14(u8 *, u8 **);













extern s32 data_DllGts_000010F0;
extern s32 data_DllGts_0001D850;
extern s32 data_DllGts_0001EBB0;

extern "C" s32 sub_DllGts_0000E898(u8 *arg0, u8 **arg1) {
    s32 temp_r0;
    s32 var_r6;
    s32 var_sb;
    s8 temp_ip;
    s8 temp_r1;
    u16 *var_r2;
    u16 *var_r4;
    u16 var_r0_3;
    u16 var_r0_4;
    u16 var_r1;
    u32 var_r4_2;
    u8 **var_r0;
    u8 **var_r0_2;

    var_sb = 0;
    var_r0 = sub_DllGts_00000204(0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 4), 1);
    if (var_r0 != 0) {
        var_r0 = sub_DllGts_0000020C(var_r0, 0x14, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 4));
    }
    if ((var_r0_2 = sub_DllGts_00000294(&data_DllGts_000010F0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 4))) != 0) {
        var_r0_2 = sub_DllGts_000003AC(var_r0_2, sub_DllGts_00000244(), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 *, 4), 1, 0);
    }
    if (sub_DllGts_00000244() == 8) {
        var_r6 = 1;
loop_29:
        sub_DllGts_0000021C(M2C_FIELD(arg0, s32 *, 8), var_r6, var_r0);
        if (!(sub_DllGts_00000B64(arg1, var_r0) == 0)) {
            goto block_35;
        } else {
            var_r6 += 1;
            if (var_r6 < 0x2D2) {
                goto loop_29;
            } else {

            }
        }
    } else if (!(sub_DllGts_00000244() != 1)) {
        temp_r0 = sub_DllGts_00013C14(arg0, arg1);
        if ((s64) temp_r0 >= 0) {
            sub_DllGts_000006AC(var_r0_2, 0);
            sub_DllGts_000006B4(var_r0_2, (&data_DllGts_0001D850)[temp_r0]);
            var_r4_2 = 0;
            if (sub_DllGts_000006BC(var_r0_2) > 0U) {
loop_34:
                var_r6 = sub_DllGts_0000073C(var_r0_2, var_r4_2);
                sub_DllGts_0000021C(M2C_FIELD(arg0, s32 *, 8), var_r6, var_r0);
                if (!(sub_DllGts_00000B64(M2C_FIELD(arg0, u8 ***, 0x18), var_r0) != 0)) {
                    var_r4_2 += 1;
                    if (!(sub_DllGts_000006BC(var_r0_2) <= var_r4_2)) {
                        goto loop_34;
                    } else {

                    }
                } else {
block_35:
                    var_sb = var_r6;
                }
            }
        }
    } else {
        var_r6 = 1;
loop_9:
        sub_DllGts_0000021C(M2C_FIELD(arg0, s32 *, 8), var_r6, var_r0);
        var_r4 = sub_DllGts_00000764(arg1);
        var_r2 = sub_DllGts_00000764(var_r0);
        var_r0_3 = *var_r4;
        if (var_r0_3 != 0) {
loop_10:
            var_r0_4 = var_r0_3;
            if ((u32) (var_r0_4 - 0xC0) <= 0x3FU) {
                temp_r1 = M2C_FIELD((&data_DllGts_0001EBB0 + var_r0_4), s8 *, -0xC0);
                if (temp_r1 != 0) {
                    var_r0_4 = (u16) temp_r1;
                }
            }
            var_r1 = *var_r2;
            if ((u32) (var_r0_4 - 0x61) <= 0x19U) {
                var_r0_4 -= 0x20;
            }
            if ((u32) (var_r1 - 0xC0) <= 0x3FU) {
                temp_ip = M2C_FIELD((&data_DllGts_0001EBB0 + var_r1), s8 *, -0xC0);
                if (temp_ip != 0) {
                    var_r1 = (u16) temp_ip;
                }
            }
            if ((u32) (var_r1 - 0x61) <= 0x19U) {
                var_r1 -= 0x20;
            }
            if (var_r0_4 == var_r1) {
                var_r4 += 2;
                var_r0_3 = *var_r4;
                var_r2 += 2;
                if (var_r0_3 == 0) {
                    goto block_22;
                }
                goto loop_10;
            }
            goto block_23;
        }
block_22:
        if (*var_r2 == 0) {
            goto block_35;
        } else {
block_23:
            var_r6 += 1;
            if (var_r6 < 0x2D2) {
                goto loop_9;
            }
        }
    }
    if (var_r0_2 != 0) {
        M2C_FIELD(*var_r0_2, s32 (**)(u8 **), 4)(var_r0_2);
    }
    if (var_r0 != 0) {
        M2C_FIELD(*var_r0, s32 (**)(u8 **), 4)(var_r0);
    }
    return var_sb;
}
