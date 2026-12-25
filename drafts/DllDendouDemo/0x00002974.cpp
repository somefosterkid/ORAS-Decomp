//! DllDendouDemo:0x00002974 sub_DllDendouDemo_00002974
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


extern "C" u8 *sub_DllDendouDemo_00000288(int, s32);
extern "C" s32 sub_DllDendouDemo_00000330(u8 *);
extern "C" u8 *sub_DllDendouDemo_00000570(u8 *);
extern "C" s32 sub_DllDendouDemo_00000578(u8 *, u8 *, int);
extern "C" s32 sub_DllDendouDemo_00000580(int, s32, int);
extern "C" u8 **sub_DllDendouDemo_00000588(s32, s32, int, int);
extern "C" s32 sub_DllDendouDemo_00000590(u8 *, int, int, u8 *, int, s32 *);
extern "C" s32 sub_DllDendouDemo_00000598(u8 *, s32, int, u8 *, int, int, s32, s32);
extern "C" s32 sub_DllDendouDemo_000005A0(u8 *);
extern "C" s32 sub_DllDendouDemo_000005A8(...);
extern "C" u8 *sub_DllDendouDemo_000005B0(u8 *);
extern "C" s32 sub_DllDendouDemo_000005B8(u8 *, s32, s32, s32, int);
extern "C" s32 sub_DllDendouDemo_000005C0(u8 *, int);
extern "C" s32 sub_DllDendouDemo_00001698(u8 *, u8 *);
extern "C" s32 sub_DllDendouDemo_00001850(u8 *, u8 **, u8 *);
extern "C" s32 sub_DllDendouDemo_000019AC(u8 *, u8 **, u8 *);
extern "C" s32 sub_DllDendouDemo_00001B48(u8 *, u8 **, u8 *);
extern "C" s32 sub_DllDendouDemo_00002480(u8 *, u8 **, u8 *);


















extern s32 data_DllDendouDemo_00004324;
extern s32 data_DllDendouDemo_00004360;
extern s32 sub_DllDendouDemo_0000379C;

