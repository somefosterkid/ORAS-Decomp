//@flags: fpreg
//! 0x0010C810 sub_main_0010C810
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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_001176E8(u8 *);
extern "C" s8 sub_main_0012066C(u8 *);
extern "C" s32 sub_main_00120D18(s32, s32);
extern "C" s32 sub_main_00123574(int, s32);
extern "C" s32 sub_main_001235A8(int, s32);
extern "C" s32 sub_main_0012B740(s32, int, s32);
extern "C" u8 *sub_main_001399F0(s32 **);
extern "C" s32 sub_main_001823D8(u8 *);
extern "C" s32 sub_main_003016E0(u8 *, int);










extern s32 data_005E003C;
extern s32 data_005E022C;

extern "C" u8 *sub_main_0010C810(s32 **arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4) {
    s32 arg1_c = arg1;
    s32 *temp_r0_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u8 var_r4;
    u8 var_r4_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r5;

    *arg0 = &data_005E003C;
    temp_r0 = sub_main_001399F0(arg0 + 8);
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
    temp_r5 = temp_r0 - 8;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    temp_r4 = temp_r5 + 0x5C;
    M2C_FIELD(temp_r5, s32 **, 0) = &data_005E022C;
    M2C_FIELD(temp_r5, u8 **, 0x28) = arg4;
    M2C_FIELD(temp_r5, s32 *, 0x5C) = sub_main_00123574(0x10E, arg1_c);
    M2C_FIELD(temp_r4, s32 *, 4) = 9;
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x9E) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x38) = 0;
    var_r0 = sub_main_001235A8(0x28, arg1_c);
    if (var_r0 != 0) {
        var_r0 = sub_main_00120D18(var_r0, arg1_c);
    }
    M2C_FIELD(temp_r5, s32 *, 0x3C) = var_r0;
    var_r0_2 = sub_main_001235A8(0x10, arg1_c);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_0012B740(var_r0_2, 0x100, arg1_c);
    }
    M2C_FIELD(temp_r5, s32 *, 0x40) = var_r0_2;
    var_r0_3 = sub_main_001235A8(0x10, arg1_c);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_main_0012B740(var_r0_3, 0x100, arg1_c);
    }
    M2C_FIELD(temp_r5, s32 *, 0x44) = var_r0_3;
    M2C_FIELD(temp_r5, s32 *, 0x2C) = arg3;
    M2C_FIELD(temp_r5, s32 *, 0x30) = (s32) (*M2C_FIELD(arg4, s32 **, 0x1C) + 0x15000 + 0x394);
    M2C_FIELD(temp_r5, s32 *, 0x34) = (s32) (*M2C_FIELD(arg4, s32 **, 0x1C) + 0x1C800 + 0xD4);
    sub_main_003016E0(temp_r5 + 0x48, 0xA);
    sub_main_001176E8(temp_r5 + 0x52);
    M2C_FIELD(temp_r5, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x70) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x74) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x78) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x80) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x88) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x90) = 0;
    sub_main_001823D8(temp_r5 + 0x94);
    M2C_FIELD(temp_r5, s8 *, 0x9F) = 0;
    M2C_FIELD(temp_r5, s32 *, 0xA8) = 0;
    M2C_FIELD(temp_r5, s32 *, 0xA0) = 0;
    var_r4 = 0;
    M2C_FIELD(temp_r5, s32 *, 0xAC) = 0;
    do {
        if ((u32) var_r4 >= 0xAU) {
            sub_00126174(0, 0);
        } else {
            temp_r0_2 = var_r4 + temp_r5;
            M2C_FIELD(temp_r0_2, s8 *, 0x48) = 0;
            M2C_FIELD((temp_r5 + (var_r4 * 4)), s32 *, 0x6C) = 0;
            if (M2C_FIELD(temp_r0_2, u8 *, 0x94) == 1) {
                M2C_FIELD(temp_r0_2, u8 *, 0x94) = 0U;
            }
        }
        var_r4 += 1;
    } while ((s32) var_r4 < 0xA);
    var_r4_2 = 0;
    do {
        if ((u32) var_r4_2 < 7U) {
            M2C_FIELD((var_r4_2 + temp_r5), s8 *, 0x52) = 0;
        } else {
            sub_00126174(0);
        }
        var_r4_2 += 1;
    } while ((s32) var_r4_2 < 7);
    M2C_FIELD(temp_r5, s32 *, 0x68) = 0;
    sub_main_001823D8(temp_r5 + 0x94);
    temp_r0_3 = M2C_FIELD(arg4, s32 **, 0x1C);
    M2C_FIELD(temp_r5, s32 **, 0x20) = temp_r0_3;
    M2C_FIELD(temp_r5, s32 *, 0x24) = (s32) (*temp_r0_3 + 0x15000 + 0x394);
    M2C_FIELD(temp_r5, s8 *, 4) = sub_main_0012066C(temp_r5);
    M2C_FIELD(temp_r5, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x18) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x1C) = 5;
    
}
