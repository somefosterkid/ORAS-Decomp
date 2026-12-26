//@flags: fpreg
//! 0x0047D36C sub_main_0047D36C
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_00142C0C(s32, int);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_00441FCC(s32 *);
extern "C" s16 sub_main_0047D4E4(u8 **, s32 *, s32, s32, u8 **, s32 *, s32);
extern "C" u8 *sub_main_0047F1B8(void);
extern "C" u8 **sub_main_00494474(s32 *);
extern "C" s32 sub_main_004A5A70(u8 **, s32, s32 *, s32 *);









extern s32 data_005F4548;

extern "C" u32 sub_main_0047D36C(u8 **arg0, s32 *arg1, s32 arg2, s32 arg3, s32 *arg4, s32 arg5) {
    s32 sp60;
    u8 **sp0;
    s32 *sp4;
    s32 twinVec[3];
    s32 *var_r2;
    s16 temp_r2;
    s8 temp_fp;
    s32 temp_r0;
    s32 temp_r0_c;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5;
    u8 **temp_r7;
    u8 **var_r0_3;
    u8 **var_r4_2;
    u8 *temp_r6;
    u8 *var_r4;
    sp0 = arg0;
    sp4 = arg1;
    twinVec[0] = arg3;
    var_r5 = -1;
    temp_r6 = M2C_FIELD(&twinVec[2], u8 **, 0);
    temp_r7 = M2C_FIELD(&twinVec[2], u8 ***, 4);
    {
        s8 rc = M2C_FIELD(&twinVec[2], s32 *, 8);
        temp_fp = rc;
    }
    temp_r0 = sub_main_00441FCC(arg4);
    temp_r0_c = temp_r0;
    if (temp_r0_c == 0) {
        goto block_16;
    }
    {
        s16 rc = M2C_FIELD(temp_r6, s16 *, 8);
        temp_r2 = rc;
    }
    var_r0_2 = 0;
    if (!((s32) temp_r2 <= 0)) {
        temp_r1 = M2C_FIELD(temp_r6, s32 *, 0x10);
    } else {
        goto block_15;
    }
loop_4:
    if (!(*(s32 *)(temp_r1 + (var_r0_2 * 4)) == 0)) {
        var_r0_2 += 1;
        if ((s32) temp_r2 > var_r0_2) {
            goto loop_4;
        }
        goto block_16;
    }
    var_r5 = var_r0_2;
    sp0 = (u8 **) (temp_r1 + (var_r5 * 4));
    if (!(sub_main_001235A8(0x6C, temp_r7) != 0)) {
        var_r4 = 0;
    } else {
        var_r4 = sub_main_0047F1B8();
    }
    if (!(arg5 != 0)) {
        M2C_FIELD(*temp_r7, s32 (**)(u8 **), 0x34)(temp_r7);
    }
    if (M2C_FIELD(var_r4, u8 *, 0xA) != 0) {
        sub_00126174(0, 0, 0);
block_14:
        sub_main_00300CDC(M2C_FIELD(var_r4, s32 *, 0x14), temp_r0_c, 0x2000);
        sub_main_00142C0C(M2C_FIELD(var_r4, s32 *, 0x14), 0x2000);
        M2C_FIELD(var_r4, u8 *, 0xA) = 1U;
        M2C_FIELD(var_r4, s8 *, 0x1A) = 2;
        *sp0 = var_r4;
block_15:
        var_r0 = var_r5;
        if (var_r5 != -1) {
            return var_r0;
        }
block_16:
        var_r0_3 = sub_main_00494474(arg4);
        var_r4_2 = var_r0_3;
        if (!(var_r4_2 == 0)) {
            if (var_r4_2 == (u8 **)1) {
                var_r2 = arg4;
                goto block_21;
            }
        } else {
block_19:
            var_r2 = arg4;
            goto block_21;
        }
        var_r4_2 = 0;
        var_r2 = &data_005F4548;
        var_r0_3 = 0;
block_21:
        sub_main_004A5A70(var_r0_3, arg5, &twinVec[1], var_r2);
        sp0 = var_r4_2;
        M2C_FIELD(&sp4, s32 **, 0) = &twinVec[1];
        M2C_FIELD(&sp4, s32 *, 4) = arg5;
        var_r0 = (s32) sub_main_0047D4E4(arg0, arg1, arg2, arg3, var_r4_2, &twinVec[1], arg5);
block_22:
        return (s16) var_r0;
    }
    M2C_FIELD(var_r4, s8 *, 0xB) = 0;
    M2C_FIELD(var_r4, u8 **, 4) = temp_r6;
    M2C_FIELD(var_r4, s16 *, 8) = (s16) var_r5;
    M2C_FIELD(var_r4, u8 ***, 0xC) = temp_r7;
    M2C_FIELD((var_r4 + 0xC), s32 *, 4) = temp_fp;
    M2C_FIELD(var_r4, s32 *, 0x14) = sp60;
    goto block_14;
}