//! DllDendouDemo:0x00002974 sub_DllDendouDemo_00002974
extern "C" void sub_DllDendouDemo_00002974(u8 *arg0, u8 *arg1, s32 arg2) {
    int k21 = 4;
    s32 arg2_c48;
    s32 twinVec[16];
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp24;
    s32 sp28;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r8;
    s32 temp_r8_c;
    s32 temp_sb;
    s32 temp_sb_c;
    s32 temp_sl;
    u8 **var_r4;
    u8 *temp_r0_2;
    u8 *temp_r0_2_c;
    u8 *temp_r0_3;
    u8 *var_r0;
    u8 *var_r0_2;
    var_r0 = sub_DllDendouDemo_00000288(0x4C, M2C_FIELD(arg1, s32 *, 4));
    if (var_r0 != 0) {
        var_r0 = sub_DllDendouDemo_00000570(var_r0);
    }
    M2C_FIELD(arg0, u8 **, 8) = var_r0;
    u8 *var_r4_2;
    sub_DllDendouDemo_00000578(var_r0, arg1, 0);
    temp_r0 = sub_DllDendouDemo_00000580(0x78, M2C_FIELD(arg1, s32 *, 4), 1);
    var_r4 = (!temp_r0) ? 0 : sub_DllDendouDemo_00000588(temp_r0, M2C_FIELD(arg1, s32 *, 4), 0xED, 5);
    sp28 = 8;
    sp10 = 0x100;
    sp14 = 0x100;
    sp18 = 0x100;
    M2C_FIELD((twinVec + 8), s32 *, 0) = 0x20;
    s32 arg2_in = arg2;
    M2C_FIELD((twinVec + 8), s32 *, 4) = 2;
    sp24 = 0x20;
    M2C_FIELD(&twinVec[0], s32 *, 0) = 0x100;
    M2C_FIELD(&twinVec[0], s32 *, 4) = 0x200;
    sub_DllDendouDemo_00000590(M2C_FIELD(arg0, u8 **, 8), -1, 0, arg1, 1, &(twinVec + 8)[0]);
    sub_DllDendouDemo_00001850(arg0, var_r4, arg1);
    sub_DllDendouDemo_00001698(arg0, arg1);
    sub_DllDendouDemo_00000598(M2C_FIELD(arg0, u8 **, 8), M2C_FIELD(arg0, s32 *, 0), 1, arg1, 1, 2, 1, 1);
    sub_DllDendouDemo_00001B48(arg0, var_r4, arg1);
    sub_DllDendouDemo_00002480(arg0, var_r4, arg1);
    sub_DllDendouDemo_000019AC(arg0, var_r4, arg1);
    if (var_r4 != 0) {
        M2C_FIELD(*var_r4, s32 (**)(u8 **), 4)(var_r4);
    }
    sub_DllDendouDemo_000005A0(M2C_FIELD(arg0, u8 **, 8));
    temp_r0_2 = sub_DllDendouDemo_00000288(0x164, M2C_FIELD(arg1, s32 *, 4));
    temp_r0_2_c = temp_r0_2;
    arg2_c48 = arg2_in;
    if (temp_r0_2_c == 0) {
        var_r4_2 = 0;
    } else {
        temp_r8 = M2C_FIELD(arg1, s32 *, 4);
        temp_r8_c = temp_r8;
        temp_sb = M2C_FIELD(arg1, s32 *, 0xC);
        temp_sb_c = temp_sb;
        temp_sl = M2C_FIELD((arg1 + 0xC), s32 *, 4);
        M2C_FIELD(temp_r0_2_c, s32 *, 0x10) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x38);
        s32* p_data_DllDendouDemo_0000436015 = &data_DllDendouDemo_00004360;
        M2C_FIELD(temp_r0_2_c, s32 **, 0) = &(*p_data_DllDendouDemo_0000436015);
        M2C_FIELD(temp_r0_2_c, s32 *, 4) = temp_r8_c;
        M2C_FIELD(temp_r0_2_c, s32 *, 8) = temp_sb_c;
        M2C_FIELD(temp_r0_2_c, s32 *, 0xC) = temp_sl;
        var_r4_2 = (u8 *) (sub_DllDendouDemo_000005A8(temp_r0_2_c + 0x18, &sub_DllDendouDemo_0000379C, 0x34, 6) - 0x18);
        var_r0_2 = sub_DllDendouDemo_00000288(0x68, temp_r8_c);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllDendouDemo_000005B0(var_r0_2);
        }
        M2C_FIELD(var_r4_2, u8 **, 0x14) = var_r0_2;
        sub_DllDendouDemo_000005B8(var_r0_2, temp_sb_c, temp_sl, arg2_c48, 0);
        sub_DllDendouDemo_000005C0(var_r4_2 + 0x18, 0x138);
        M2C_FIELD(var_r4_2, s32 *, 0x48) = 0;
        M2C_FIELD(var_r4_2, s32 *, 0x7C) = 1;
        M2C_FIELD(var_r4_2, s32 *, 0xB0) = 2;
        M2C_FIELD(var_r4_2, s32 *, 0xE4) = 3;
        M2C_FIELD(var_r4_2, s32 *, 0x118) = 4;
        M2C_FIELD(var_r4_2, s32 *, 0x14C) = 5;
    }
    M2C_FIELD(arg0, u8 **, 0x10) = var_r4_2;
    temp_r0_3 = sub_DllDendouDemo_00000288(0x28, M2C_FIELD(arg1, s32 *, 4));
    if (temp_r0_3 != 0) {
        temp_r2 = sub_DllDendouDemo_00000330(M2C_FIELD(arg0, u8 **, 8));
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = 0;
        M2C_FIELD((temp_r0_3 + 0x10), s32 *, 4) = temp_r2;
        s32* p_data_DllDendouDemo_0000432495 = &data_DllDendouDemo_00004324;
        s32* p_data_DllDendouDemo_0000432487 = &(*p_data_DllDendouDemo_0000432495);
        M2C_FIELD(temp_r0_3, s32 **, 0) = &(*p_data_DllDendouDemo_0000432487);
        M2C_FIELD(temp_r0_3, u8 **, k21) = arg1;
        M2C_FIELD(temp_r0_3, s32 *, 8) = arg2_c48;
        M2C_FIELD(temp_r0_3, s8 *, 0x18) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x1C) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x20) = 0;
    }
    M2C_FIELD(arg0, u8 **, 0x58) = temp_r0_3;
}
