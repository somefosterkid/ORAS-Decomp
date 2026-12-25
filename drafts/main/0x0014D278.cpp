//! 0x0014D278 sub_main_0014D278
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


extern "C" u8 **sub_main_0010018C(...);
extern "C" u8 **sub_main_0012BB30(...);
extern "C" s32 sub_main_00134F10(...);
extern "C" s32 sub_main_00134F44(...);
extern "C" u8 **sub_main_00166880(...);
extern "C" s32 sub_main_001680AC(...);






extern u8 data_006173B4[];
extern M2C_UNK32 data_006173B8;
extern s32 data_006173F0;
extern s32 sub_main_00168084;

extern "C" void sub_main_0014D278(u8 *arg0, u8 *arg1, s32 arg2, u8 *arg3, s32 arg4, s32 arg5, f32 arg6, s32 arg7, s32 arg8) {
    u8 *arg0_c = arg0;
    u8 *sp0;
    M2C_UNK32 sp4;
    u8 **sp8;
    s32 var_r2;
    s32 var_r3;
    s32 temp_r1;
    s32 temp_r1_c;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r7;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 *temp_sl;

    temp_r7 = M2C_FIELD(arg1, u8 ***, 4);
    M2C_FIELD(arg0_c, u8 **, 0xCC) = arg1;
    M2C_FIELD((arg0_c + 0xCC), s32 *, 4) = arg2;
    sp0 = data_006173B4;
    sp4 = data_006173B8;
    sub_main_00134F10(arg0_c);
    sub_main_00134F44(M2C_FIELD(arg0_c, M2C_UNK32 *, 0xD0));
    M2C_FIELD(arg0_c, f32 *, 0) = arg6;
    var_r0 = sub_main_0012BB30(temp_r7, 0xA0, M2C_FIELD(*temp_r7, s32 (**)(u8 **), 0x1C)(temp_r7), 1);
    if (var_r0 != 0) {
        var_r0 = sub_main_00166880(arg0_c);
    }
    M2C_FIELD(arg0_c, u8 ***, 0x10) = var_r0;
    temp_r0 = M2C_FIELD(arg3, u8 ***, 0x14);
    sp8 = temp_r0;
    temp_r1 = M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32, s32, s32), 8)(temp_r0, 0x626C7974, M2C_FIELD(arg3, s32 *, 0xC) + (arg4 << 6), 0);
    temp_r1_c = temp_r1;
    var_r3 = 0;
    if (arg8 != 0) {
        var_r3 = 1;
    }
    if (M2C_FIELD(*var_r0, s32 (**)(u8 **, s32, u8 **, s32), 8)(var_r0, temp_r1_c, sp8, var_r3) != 0) {
        M2C_FIELD(&data_006173F0, s32 *, 0x94) = (s32) *M2C_FIELD(&data_006173F0, s32 **, 0);
        if (arg5 == 0) {
            M2C_FIELD(&data_006173F0, u8 ***, 0xA8) = 0;
        } else {
            var_r0_2 = sub_main_0012BB30(temp_r7, (arg5 * 0x2C) + 8, M2C_FIELD(*temp_r7, s32 (**)(u8 **), 0x1C)(temp_r7), 1);
            if (var_r0_2 != 0) {
                temp_r0_2 = var_r0_2 + 8;
                temp_sl = (u8 *) (temp_r0_2 - 8);
                M2C_FIELD(temp_sl, s32 *, 0) = 0x2C;
                M2C_FIELD(temp_sl, s32 *, 4) = arg5;
                var_r0_2 = sub_main_0010018C(temp_r0_2, &sub_main_00168084, 0x2C, arg5);
            }
            M2C_FIELD(&data_006173F0, u8 ***, 0xA8) = var_r0_2;
        }
        M2C_FIELD(&data_006173F0, s8 *, 5) = 1;
        M2C_FIELD(&data_006173F0, s8 *, 6) = 1;
        M2C_FIELD(&data_006173F0, s8 *, 7) = 0;
        M2C_FIELD(&data_006173F0, s8 *, 4) = 1;
        M2C_FIELD(&data_006173F0, s8 *, 8) = 1;
        M2C_FIELD(&data_006173F0, s32 *, 0xB4) = 3;
        M2C_FIELD(&data_006173F0, s32 *, 0xAC) = arg5;
        M2C_FIELD(&data_006173F0, u8 **, 0xBC) = arg3;
        M2C_FIELD(&data_006173F0, s32 *, 0xC8) = 0;
        if (arg7 != 0) {
            if (arg8 != 0) {
                var_r2 = 1;
            } else {
                var_r2 = 0;
            }
            sub_main_001680AC(&data_006173F0, temp_r7, var_r2);
        }
        sub_main_00134F10(sp0);
        sub_main_00134F44(sp4);
        return;
    }
loop_17:
    if (M2C_FIELD(&data_006173F0, s32 (**)(), 0x6C) != 0) {
        M2C_FIELD(&data_006173F0, s32 (**)(), 0x6C)();
    }
    goto loop_17;
}
