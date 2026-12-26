//@flags: fpreg
//! 0x004421F8 sub_main_004421F8
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_00165F10(...);
extern "C" s32 sub_main_0017A868(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_00442098(...);




//! 0x004421F8 sub_main_004421F8
static __forceinline void Call1(u8 * const &a0) { sub_main_00165F10(a0, 0); }
extern "C" s32 sub_main_004421F8(u8 *arg0, s32 arg1, u32 arg2, u8 *arg3, s32 arg4) {
  u8 * arg0_l = arg0;
  s32 arg1_l = arg1;
  u32 arg2_l = arg2;
  u8 * arg3_l = arg3;
  s32 arg4_l = arg4;
    u8 *arg0_c = arg0_l;
    u8 *temp_r5;
    s32 temp_r3;
    u32 var_r4;
    u8 *var_r1;
    sub_main_00442098(arg0_c, arg3_l);
    u8 *arg0_in1 = arg0_c;
    if (M2C_FIELD(arg3_l, s32 *, 0x1C) == 5) {
        {
            u8 * rc = M2C_FIELD(arg0_in1, u8 **, 0x20);
            var_r1 = rc;
        }
        if (var_r1 != (arg0_in1 + 0x20)) {
loop_2:
            if (M2C_FIELD(var_r1, s32 *, -4) & 0x80000000) {
                var_r1 = M2C_FIELD(var_r1, u8 **, 0);
                u8 *arg0_20 = arg3_l + 0x20;
                if (var_r1 == (arg0_20)) {
                    /* Duplicate return node #11. Try simplifying control flow for better match */
                    return 0;
                }
                goto loop_2;
            }
            u8* a_76 ;
            a_76 = var_r1;
            M2C_FIELD(var_r1, s32 *, -4) = (s32) (M2C_FIELD(a_76, s32 *, -4) & ~0xC0000000);
            Call1(arg0_in1 + 0x1C);
            goto block_6;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
block_6:
    var_r4 = 0;
    while (1) {
        temp_r5 = M2C_FIELD((arg0_in1 + (var_r4 * 4)), u8 **, 4);
        if (!(M2C_FIELD(temp_r5, s32 *, 0xC90) & 0x40000000)) {
            if (0xC80U < ((u8) arg2_l)) {
                goto block_10;
            }
            sub_main_00300CDC(temp_r5 + 0x10, arg1_l, ( arg2_l));
            u32 flag_bits = (M2C_FIELD(temp_r5, s32 *, 0xC90) & 0xC0000000) | 0x40000000;
            temp_r3 = (arg2_l & ~0xC0000000) | flag_bits;
            M2C_FIELD(temp_r5, s32 *, 0xC90) = temp_r3;
            CopyBlockTo<u32, 4>((u32 *) &M2C_FIELD(temp_r5, s32 *, 0), (const u32 *) &M2C_FIELD(arg3_l, s32 *, 0));
            M2C_FIELD(temp_r5, s32 *, 0xC90) = (s32) ((temp_r3 & ~0x80000000) | (arg4_l << 0x1F));
            sub_main_0017A868(arg0_in1 + 0x1C, arg0_in1 + 0x20, temp_r5 + 0xC00 + 0x94);
            return 1;
        }
block_10:
        var_r4 += 1;
        if (var_r4 >= 5U) {
            return 0;
        }
    }
}
