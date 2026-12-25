//! 0x004AC170 sub_main_004AC170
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


extern "C" s32 sub_main_00163CD0(s32 *);
extern "C" s32 sub_main_00173214(...);
extern "C" s32 sub_main_00173244(s32);
extern "C" s32 sub_main_0017328C(s32 *);
extern "C" s32 **sub_main_001792E0(s32 *);
extern "C" s32 sub_main_001797F0(...);
extern "C" u8 *sub_main_00179A88(u8 *);
extern "C" s32 sub_main_00179A9C(s32 *, s32 *);
extern "C" u8 **sub_main_0017CCB0(...);
extern "C" s32 sub_main_0017F3C8(s32 *);
extern "C" s32 sub_main_0017F424(u8 **, s32 *);
extern "C" s32 *sub_main_00186220(...);
extern "C" s32 sub_main_0018627C(s32 *);
extern "C" s32 sub_main_00219568(u8 *, s32 *);
extern "C" s32 sub_main_0052B818(u8 *, u32 *);















extern s32 data_0059EB94;
extern s32 data_005DA5D0;

extern "C" void sub_main_004AC170(s32 arg0, u8 *arg1, u8 ***arg2) {
    u32 sp4;
    s32 sp10;
    s32 sp50;
    s32 sp70;
    s32 sp78;
    s32 **temp_r0_3;
    u32 temp_r0_5;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_6;
    u8 **temp_r4;
    u8 **var_r6;
    u8 *temp_r0_4;

    sub_main_0017F3C8(&sp70);
    sub_main_00219568(arg1, &sp70);
    temp_r0 = sub_main_0017CCB0(arg0, &sp70);
    if (temp_r0 == 0) {
        temp_r4 = sub_main_0017CCB0(arg0, sub_main_00186220(&sp78, &data_0059EB94));
        sub_main_0018627C(&sp78);
        var_r6 = 0;
        if (temp_r4 != 0) {
            temp_r0_2 = M2C_FIELD(*temp_r4, u8 **(**)(u8 **), 8)(temp_r4);
            var_r6 = temp_r0_2;
            sub_main_0017F424(temp_r0_2 + 0x24, &sp70);
        }
    } else {
        var_r6 = M2C_FIELD(*temp_r0, u8 **(**)(), 8)();
    }
    *arg2 = var_r6;
    temp_r0_3 = sub_main_001792E0(&sp50);
    *temp_r0_3 = &data_005DA5D0;
    sub_main_00173214(temp_r0_3, sub_main_00173244(arg0), 0);
    sp4 = 0;
    if (sub_main_0052B818(arg1, &sp4) != 0) {
        if (!(sp4 > (u32) (M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u32 *, 0x10) - M2C_FIELD((arg1 + 8), s32 *, 4)))) {
            temp_r0_4 = sub_main_00179A88(arg1);
            sub_main_001797F0(&sp50, M2C_FIELD(temp_r0_4, s32 *, 0x18) + M2C_FIELD(temp_r0_4, s32 *, 0xC) + M2C_FIELD(arg1, u32 *, 0xC), sp4, -1);
            temp_r0_5 = M2C_FIELD(arg1, u32 *, 0xC) + sp4;
            if ((u32) M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), u32 *, 0x10) >= temp_r0_5) {
                M2C_FIELD(arg1, u32 *, 0xC) = temp_r0_5;
            }
        } else {
            M2C_FIELD(arg1, s8 *, 4) = 1;
        }
    }
    sub_main_00179A9C(&sp10, &sp50);
    temp_r0_6 = *arg2;
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32 *), 0x1C)(temp_r0_6, &sp10);
    sub_main_00163CD0(&sp10);
    sub_main_0017328C(&sp50);
    sub_main_0018627C(&sp70);
}
