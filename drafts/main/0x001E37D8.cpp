//@flags: fpreg
//! 0x001E37D8 sub_main_001E37D8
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


extern "C" u8 *sub_main_0019BF60(s32);
extern "C" s32 sub_main_0019BF68(s32);
extern "C" s32 sub_main_0019BF70(s32, u8 *);
extern "C" s32 sub_main_003F6DDC(u8 *, u8 *);
extern "C" s32 sub_main_003F7018(u8 *, u16);
extern "C" s32 sub_main_003FB3A0(u8 *, u8 *, int, int);
extern "C" u8 *sub_main_004E3870(u8 *, s32, int);







extern "C" void sub_main_001E37D8(u8 *arg0, s32 arg1, s32 arg2) {
    s32 arg2_c = arg2;
    s32 var_r1;
    u16 temp_r6;
    u16 temp_r6_c;
    u32 temp_r1;
    u32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6_2;
    u8 *temp_r8;

    temp_r0 = sub_main_0019BF60(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xB78), s32 *, 0x48));
    if ((temp_r0_2 = sub_main_004E3870(temp_r0, arg1, 0)) != 0) {
        temp_r8 = temp_r0 + 0x3400;
        temp_r1 = M2C_FIELD(temp_r8, u32 *, 0x2C8);
        var_r0 = 0;
        if (temp_r1 > 0U) {
loop_2:
            if (M2C_FIELD((temp_r0 + (var_r0 * 0x18)), u16 *, 0x36CC) == M2C_FIELD(temp_r0_2, u16 *, 0x884)) {
                if ((u32) M2C_FIELD(temp_r0, u32 *, 0x36C4) <= var_r0) {
                    M2C_FIELD(temp_r8, u32 *, 0x2C8) = (u32) (temp_r1 - 1);
                }
            } else {
                var_r0 += 1;
                if (temp_r1 > var_r0) {
                    goto loop_2;
                }
            }
        }
        var_r1 = 0x80000 & ~M2C_FIELD(temp_r0_2, s32 *, 4);
        if (var_r1 == 0) {
            var_r1 = (s32) (temp_r0 + 0x3600);
            M2C_FIELD(var_r1, u16 *, 0xAC) = (u16) (M2C_FIELD(var_r1, u16 *, 0xAC) - 1);
        }
        temp_r6 = M2C_FIELD(temp_r0_2, u16 *, 0x10);
        temp_r6_c = temp_r6;
        sub_main_003FB3A0(temp_r0_2, (u8 *) var_r1, 0, 0);
        sub_main_003F7018(temp_r0, temp_r6_c);
    }
    temp_r6_2 = temp_r0 + 0x3400;
    u8 *temp_r6_2_s2BC = temp_r6_2 + 0x2BC;
    sub_main_0019BF68(M2C_FIELD(temp_r6_2_s2BC, s32 *, 0x0));
    if ((arg2_c != 0) && (M2C_FIELD(arg0, u8 *, 0xAE0) != 0)) {
        sub_main_003F6DDC(temp_r0, arg0 + 0xAA0);
        sub_main_0019BF70(M2C_FIELD(temp_r6_2_s2BC, s32 *, 0x0), arg0 + 0xAA0);
    }
}
