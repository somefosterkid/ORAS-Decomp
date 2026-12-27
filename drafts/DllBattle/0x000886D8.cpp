//@flags: fpreg
//! DllBattle:0x000886D8 sub_DllBattle_000886D8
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


extern "C" s32 sub_DllBattle_000001E8(int, s32);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000578(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00000588(u16);
extern "C" s32 sub_DllBattle_00000A80(s32);
extern "C" s32 sub_DllBattle_00000A88(s32, s32, int);
extern "C" s32 sub_DllBattle_00000A90(s32, s32, int, int);
extern "C" u8 *sub_DllBattle_00000CB0(...);
extern "C" s32 sub_DllBattle_000012D8(u8 **);
extern "C" u8 **sub_DllBattle_00001C70(int, s32);
extern "C" s32 sub_DllBattle_00059118(...);
extern "C" s32 sub_DllBattle_00063924(...);
extern "C" u8 *sub_DllBattle_00063B34(s32, u8 *, u32);
extern "C" s32 sub_DllBattle_00073FE8(u8 *);















extern s32 data_DllBattle_00008478;
extern s32 sub_DllBattle_0007ED24;

extern "C" void sub_DllBattle_000886D8(s32 arg0, u8 *arg1, u8 *arg2) {
    u8 *arg1_c = arg1;
    u8 *arg2_c = arg2;
    s32 sp0;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r5_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_sl;
    s32 var_r4;
    s32 var_r4_2;
    u16 var_r0;
    u32 temp_fp;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_3_c;
    u8 **temp_r0_4;
    u8 **temp_r5;
    u8 **temp_r7_3;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *var_r5;
    temp_fp = M2C_FIELD((((u8 *) (arg2_c + 4)) + 4), u32 *, 4);
    s32 h1 = M2C_FIELD(((u8 *) (arg2_c + 4)), s32 *, 4) - M2C_FIELD(arg2_c, s32 *, 4);
    temp_sl = h1;
    s32 *sp0_at = &sp0;
    sub_DllBattle_00000578(arg0, sp0_at, 1);
    s32 temp_sl_in = temp_sl;
    temp_r6 = arg1_c + (temp_fp * 4);
    if ((temp_r5 = M2C_FIELD(temp_r6, u8 ***, 0x350)) != 0) {
        temp_r7 = M2C_FIELD(temp_r6, s32 *, 0x328);
        var_r4 = 0;
        while (var_r4 < temp_r7) {
            if (*(temp_r5 + var_r4) != 0) {
                sub_DllBattle_000003A8(0, 0, 0);
                temp_r0 = (u8 **) (*(temp_r5 + var_r4));
                if (temp_r0 != 0) {
                    M2C_FIELD(*temp_r0, s32 (**)(...), 4)(temp_r0);
                }
            }
            var_r4 += 1;
        }
        sub_DllBattle_000012D8(temp_r5);
        M2C_FIELD(temp_r6, u8 ***, 0x350) = 0;
        M2C_FIELD(temp_r6, s32 *, 0x328) = 0;
    }
    temp_r0_2 = M2C_FIELD(temp_r6, u8 ***, 0x378);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, s32 (**)(...), 4)(temp_r0_2);
        M2C_FIELD(temp_r6, u8 ***, 0x378) = 0;
    }
    temp_r0_3 = M2C_FIELD(temp_r6, u8 ***, 0x3A0);
    temp_r0_3_c = temp_r0_3;
    if (temp_r0_3_c != 0) {
        M2C_FIELD(*temp_r0_3_c, s32 (**)(...), 4)(temp_r0_3_c);
        M2C_FIELD(temp_r6, u8 ***, 0x3A0) = 0;
    }
    s32 h0 = 0x350;
    temp_r0_4 = M2C_FIELD(temp_r6, u8 ***, 0x3C8);
    if (temp_r0_4 != 0) {
        M2C_FIELD(*temp_r0_4, s32 (**)(...), 4)(temp_r0_4);
        M2C_FIELD(temp_r6, u8 ***, 0x3C8) = 0;
    }
    if ((temp_fp >= 0xAU) || (M2C_FIELD(temp_r6, u8 ***, 0x350) != 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
        return;
    }
    temp_r5_2 = M2C_FIELD(arg1_c, s32 *, 0x1C);
    M2C_FIELD(temp_r6, u8 ***, h0) = sub_DllBattle_00001C70(4, temp_r5_2);
    M2C_FIELD(temp_r6, s32 *, 0x328) = 1;
    var_r0 = M2C_FIELD((arg1_c + (sp0 * 2)), u16 *, 0x6E8);
    if (var_r0 == 0) {
        var_r0 = 4;
    }
    temp_r0_5 = sub_DllBattle_00059118(M2C_FIELD(arg1_c, s32 *, 0x1A0), 0x69, sub_DllBattle_00000588(var_r0), 0);
    if (temp_r0_5 == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    temp_r7_2 = M2C_FIELD(arg1_c, s32 *, 0x1EC);
    temp_r0_6 = sub_DllBattle_000001E8(0x160, temp_r5_2);
    if (temp_r0_6 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = sub_DllBattle_00063B34(temp_r0_6, arg1_c, temp_fp);
    }
    sub_DllBattle_00063924(var_r5, temp_r0_5, &data_DllBattle_00008478);
    if (M2C_FIELD(arg1_c, u8 *, 0xED) != 0) {
        sub_DllBattle_00000A90(temp_r7_2, M2C_FIELD(var_r5, s32 *, 0xF4), 1, -1);
    }
    temp_r0_7 = sub_DllBattle_00000A80(M2C_FIELD(var_r5, s32 *, 0xF4));
    var_r4_2 = 0;
    while (temp_r0_7 > var_r4_2) {
        sub_DllBattle_00000A88(M2C_FIELD(var_r5, s32 *, 0xF4), var_r4_2, 0xB);
        var_r4_2 += 1;
    }
    s32 h2 = h0;
    *M2C_FIELD(temp_r6, u8 ***, h2) = var_r5;
    if (temp_sl_in != 0) {
        temp_r4 = M2C_FIELD(arg1_c, u8 **, 0x350);
        temp_r7_3 = M2C_FIELD(temp_r6, u8 ***, h0);
        temp_r0_8 = sub_DllBattle_00000CB0(temp_r4 + 4, &sub_DllBattle_0007ED24, 0x14, 0xF);
        if (temp_r0_8 == 0) {
            sub_DllBattle_000003B8(0, 0, 0);
        }
        M2C_FIELD(temp_r4, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x3C) + 1);
        temp_r0_9 = M2C_FIELD(temp_r0_8, u8 **, 0x10);
        M2C_FIELD(temp_r0_9, u8 **, 4) = temp_r4;
        M2C_FIELD(temp_r0_9, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0);
        M2C_FIELD(temp_r0_9, u8 ***, 0x10) = temp_r7_3;
        M2C_FIELD(temp_r0_9, s32 *, 8) = temp_sl_in;
        M2C_FIELD(temp_r0_9, s8 *, 0xC) = 0;
    }
    if (M2C_FIELD(arg1_c, u8 *, 0x263) != 0) {
        sub_DllBattle_00073FE8(var_r5);
    }
}
