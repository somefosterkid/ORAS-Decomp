//@flags: O2
//! DllWazaOboe:0x00004700 sub_DllWazaOboe_00004700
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


extern "C" s32 sub_DllWazaOboe_000001A8(u8 *, s32, s32, s32, int);
extern "C" s32 sub_DllWazaOboe_000001B8(u8 *, s32, s32, s32, s32, int, int, int, int, int, int);
extern "C" s32 sub_DllWazaOboe_00000228(u8 *, s32, s32);
extern "C" u32 sub_DllWazaOboe_000002B8(s32, u8);
extern "C" u32 sub_DllWazaOboe_00000748(s32, u8);
extern "C" u32 sub_DllWazaOboe_00000750(s32, u8);
extern "C" u8 sub_DllWazaOboe_00000758(int, int);







extern s32 data_DllWazaOboe_000071B4;
extern s32 data_DllWazaOboe_00009FC4;

//! DllWazaOboe:0x00004700 sub_DllWazaOboe_00004700
extern "C" void sub_DllWazaOboe_00004700(u8 *arg0, s32 arg1) {
    u8 *arg0_c = arg0;
    s32 sp1C;
    s32 temp_sb;
    s32 temp_sb_c;
    s32 temp_sl;
    int var_r8;
    u8 temp_r7;
    u8 temp_r7_c;
    u8 var_r6;
    u8 var_r7;
    u8 *temp_r5;

    s32* p_data_DllWazaOboe_000071B432 = &data_DllWazaOboe_000071B4;

    temp_r5 = (u8 *) ((s32 *)((u8 *)(&(*p_data_DllWazaOboe_000071B432)) + (arg1 * 0x30)));
    if (arg1 == 4) {
        var_r8 = M2C_FIELD(&data_DllWazaOboe_00009FC4, u16 *, 0);
        var_r6 = (u8) sub_DllWazaOboe_00000758(var_r8, 0);
        var_r7 = var_r6;
    } else {
        temp_sl = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14);
        temp_r7 = M2C_FIELD(temp_r5, u8 *, 0);
        temp_r7_c = temp_r7;
        var_r8 = sub_DllWazaOboe_000002B8(temp_sl, temp_r7_c);
        var_r6 = sub_DllWazaOboe_00000748(temp_sl, temp_r7_c);
        var_r7 = sub_DllWazaOboe_00000750(temp_sl, temp_r7_c);
    }
    if (var_r8 != 0) {
        sp1C = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x10);
        temp_sb = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 4);
        temp_sb_c = temp_sb;
        sub_DllWazaOboe_000001B8(arg0_c + 0x1C, M2C_FIELD(arg0_c, s32 *, 0x24), temp_sb_c, sp1C, M2C_FIELD(temp_r5, s32 *, 0xC), 0x1D, (s32) var_r6, 2, 0, 1, 1);
        sub_DllWazaOboe_000001B8(arg0_c + 0x1C, M2C_FIELD(arg0_c, s32 *, 0x24), temp_sb_c, sp1C, M2C_FIELD(temp_r5, s32 *, 0x10), 0x1C, (s32) var_r7, 2, 0, 1, 1);
        sub_DllWazaOboe_000001A8(arg0_c + 0x1C, M2C_FIELD(arg0_c, s32 *, 0x24), M2C_FIELD(temp_r5, s32 *, 0x14), temp_sb_c, 0x1B);
        sub_DllWazaOboe_000001A8(arg0_c + 0x1C, M2C_FIELD(arg0_c, s32 *, 0x24), M2C_FIELD(temp_r5, s32 *, 0x18), temp_sb_c, 0x1E);
        return;
    }
    sub_DllWazaOboe_00000228(arg0_c + 0x1C, M2C_FIELD(arg0_c, s32 *, 0x24), M2C_FIELD(temp_r5, s32 *, 0xC));
    sub_DllWazaOboe_00000228(arg0_c + 0x1C, M2C_FIELD(arg0_c, s32 *, 0x24), M2C_FIELD(temp_r5, s32 *, 0x10));
    sub_DllWazaOboe_00000228(arg0_c + 0x1C, M2C_FIELD(arg0_c, s32 *, 0x24), M2C_FIELD(temp_r5, s32 *, 0x10));
    sub_DllWazaOboe_00000228(arg0_c + 0x1C, M2C_FIELD(arg0_c, s32 *, 0x24), M2C_FIELD(temp_r5, s32 *, 0x14));
    sub_DllWazaOboe_00000228(arg0_c + 0x1C, M2C_FIELD(arg0_c, s32 *, 0x24), M2C_FIELD(temp_r5, s32 *, 0x18));
}
