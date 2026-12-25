//@flags: fpreg
//! DllStartMenu:0x000019AC sub_DllStartMenu_000019AC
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


extern "C" s32 *sub_DllStartMenu_000001A8(int, s32);
extern "C" s32 sub_DllStartMenu_000002C0(int);
extern "C" s32 sub_DllStartMenu_00000438(int);
extern "C" s32 sub_DllStartMenu_00000440(...);
extern "C" s32 sub_DllStartMenu_00000448(s32 *);
extern "C" s8 sub_DllStartMenu_00000450(...);
extern "C" s8 sub_DllStartMenu_00000458(...);
extern "C" s32 sub_DllStartMenu_00000460(u8 *);
extern "C" s32 sub_DllStartMenu_00000468(u8 *);









//! DllStartMenu:0x000019AC sub_DllStartMenu_000019AC
extern "C" s32 sub_DllStartMenu_000019AC(u8 *arg0, u8 *arg1) {
    u8 *arg0_c = arg0;
    s32 *temp_r0_2;
    s32 *temp_r0_3;
    s32 temp_r0;
    u8 *temp_r5;
    u8 *temp_r5_c2;
    u8 *temp_r5_c;
    u8 *temp_r5_2;
    u8 *var_r4;

    sub_DllStartMenu_00000438(0x80002);
    temp_r0 = sub_DllStartMenu_00000440(sub_DllStartMenu_000002C0(0x16), 0xD4, 0x1000, 0, 0);
    M2C_FIELD(arg0_c, s32 *, 0x20) = temp_r0;
    temp_r0_2 = sub_DllStartMenu_000001A8(0x64, temp_r0);
    if (temp_r0_2 == 0) {
        var_r4 = 0;
    } else {
        temp_r5 = M2C_FIELD(arg0_c, u8 **, 0x28);
        temp_r5_c2 = temp_r5;
        temp_r5_c = temp_r5_c2;
        *temp_r0_2 = 0x21F4;
        var_r4 = (u8 *) (sub_DllStartMenu_00000448(temp_r0_2 + 7) - 0x1C);
        M2C_FIELD(var_r4, u8 **, 4) = temp_r5_c;
        M2C_FIELD(var_r4, s32 *, 0x18) = 0;
        M2C_FIELD(var_r4, s8 *, 0x34) = 0;
        M2C_FIELD(var_r4, s8 *, 0x35) = 0;
        M2C_FIELD(var_r4, s32 *, 0x38) = 0xB;
        M2C_FIELD(var_r4, s32 *, 0x60) = 0;
        if (temp_r5_c != 0) {
            M2C_FIELD(temp_r5_c, s8 *, 2) = 0;
        }
        M2C_FIELD(var_r4, s32 *, 8) = 4;
        M2C_FIELD(var_r4, s32 *, 0x14) = 0;
    }
    M2C_FIELD(arg0_c, u8 **, 0x24) = var_r4;
    temp_r5_2 = M2C_FIELD(arg1, u8 **, 0x14);
    temp_r0_3 = M2C_FIELD(temp_r5_2, s32 **, 0x1C);
    M2C_FIELD(var_r4, s32 **, 0x3C) = temp_r0_3;
    M2C_FIELD(var_r4, s32 *, 0x40) = (s32) (M2C_FIELD(temp_r0_3, s32 *, 0) + 0x12000 + 0x9A0);
    M2C_FIELD(var_r4, s32 *, 0x44) = (s32) (M2C_FIELD(temp_r0_3, s32 *, 0) + 0x13400 + 0x248);
    M2C_FIELD(var_r4, s32 *, 0x48) = (s32) M2C_FIELD(temp_r0_3, s32 *, 0x18);
    M2C_FIELD(var_r4, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_r0_3, s32 *, 0) + 0x3400 + 0x18);
    M2C_FIELD(var_r4, s32 *, 0x50) = (s32) (M2C_FIELD(temp_r0_3, s32 *, 0) + 0xEF0);
    M2C_FIELD(var_r4, s8 *, 0x54) = sub_DllStartMenu_00000450(M2C_FIELD(temp_r0_3, s32 *, 0) + 0x13140, 0xAA2);
    M2C_FIELD(var_r4, s8 *, 0x55) = sub_DllStartMenu_00000458(*M2C_FIELD(var_r4, s32 **, 0x3C) + 0x1D000 + 0xE60);
    M2C_FIELD(var_r4, s32 *, 0x58) = sub_DllStartMenu_00000460(temp_r5_2);
    M2C_FIELD(var_r4, s32 *, 0x5C) = sub_DllStartMenu_00000468(temp_r5_2);
    return 1;
}
