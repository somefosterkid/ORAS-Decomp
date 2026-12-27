//@flags: fpreg
//! 0x00443374 sub_main_00443374
#include "types.h"
#include "main/Unk_main_Obj34.h"
#include "main/Unk_main_Obj35.h"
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
extern "C" s32 * sub_main_00305EC0(const void *);


extern "C" s32 sub_main_00102824(s32, int, s32, s32, s32);
extern "C" u8 *sub_main_0014E380(void);
extern "C" s32 sub_main_001823D8(s32);



extern s32 data_005F48B8;
extern s32 data_005F48D4;

extern "C" void sub_main_00443374(u32 arg0, s32 arg1) {
    s32 temp_r6;
    s32 var_r4;
    s32 var_r5;
    s32 temp_r1;
    u8 temp_r7;
    u32 arg0_l = arg0;
    temp_r7 = M2C_FIELD(*M2C_FIELD(sub_main_0014E380(), s32 **, 0x1C), Unk_main_Obj34 *, 0x129A0).Get34();
    temp_r1 = M2C_FIELD(*sub_main_00305EC0(sub_main_0014E380()), Unk_main_Obj35 *, 0x129A0).Get35();
    if (arg0_l < 8U) {
        s32 kept1 = 0;
        var_r4 = kept1;
        var_r5 = kept1;
        s32 * tbl = (s32 *)((u8 *)(&data_005F48D4) - 0x3C);
        temp_r6 = tbl[arg0_l];
        switch (temp_r7) {
        case 0:
            goto sw1_0;
        case 2:
            goto sw1_2;
        case 1:
            goto sw1_1;
        case 3:
            goto sw1_3;
        case 4:
            goto sw1_4;
        case 5:
            goto sw1_5;
        case 6:
            goto sw1_6;
        default:
            goto block_3;
        }
block_3:
        ;
        goto block_53;
sw1_0:
        ;
        var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 4);
sw1_1:
        ;
        if (var_r4 != 0) {
            goto block_52;
        }
        switch (temp_r1) {
        case 3:
            goto sw2_3;
        case 7:
            goto sw2_7;
        case 0:
            goto sw2_0;
        case 1:
            goto sw2_1;
        case 2:
        case 4:
        case 5:
            goto sw2_5;
        case 6:
            goto sw2_6;
        default:
            goto block_15;
        }
block_15:
        ;
        goto block_26;
sw2_3:
        ;
        var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 0xC);
        goto block_27;
sw2_7:
        ;
        var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 0x1C);
        goto block_27;
sw2_0:
        ;
sw2_1:
        ;
sw2_5:
        ;
sw2_6:
        ;
block_26:
        ;
        var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 8);
sw1_2:
        ;
sw1_3:
        ;
block_27:
        ;
        if (var_r4 != 0) {
            goto block_52;
        }
        switch (temp_r1) {
        case 3:
            goto sw3_3;
        case 4:
            goto sw3_4;
        case 5:
            goto sw3_5;
        case 7:
            goto sw3_7;
        case 0:
            goto sw3_0;
        case 1:
            goto sw3_1;
        case 2:
            goto sw3_2;
        case 6:
            break;
        default:
            goto block_30;
        }
block_30:
        ;
        goto block_43;
sw3_3:
        ;
        var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 0xC);
        goto block_44;
sw3_4:
        ;
        var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 0x10);
        goto block_44;
sw3_5:
        ;
        var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 0x14);
        goto block_44;
sw3_7:
        ;
        var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 0x1C);
        goto block_44;
sw3_0:
        ;
sw3_1:
        ;
sw3_2:
        ;
block_43:
        ;
        var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 8);
sw1_4:
        ;
block_44:
        ;
        if (!(var_r4 != 0)) {
            var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 8);
        } else {
            goto block_52;
sw1_5: ;
        }
        if (!(var_r4 != 0)) {
            var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 0x20);
            goto block_50;
        }
        goto block_52;
sw1_6:
        ;
block_50:
        ;
        if (!(var_r4 != 0)) {
            var_r4 = M2C_FIELD(&data_005F48D4, s32 *, 8);
        }
block_52:
        ;
        var_r5 = *((s32 *)((u8 *)(&data_005F48B8) + (temp_r7 * 4)));
block_53:
        ;
        if (var_r5 == 0) {
            return;
        } else if (var_r4 == 0) {
            return;
        }
        sub_main_001823D8(arg1);
        sub_main_00102824(arg1, 0xA, temp_r6, var_r5, var_r4);
    }
    return;
}

