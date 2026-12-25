//! DllBattleMatch:0x0000A310 sub_DllBattleMatch_0000A310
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


extern "C" s32 sub_DllBattleMatch_000001BC(int, int);
extern "C" s32 sub_DllBattleMatch_0000023C(u8 *);
extern "C" s32 sub_DllBattleMatch_00000314(...);
extern "C" s32 sub_DllBattleMatch_0000031C(s32, int, int);
extern "C" s32 sub_DllBattleMatch_00000324(s32, int, int, int, int);
extern "C" s32 sub_DllBattleMatch_000003FC(u8 *, int, int, int);
extern "C" s32 sub_DllBattleMatch_000005F4(u8 *, u8 *);
extern "C" s32 sub_DllBattleMatch_0000E6D8(u8 *, s32, s32);
extern "C" s32 sub_DllBattleMatch_0000F3B0(u8 *, int);









extern "C" s32 sub_DllBattleMatch_0000A310(u8 *arg0) {
    s32 var_r1;
    s32 var_r2;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r5_6;
    u8 *temp_r5_7;
    u8 *temp_r5_8;

    temp_r5 = M2C_FIELD(arg0, u8 **, 0x14);
    if (M2C_FIELD(temp_r5, u8 *, 0xC4) == 0) {
        sub_DllBattleMatch_000005F4(temp_r5, M2C_FIELD(temp_r5, u8 **, 0xA0));
    }
    M2C_FIELD(temp_r5, u8 *, 0xC4) = 1U;
    M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0xA0), s32 *, 0x88) = (s32) (arg0 + 0x54);
    temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x14);
    if (M2C_FIELD(temp_r5_2, u8 *, 0xC5) == 0) {
        sub_DllBattleMatch_000005F4(temp_r5_2, M2C_FIELD(temp_r5_2, u8 **, 0xB4));
    }
    M2C_FIELD(temp_r5_2, u8 *, 0xC5) = 1U;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x14);
    temp_r5_3 = M2C_FIELD(temp_r0, u8 **, 0xA0);
    M2C_FIELD(arg0, u8 **, 0x58) = temp_r5_3;
    M2C_FIELD(arg0, u8 **, 0x5C) = (u8 *) M2C_FIELD(temp_r0, u8 **, 0xB4);
    sub_DllBattleMatch_000003FC(temp_r5_3, 1, 0x76, 0x27);
    sub_DllBattleMatch_000003FC(temp_r5_3, 1, 0x30, 0x28);
    sub_DllBattleMatch_000003FC(temp_r5_3, 1, 0x33, 0x29);
    sub_DllBattleMatch_000003FC(temp_r5_3, 1, 0x36, 0x2A);
    sub_DllBattleMatch_000003FC(temp_r5_3, 1, 0x2A, 0x2B);
    sub_DllBattleMatch_000003FC(temp_r5_3, 1, 0x2D, 0x2C);
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x4A);
    switch (temp_r0_2) {                            /* irregular */
    case 2:
    case 3:
        sub_DllBattleMatch_0000F3B0(M2C_FIELD(arg0, u8 **, 0x58), 0xC);
        break;
    case 7:
        sub_DllBattleMatch_0000F3B0(M2C_FIELD(arg0, u8 **, 0x58), 0xE);
        temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x5C);
        M2C_FIELD(temp_r5_4, s32 *, 0x7C) = 2;
        sub_DllBattleMatch_0000031C(M2C_FIELD(temp_r5_4, s32 *, 0x5C), 0, 2);
        sub_DllBattleMatch_00000324(M2C_FIELD(temp_r5_4, s32 *, 0x5C), 0, 2, 1, 1);
        break;
    default:
        sub_DllBattleMatch_000001BC(0, 0);
        break;
    }
    temp_r0_3 = *M2C_FIELD(arg0, u8 **, 0x1C);
    if (temp_r0_3 != 1) {
        if (temp_r0_3 == 2) {
            temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x58);
            sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(temp_r5_5), 1, 0x69, 1);
            sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(temp_r5_5), 1, 0x2A, 1);
            sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(temp_r5_5), 1, 0x2C, 1);
            temp_r5_6 = M2C_FIELD(arg0, u8 **, 0x58);
            sub_DllBattleMatch_000003FC(temp_r5_6, 1, 3, 0x12);
            sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5_6, s32 *, 0x5C), 1, 0);
            sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5_6, s32 *, 0x5C), 1, 0x9B, 0);
            sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5_6, s32 *, 0x5C), 1, 0xA6, 0);
            var_r2 = 0xC;
            var_r1 = 2;
            goto block_17;
        }
    } else {
        temp_r5_7 = M2C_FIELD(arg0, u8 **, 0x58);
        sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(temp_r5_7), 1, 0x69, 0);
        sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(temp_r5_7), 1, 0x2A, 0);
        sub_DllBattleMatch_00000314(sub_DllBattleMatch_0000023C(temp_r5_7), 1, 0x2C, 0);
        temp_r5_8 = M2C_FIELD(arg0, u8 **, 0x58);
        sub_DllBattleMatch_000003FC(temp_r5_8, 1, 3, 0x11);
        sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5_8, s32 *, 0x5C), 1, 0);
        sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5_8, s32 *, 0x5C), 1, 0x9B, 0);
        sub_DllBattleMatch_00000314(M2C_FIELD(temp_r5_8, s32 *, 0x5C), 1, 0xA6, 0);
        var_r2 = 0xB;
        var_r1 = 1;
block_17:
        sub_DllBattleMatch_0000E6D8(M2C_FIELD(arg0, u8 **, 0x5C), var_r1, var_r2);
    }
    return 1;
}
