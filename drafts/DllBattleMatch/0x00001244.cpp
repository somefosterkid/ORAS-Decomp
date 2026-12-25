//! DllBattleMatch:0x00001244 sub_DllBattleMatch_00001244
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


extern "C" s32 sub_DllBattleMatch_000001BC(int, int, int);
extern "C" s32 sub_DllBattleMatch_000001D4(int);
extern "C" s32 sub_DllBattleMatch_000001DC(...);
extern "C" u8 *sub_DllBattleMatch_000001E4(int, s32);
extern "C" s32 sub_DllBattleMatch_000001EC(...);
extern "C" s32 sub_DllBattleMatch_000001F4(u8 *);
extern "C" s32 sub_DllBattleMatch_000001FC(...);
extern "C" s32 sub_DllBattleMatch_0000149C(u8 *, int, int);
extern "C" u8 *sub_DllBattleMatch_00001868(u8 *, u8 *, int, int);
extern "C" s32 sub_DllBattleMatch_0000F410(u8 *, s32, int);










extern s32 data_DllBattleMatch_0001D000;
extern s32 data_DllBattleMatch_0001D008;
extern s32 data_DllBattleMatch_0001EED0;

extern "C" void sub_DllBattleMatch_00001244(s32 unused1, s32 unused, u8 *arg0) {
    s32 var_r7;
    s32 temp_r5;
    s32 var_r6;
    u8 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *var_r5;

    temp_r5 = sub_DllBattleMatch_000001D4(0x17);
    sub_DllBattleMatch_000001DC(arg0 + 0x10, sub_DllBattleMatch_000001D4(0x16), temp_r5, 0x183 & ~(0x50000 >> 0x10), 0x50000, 0x183, 0x400000);
    temp_r0 = sub_DllBattleMatch_000001E4(0x24, M2C_FIELD(arg0, s32 *, 0x14));
    if (temp_r0 != 0) {
        temp_r1 = M2C_FIELD(arg0, u8 **, 0x28);
        M2C_FIELD(temp_r0, s32 **, 0) = &data_DllBattleMatch_0001EED0;
        M2C_FIELD(temp_r0, u8 **, 4) = (u8 *) (arg0 + 0x10);
        M2C_FIELD(temp_r0, M2C_UNK32 *, 8) = (M2C_UNK32) M2C_FIELD(temp_r1, M2C_UNK32 *, 0);
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0, f32 *, 0x14) = (f32) M2C_FIELD(temp_r1, f32 *, 0x10);
        M2C_FIELD(temp_r0, u8 **, 0x18) = temp_r1;
        M2C_FIELD((temp_r0 + 0x18), s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x20) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x21) = 0;
    }
    M2C_FIELD(arg0, u8 **, 4) = temp_r0;
    temp_r0_2 = sub_DllBattleMatch_000001E4(0xD4, M2C_FIELD(arg0, s32 *, 0x14));
    if (temp_r0_2 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = sub_DllBattleMatch_00001868(temp_r0_2, arg0 + 0x10, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), M2C_UNK32 *, 0), 0);
    }
    M2C_FIELD(arg0, u8 **, 8) = var_r5;
    sub_DllBattleMatch_000001EC(M2C_FIELD(var_r5, s32 *, 0x5C), M2C_FIELD(var_r5, s32 *, 0x18), 1, &data_DllBattleMatch_0001D000, M2C_FIELD(var_r5, s32 *, 0x74), 1);
    sub_DllBattleMatch_000001FC(M2C_FIELD(var_r5, s32 *, 0x5C), sub_DllBattleMatch_000001F4(var_r5), 1, &data_DllBattleMatch_0001D008, M2C_FIELD(var_r5, s32 *, 0x74), 0);
    sub_DllBattleMatch_0000149C(var_r5, 0, 0);
    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 8);
    switch (temp_r0_3) {                            /* irregular */
    default:
        sub_DllBattleMatch_000001BC(0, 0, 0);
        return;
    case 0:
        var_r6 = M2C_FIELD((arg0 + 4), s32 *, 4);
        var_r7 = 1;
        if (var_r6 == 0) {
block_11:
            sub_DllBattleMatch_000001BC(0, 0, 0);
        }
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0xC) = var_r6;
        sub_DllBattleMatch_0000F410(M2C_FIELD(arg0, u8 **, 4), var_r7, 1);
        return;
    case 1:
        var_r6 = M2C_FIELD((arg0 + 4), s32 *, 4);
        var_r7 = 0xF;
        if (var_r6 == 0) {
            goto block_11;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0xC) = var_r6;
        sub_DllBattleMatch_0000F410(M2C_FIELD(arg0, u8 **, 4), var_r7, 1);
        return;
    case 2:
        var_r6 = M2C_FIELD((arg0 + 4), s32 *, 4);
        var_r7 = 0xA;
        if (var_r6 == 0) {
            goto block_11;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0xC) = var_r6;
        sub_DllBattleMatch_0000F410(M2C_FIELD(arg0, u8 **, 4), var_r7, 1);
        return;
    case 3:
        var_r6 = M2C_FIELD((arg0 + 4), s32 *, 4);
        var_r7 = 0x15;
        if (var_r6 == 0) {
            goto block_11;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0xC) = var_r6;
        sub_DllBattleMatch_0000F410(M2C_FIELD(arg0, u8 **, 4), var_r7, 1);
        return;
    }
}
