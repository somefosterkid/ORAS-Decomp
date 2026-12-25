//! 0x003B5588 sub_main_003B5588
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


extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0011F5FC(...);
extern "C" u8 sub_main_001532E0(...);
extern "C" s32 sub_main_00153318(...);
extern "C" s32 sub_main_003B0EA8(u8);
extern "C" s32 sub_main_003B1108(...);
extern "C" s32 sub_main_003B1378(u8);
extern "C" s32 sub_main_003B3C7C(...);








extern "C" void sub_main_003B5588(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r4_c;
    s32 temp_r4_2;
    u8 temp_r7;
  u8 * arg0_l = arg0;
  s32 arg2_l = arg2;

    temp_r4 = sub_main_00153318(M2C_FIELD(arg0_l, s32 *, 0xC));
    temp_r4_c = temp_r4;
    temp_r7 = sub_main_001532E0(M2C_FIELD(arg0_l, s32 *, 0xC));
    sub_main_003B1108(temp_r4_c);
    temp_r4_2 = sub_main_003B1378(arg2_l);
    if (sub_main_003B0EA8(arg2_l) != arg1) {
        sub_main_0011F074(0, 0, 0);
    }
    if (temp_r4_2 != 0x22) {
        sub_main_0011F5FC(arg0_l, arg1, temp_r7);
        if ((temp_r4_2 != 6) && (temp_r4_2 != 0x13) && (temp_r4_2 != 0x14)) {
            return;
        }
        sub_main_003B3C7C(M2C_FIELD(arg0_l, s32 *, 0xC), 0);
        return;
    }
    sub_main_0011F5FC(arg0_l, arg1, (u8) (temp_r7 + 1));
}
