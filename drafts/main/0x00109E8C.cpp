//@flags: fpreg
//! 0x00109E8C sub_main_00109E8C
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


extern "C" s32 sub_main_0010E864(u8 *);
extern "C" s32 sub_main_0010FF08(u8 *);
extern "C" s32 sub_main_0010FFCC(u8 *);
extern "C" s32 sub_main_00110094(u8 *);
extern "C" s32 sub_main_00111F08(int);
extern "C" s32 sub_main_00112044(u8 *);
extern "C" s32 sub_main_00112054(u8 *);
extern "C" s32 sub_main_0011B3C0(int, int, int, int, int, s32, s32);
extern "C" s32 sub_main_0011EC74(u8 *);
extern "C" s32 sub_main_0011FD04(u8 *, int);
extern "C" s32 sub_main_0012084C(u8 *);
extern "C" s32 sub_main_0012BABC(u8 *);
extern "C" s32 sub_main_0012CC14(u8 *);
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);















extern s32 data_005F5014;
extern s32 data_00616DE8;
extern s32 data_0062F814;

extern "C" s32 sub_main_00109E8C(u8 *arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_2;
    u32 var_r4;
    u32 var_r4_2;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 *temp_r4;

    sub_main_00112054(arg0);
    temp_r5 = data_0062F814;
    temp_r6 = temp_r5 + 0x88;
    sub_main_00160294(temp_r6);
    var_r4 = 0;
    do {
        if ((temp_r0 = M2C_FIELD((temp_r5 + (var_r4 * 4)), u8 ***, 8)) != 0) {
            M2C_FIELD(*temp_r0, s32 (**)(...), 8)(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 0x20U);
    sub_main_0016035C(temp_r6);
    sub_main_0010FFCC(arg0);
    sub_main_0011B3C0(0, 0, 0, 0, 0, M2C_FIELD(&data_00616DE8, s32 *, 0), M2C_FIELD(&data_00616DE8, s32 *, 4));
    if ((sub_main_00110094(arg0) != 0) || (sub_main_0010FF08(arg0) != 0)) {
        return 0;
    }
    sub_main_00111F08(1);
    if (sub_main_00112044(arg0) != 0) {
        sub_main_0010E864(arg0);
    }
    sub_main_0012084C(arg0);
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x24);
    M2C_FIELD(temp_r4, s8 *, 0x2F) = 0;
    if (arg1 == 0) {
        sub_main_0011FD04(temp_r4, 8);
    }
    M2C_FIELD(&data_005F5014, s8 *, 1) = 0;
    temp_r5_2 = data_0062F814;
    temp_r6_2 = temp_r5_2 + 0x88;
    var_r4_2 = 0;
    sub_main_00160294(arg0);
    do {
        if ((temp_r0_2 = M2C_FIELD((temp_r5_2 + (var_r4_2 * 4)), u8 ***, 8)) != 0) {
            M2C_FIELD(*temp_r0_2, s32 (**)(...), 0xC)(temp_r0_2);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0x20U);
    sub_main_0016035C(temp_r6_2);
    sub_main_0012BABC(arg0);
    sub_main_0012CC14(arg0);
    sub_main_0011EC74(arg0);
    return 1;
}
