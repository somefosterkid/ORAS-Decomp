//! 0x004223CC sub_main_004223CC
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


extern "C" s32 sub_main_0014649C(...);
extern "C" s32 sub_main_001464C4(...);
extern "C" s32 sub_main_001467B4(...);
extern "C" s32 sub_main_00147190(...);
extern "C" s32 **sub_main_00162530(...);
extern "C" s32 sub_main_00162924(...);
extern "C" s32 *sub_main_00173464(...);
extern "C" s32 **sub_main_0018490C(...);
extern "C" s32 sub_main_00186220(...);
extern "C" s32 sub_main_0018627C(...);
extern "C" s32 sub_main_002B03E4(...);











extern s32 data_005A587C;
extern s32 data_005DFC90;

extern "C" void sub_main_004223CC(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, f32 arg4) {
    s32 sp0;                                        /* compiler-managed */
    f32 sp4;
    s32 sp8;
    s32 sp10[3];
    s32 sp1C;
    s32 sp20;
    s32 sp2C[7];
    s32 sp30;
    s32 **temp_r0;
    s32 **var_r0;
    u8 **temp_r6;
    u8 **temp_r6_c;

    if ((M2C_FIELD(arg1, u8 *, 0) != 0) && (M2C_FIELD(arg1, u8 *, 3) == 0)) {
        M2C_FIELD(arg1, u8 *, 3) = 1U;
        M2C_FIELD(arg1, s32 ***, 0x128) = 0;
        var_r0 = sub_main_0018490C(0x78);
        if (var_r0 != 0) {
            var_r0 = sub_main_00162530(var_r0, 0);
        }
        sp0 = arg3;
        sp4 = arg4;
        sp8 = 0;
        sub_main_002B03E4(&sp2C[0], M2C_FIELD(arg1, s32 *, 0x138), var_r0, arg2);
        M2C_FIELD(sp10, s32 *, 0) = M2C_FIELD(&sp2C[0], s32 *, 0);
        M2C_FIELD(sp10, s32 *, 4) = (s32) M2C_FIELD(&sp2C[0], s32 *, 4);
        M2C_FIELD(sp10, s32 *, 8) = (s32) M2C_FIELD(&sp2C[0], s32 *, 8);
        sp1C = 0x10001;
        if (sp10[0] == *sub_main_00173464(&sp20, &sp1C)) {
            sub_main_00186220(&sp30, arg3);
            sub_main_00162924(0);
            sub_main_0018627C(&sp30);
            M2C_FIELD(arg1, s32 ***, 0x128) = var_r0;
            temp_r0 = sub_main_0018490C(0x14);
            if (temp_r0 != 0) {
                M2C_FIELD(temp_r0, u8 **, 4) = arg1;
                M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(&data_005A587C, s32 *, 0);
                M2C_FIELD((temp_r0 + 8), s32 *, 4) = (s32) M2C_FIELD(&data_005A587C, s32 *, 4);
                M2C_FIELD(temp_r0, s32 **, 0) = &data_005DFC90;
                M2C_FIELD(temp_r0, s32 ***, 0x10) = var_r0;
                sub_main_001464C4(var_r0, 2);
                sub_main_0014649C(var_r0, temp_r0, 0, 1);
            }
        } else {
            temp_r6 = M2C_FIELD(arg1, u8 ***, 0x1B8);
            temp_r6_c = temp_r6;
            if (temp_r6_c != 0) {
                M2C_FIELD(*temp_r6_c, s32 (**)(u8 **, s32 *, s32), 4)(temp_r6_c, sp10, sub_main_001467B4(sp10));
            }
            M2C_FIELD(arg1, s32 ***, 0x128) = 0;
            M2C_FIELD(arg1, u8 *, 3) = 0U;
            if (var_r0 != 0) {
                M2C_FIELD(*var_r0, s32 (**)(s32 **), 4)(var_r0);
            }
        }
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(sp10, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(sp10, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(sp10, s32 *, 8);
        return;
    }
    sp0 = 0;
    sub_main_00147190(arg0, &sp0, 0);
}
