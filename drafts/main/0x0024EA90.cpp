//@flags: fpreg
//! 0x0024EA90 sub_main_0024EA90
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


extern "C" s32 _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" s32 sub_main_00171F48(void);
extern "C" s32 **sub_main_002A1348(u32 *, u32 *);
extern "C" s32 sub_main_002A8FB4(void);
extern "C" s32 sub_main_004ACCE8(s32);
extern "C" s32 sub_main_0056CBA8(u32 *);
extern "C" u8 *sub_main_0056CDC4(u32 *);







extern s32 data_005D52C4;
extern s32 data_005D52F4;
extern s32 data_0060EF28;
extern s32 data_0066997C;
extern s32 data_006699FC;
extern s32 data_00669AF4;

extern "C" void sub_main_0024EA90(u32 *arg0, u8 *arg1, s32 *arg2) {
    s32 spC;
    s32 sp14;
    u32 sp0;
    u32 sp4;
    u32 sp8;
    u32 sp10;
    s32 *var_r7;
    s32 *var_r0_2;
    s32 *var_r1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r0_5;
    s32 var_r0_7;
    s32 var_r5;
    u32 *var_r0_3;
    u32 *var_r0_6;
    u32 temp_r0_3;
    u32 temp_r8;
    u8 temp_r0_5;
    u8 *var_r0_4;
    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    temp_r8 = *arg0;
    if ((u32) (temp_r8 >> 0x16) < 0x64U) goto block_37;
    var_r7 = &data_0066997C;
    var_r5 = 0;
    var_r0 = sub_main_00171F48();
    if (var_r0 == 0) goto block_12;
    goto block_11;
    for (;;) {
        temp_r0 = *var_r0_2;
        if (temp_r0 == 0) goto block_13;
        if (var_r5 != 0) goto block_37;
        if (!(temp_r0 == 0)) {
            var_r1 = (s32 *) (temp_r0 + 4);
            goto block_8;
        }
        var_r1 = 0;
block_8:
        var_r7 = (s32 *) (temp_r0 + 0x28);
        if (!(*var_r1 != temp_r8)) {
            var_r5 = 1;
        }
        var_r0 = sub_main_00171F48();
        if (var_r0 == 0) goto block_12;
block_11:
        var_r0_2 = M2C_FIELD(var_r7, s32 * *, 8) + (var_r0 * 4);
        continue;
block_12:
        var_r0_2 = var_r7 + 0xC;
        continue;
block_13:
        if (var_r5 != 0) goto block_37;
        if (M2C_FIELD(&data_0060EF28, s32 (**)(u32 *, u8 *, s32 *), 0x2C) == 0) goto block_37;
        temp_r0_2 = sub_main_00171F48();
        if (!(temp_r0_2 == 0)) {
            var_r0_3 = M2C_FIELD(&data_006699FC, u32 * *, 8) + (temp_r0_2 * 4);
            goto block_18;
        }
        var_r0_3 = (u32 *)(&data_006699FC + 0xC);
block_18:
        temp_r0_3 = *var_r0_3;
        sp0 = temp_r0_3;
        sp8 = temp_r0_3;
        *sub_main_002A1348(&sp10, &sp8) = &data_005D52F4;
        var_r0_4 = sub_main_0056CDC4(&sp10);
        if (!(var_r0_4 == 0)) {
            var_r0_4 = (u8 *) (sp14);
        }
        temp_r0_4 = M2C_FIELD(var_r0_4, s32 *, 0xEC);
        switch (temp_r0_4) {
            case 0:
            case 1:
            *arg1 = 0x32;
            goto block_28;
            default:
            if (!(temp_r0_4 != 2)) {
                *arg1 = 0x64;
                goto block_28;
            }
            switch (temp_r0_4) {
                case 4:
                *arg1 = 0;
                default:
block_28:
                if (!(sub_main_002A8FB4() != 1)) {
                    *arg1 += 0xA;
                }
                temp_r0_5 = *arg1;
                if (!(temp_r0_5 != 0)) {
                    var_r0_5 = 0x3E8;
                    break;
                }
                if (!((u32) temp_r0_5 > 0x64U)) {
                    var_r0_5 = 0x1F4;
                    break;
                }
                *arg2 = 0;
                goto block_36;
            }
            *arg2 = var_r0_5;
block_36:
            sp0 = *arg0;
            M2C_FIELD(&data_0060EF28, s32 (**)(u32 *, u8 *, s32 *), 0x2C)(&sp0, arg1, arg2);
            var_r0_6 = &sp10;
            _ZN22Unk_main_Base_002A146CD1Ev(var_r0_6);
            return;
block_37:
            sp4 = M2C_FIELD(&data_00669AF4, u32 *, 4);
            *sub_main_002A1348(&sp8, &sp4) = &data_005D52C4;
            var_r0_7 = sub_main_0056CBA8(&sp8);
            if (!(var_r0_7 == 0)) {
                var_r0_7 = spC;
            }
            if (sub_main_004ACCE8(var_r0_7) != 0) break;
            *arg1 = 0;
            *arg2 = 0x3A98;
            goto block_42;
        }
        *arg1 = 0x64;
        *arg2 = 0;
block_42:
        var_r0_6 = &sp8;
        _ZN22Unk_main_Base_002A146CD1Ev(var_r0_6);
        return;
    }
}
