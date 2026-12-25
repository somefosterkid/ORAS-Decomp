//@flags: fpreg
//! 0x0041CE2C sub_main_0041CE2C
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


extern "C" s32 sub_main_001191FC(u32 *);
extern "C" s32 sub_main_0015EBE0(u8 *, int);
extern "C" s32 sub_main_00163EB4(u32 *, s32 *);
extern "C" s32 *sub_main_00173464(...);
extern "C" s16 sub_main_00173F0C(u8 *, u32, int);
extern "C" s32 sub_main_00210CEC(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_00420D24(void);








extern s32 data_005887D4;
extern s32 data_005F4884;

extern "C" u32 sub_main_0041CE2C(s32 arg0, s32 arg1, u32 arg2, s32 arg3) {
    u8 *sp0;
    u8 *sp4;
    s32 sp8;
    s32 spC;
    u32 sp14;
    s32 sp20;
    u8 *sp2C;
    s32 sp30[11];
    s32 sp3C;
    s32 temp_r1;
    s32 var_r0;
    u8 *temp_r4;
    u8 *temp_r4_c;

    sub_main_001191FC(&sp14);
    temp_r4 = M2C_FIELD(&data_005F4884, u8 **, 4);
    temp_r4_c = temp_r4;
    if (arg2 >= 0x1000U) {

    }
    sub_main_0015EBE0(M2C_FIELD(&data_005F4884, u8 **, 4), 0x1014);
    sub_main_00300CDC(M2C_FIELD(&data_005F4884, u8 **, 4) + 0x14, arg1, arg2);
    M2C_FIELD(temp_r4, s16 *, 2) = (s16) arg2;
    M2C_FIELD(temp_r4, s8 *, 0x10) = 1;
    M2C_FIELD(temp_r4, s8 *, 0x11) = 1;
    M2C_FIELD(temp_r4, s16 *, 0) = sub_main_00173F0C(temp_r4 + 2, arg2 + 0x12, 0xFFFF);
    temp_r1 = sub_main_00420D24();
    var_r0 = 0;
    if (arg3 != 0) {
        var_r0 = 1;
    }
    spC = data_005887D4;
    if (temp_r1 == 0) {
        return 0U;
    }
    sp0 = 0;
    sp4 = M2C_FIELD(&data_005F4884, u8 **, 4);
    sp8 = arg2 + 0x14;
    sub_main_00210CEC(&sp20, temp_r1, arg0 + 0xC00000, *(&spC + var_r0));
    M2C_FIELD(&sp3C, s32 *, 0) = (s32) M2C_FIELD(&sp20, s32 *, 0);
    M2C_FIELD(&sp3C, s32 *, 4) = (s32) M2C_FIELD(&sp20, s32 *, 4);
    M2C_FIELD(&sp3C, s32 *, 8) = (s32) M2C_FIELD(&sp20, s32 *, 8);
    sub_main_00163EB4(&sp14, &sp3C);
    sp2C = (u8 *)0x80050001;
    if (sp14 != *sub_main_00173464(&sp30[0], &sp2C)) {
        sp0 = (u8 *)0x8001000A;
        if (sp14 != *sub_main_00173464(&sp20, &sp0)) {
            sp4 = (u8 *)0x80050002;
            sub_main_00173464(&sp3C, &sp4);
        }
    }
    return sp14 >> 0x1F;
}
