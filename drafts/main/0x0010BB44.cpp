//! 0x0010BB44 sub_main_0010BB44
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" u8 *sub_main_00113914(void);
extern "C" s32 sub_main_001139DC(u8 *, u8 *, u8 *);
extern "C" u8 *sub_main_00113CA0(u8 *, u8 **, int);
extern "C" u8 *sub_main_001149B0(u8 *, u8 *, u8 *);
extern "C" u8 *sub_main_00115094(u8 *, s32, s32);
extern "C" s32 sub_main_0011F074(...);
extern "C" u8 *sub_main_001235A8(int, u8 **);
extern "C" s8 sub_main_00128768(u8 *);
extern "C" s32 sub_main_0012BCA4(int);










extern s32 data_005DF9A4;
extern s32 data_005DF9B8;
extern u8 *data_0062F7D8;
extern u8 *data_0062F7DC;

extern "C" u8 *sub_main_0010BB44(s32 unused, u8 *arg0, u8 **arg1) {
    s32 temp_sb;
    s32 temp_sl;
    s32 temp_sl_c;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;

    if (data_0062F7D8 != 0) {
        sub_main_0011F074(0, 0); return ; }
    data_0062F7D8 = arg0;
    temp_sl = sub_main_0012BCA4(0xD);
    temp_sl_c = temp_sl;
    temp_sb = sub_main_0012BCA4(0x195);
    if (M2C_FIELD(*arg1, s32 (**)(u8 **), 0x18)(arg1) == 0) {
        sub_00126174(0, 0, 0);
    }
    var_r0 = sub_main_001235A8(8, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_main_00113914();
    }
    M2C_FIELD(arg0, u8 **, 0x1C) = var_r0;
    if (M2C_FIELD(*arg1, s32 (**)(u8 **), 0x18)(arg1) == 0) {
        sub_00126174(0, 0, 0);
    }
    var_r0_2 = sub_main_001235A8(0x52D0, arg1);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_00113CA0(var_r0_2, arg1, 0);
    }
    M2C_FIELD(arg0, u8 **, 0xC) = var_r0_2;
    if (M2C_FIELD(*arg1, s32 (**)(u8 **), 0x18)(arg1) == 0) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = sub_main_001235A8(0x1C, arg1);
    if (temp_r0 != 0) {
        if (data_0062F7DC != 0) {
            sub_main_0011F074(0, 0, 0);
        }
        data_0062F7DC = temp_r0;
        M2C_FIELD(temp_r0, s32 **, 4) = &data_005DF9B8;
        M2C_FIELD(temp_r0, s32 **, 8) = &data_005DF9A4;
        temp_r0_2 = sub_main_001235A8(0x50, arg1);
        if (temp_r0_2 != 0) {
            sub_main_001139DC(temp_r0_2, temp_r0 + 4, temp_r0 + 8);
        }
        M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0, u8 **, 0) = arg0;
        M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
    }
    if (M2C_FIELD(*arg1, s32 (**)(u8 **), 0x18)(arg1) == 0) {
        sub_00126174(0, 0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x2E) = 0;
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0) = 0x55D;
    M2C_FIELD(arg0, s8 *, 6) = 1;
    M2C_FIELD(arg0, s8 *, 4) = 0x1A;
    M2C_FIELD(arg0, s8 *, 5) = sub_main_00128768(arg0);
    var_r0_3 = sub_main_001235A8(0xD8, arg1);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_00115094(var_r0_3, temp_sl_c, temp_sb);
    }
    M2C_FIELD(arg0, u8 **, 0x20) = var_r0_3;
    if (M2C_FIELD(*arg1, s32 (**)(u8 **), 0x18)(arg1) == 0) {
        sub_00126174(0, 0, 0);
    }
    var_r0_4 = sub_main_001235A8(0x8208, arg1);
    if (var_r0_4 != 0) {
        var_r0_4 = sub_main_001149B0(var_r0_4, arg0, M2C_FIELD(arg0, u8 **, 0x20));
    }
    M2C_FIELD(arg0, u8 **, 0x24) = var_r0_4;
    if (M2C_FIELD(*arg1, s32 (**)(u8 **), 0x18)(arg1) == 0) {
        sub_00126174(0, 0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    M2C_FIELD(arg0, s8 *, 0x33) = 0;
    M2C_FIELD(arg0, s8 *, 0x32) = 0;
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return arg0;
}
