//! 0x003B4DF0 sub_main_003B4DF0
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


extern "C" s32 sub_main_0013A4B4(u8 *, int);
extern "C" s32 sub_main_0014EA9C(int, int, int);
extern "C" s32 sub_main_0014F584(u8 *);
extern "C" s32 sub_main_0014F658(u8 *);
extern "C" s32 sub_main_0014F72C(u8 *);
extern "C" s32 sub_main_0014F93C(u8 *);
extern "C" s32 sub_main_0014FA10(u8 *);
extern "C" s32 sub_main_003B2BBC(s32, int);
extern "C" s32 sub_main_003B2CD0(s32, int);
extern "C" s32 sub_main_003B2CFC(s32, int);
extern "C" s32 sub_main_003B2D28(s32, int);
extern "C" s32 sub_main_003B2E4C(s32, int);
extern "C" s32 sub_main_003B2E78(s32, int);
extern "C" u32 sub_main_004D2A2C(...);














//! 0x003B4DF0 sub_main_003B4DF0
extern "C" void sub_main_003B4DF0(u32 arg2, u32 arg1, u8 * arg0) {
    u8 *arg0_s = arg0;
    u32 arg1_c32;
    s32 var_r5 = arg2;
    arg1_c32 = arg1;
    u32 h2 = arg1_c32;
    u32 temp_r6 = sub_main_004D2A2C(var_r5, h2);
    u32 h1 = temp_r6;
    u32 h5 = h1;
    if (var_r5 >= 0xFCU) {
        var_r5 = 0xFC;
    }
    if (h5 < var_r5) {
        u8 * h4 = arg0;
        u8 * arg0_in = h4;
        u32 temp_sb = sub_main_004D2A2C(arg0_in, 0);
        s32 temp_sb_2 = temp_sb + sub_main_004D2A2C(arg0_in, 1);
        s32 h3 = temp_sb_2;
        s32 temp_sb_3 = h3 + sub_main_004D2A2C(arg0_in, 2);
        s32 temp_sb_4 = temp_sb_3 + sub_main_004D2A2C(arg0_in, 3);
        s32 temp_sb_5 = temp_sb_4 + sub_main_004D2A2C(arg0_in, 4);
        u32 temp_r0 = sub_main_004D2A2C(arg0_in, 5) + temp_sb_5 + (var_r5 - h5);
        if (temp_r0 > 0x1FE) {
            int k1 = 0x1FE;
            var_r5 -= temp_r0 - k1;
        }
    }
    arg1 = arg1_c32;
    switch (arg1) {
    case 0:
        sub_main_003B2BBC(M2C_FIELD(arg0_s, s32 *, 0xC), (u8) var_r5);
        sub_main_0013A4B4(arg0_s, 1);
        return;
    case 1:
        u8 * h0 = arg0_s;
        sub_main_003B2CFC(M2C_FIELD(h0, s32 *, 0xC), (u8) var_r5);
        sub_main_0014F658(arg0_s);
        return;
    case 2:
        sub_main_003B2D28(M2C_FIELD(arg0_s, s32 *, 0xC), (u8) var_r5);
        sub_main_0014F72C(arg0_s);
        return;
    case 3:
        sub_main_003B2E4C(M2C_FIELD(arg0_s, s32 *, 0xC), (u8) var_r5);
        sub_main_0014F93C(arg0_s);
        return;
    case 4:
        sub_main_003B2E78(M2C_FIELD(arg0_s, s32 *, 0xC), (u8) var_r5);
        sub_main_0014FA10(arg0_s);
        return;
    case 5:
        sub_main_003B2CD0(M2C_FIELD(arg0_s, s32 *, 0xC), (u8) var_r5);
        sub_main_0014F584(arg0_s);
        return;
    default:
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
}
