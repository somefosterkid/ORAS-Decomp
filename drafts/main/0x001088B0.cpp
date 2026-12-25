//@flags: fpreg
//! 0x001088B0 sub_main_001088B0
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


extern "C" s32 sub_main_0010EECC(...);
extern "C" u32 sub_main_0010EEE4(...);
extern "C" s32 sub_main_0010EF34(...);
extern "C" s32 sub_main_00110814(...);
extern "C" u8 **sub_main_001109EC(...);
extern "C" u8 **sub_main_0011C428(...);
extern "C" s32 sub_main_0011CA10(...);
extern "C" u8 **sub_main_0011CA2C(...);
extern "C" s32 sub_main_0011F074(...);
extern "C" u8 **sub_main_001235A8(...);
extern "C" s32 sub_main_00128E4C(...);
extern "C" s32 sub_main_0012BB4C(...);
extern "C" s32 sub_main_00133218(...);
extern "C" s32 sub_main_00146078(...);














extern u8 *data_0062F7C0;
extern s32 data_00989680;

extern "C" u8 *sub_main_001088B0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;

    if (data_0062F7C0 != 0) {
        sub_main_0011F074(0, 0); return ; }
    data_0062F7C0 = arg0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    if (sub_main_0010EF34() != 2) {
        if ((sub_main_0010EEE4() >> 0x1F) != 0) {
            sub_main_00146078();
        }
loop_5:
        if (sub_main_0010EF34() != 2) {
            if (sub_main_0010EF34() == 3) {
                sub_main_00146078();
            }
            sub_main_00133218(&data_00989680, 0);
            goto loop_5;
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC) = sub_main_0010EECC();
    var_r0 = sub_main_001235A8(0x18, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_main_0011C428();
    }
    M2C_FIELD(arg0, u8 ***, 8) = var_r0;
    sub_main_00110814(var_r0, M2C_FIELD(arg0, s32 *, 0xC));
    var_r0_2 = sub_main_001235A8(0x78, arg1);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_0011CA2C(var_r0_2, arg1, 0xA7, 1);
    }
    M2C_FIELD(arg0, u8 ***, 0) = var_r0_2;
    if (arg3 != 0) {
        temp_r0 = sub_main_0012BB4C(arg2, sub_main_0011CA10(var_r0_2, 0), 0x80);
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
        sub_main_00128E4C(M2C_FIELD(arg0, u8 ***, 0), 0, temp_r0);
        var_r0_3 = sub_main_001235A8(0x18, arg1);
        if (var_r0_3 != 0) {
            goto block_17;
        }
    } else {
        temp_r0_2 = sub_main_0012BB4C(arg2, sub_main_0011CA10(var_r0_2, 1), 0x80);
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
        sub_main_00128E4C(M2C_FIELD(arg0, u8 ***, 0), 1, temp_r0_2);
        var_r0_3 = sub_main_001235A8(0x18, arg1);
        if (var_r0_3 != 0) {
block_17:
            var_r0_3 = sub_main_0011C428();
        }
    }
    M2C_FIELD(arg0, u8 ***, 0x10) = var_r0_3;
    sub_main_00110814(var_r0_3, M2C_FIELD(arg0, s32 *, 0x14));
    var_r0_4 = sub_main_001235A8(0x10, arg1);
    if (var_r0_4 != 0) {
        var_r0_4 = sub_main_001109EC(var_r0_4, M2C_FIELD(arg0, u8 ***, 0x10), M2C_FIELD(arg0, u8 ***, 8));
    }
    M2C_FIELD(arg0, u8 ***, 4) = var_r0_4;
    M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x10), s32 (**)(...), 0x28)(M2C_FIELD(arg0, u8 ***, 0x10));
    M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 8), s32 (**)(...), 0x28)(M2C_FIELD(arg0, u8 ***, 8));
    M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 4), s32 (**)(...), 0x28)(M2C_FIELD(arg0, u8 ***, 4));
    return arg0;
}
