//@flags: O2
//! 0x00323E74 sub_main_00323E74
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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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


extern "C" s32 sub_main_00323F80(u8 *, s32, int, int);
extern "C" s32 sub_main_00338154(u8 *, s32, u8 *);
extern "C" s32 sub_main_00338360(u8 *);
extern "C" s32 sub_main_00338AD8(u8 *, s32);
extern "C" s32 sub_main_004B2CAC(s32 *);
extern "C" s32 sub_main_004BE6E8(u8 *, s32);






//! 0x00323E74 sub_main_00323E74
static __forceinline void Part1(u8 *obj1, s32 sp0_1, s32 sp4_1) { { s32 * at_6 = & M2C_FIELD ( obj1 , s32 * , 0x18 ) ; * at_6 = sp0_1 ; } { s32 * at_7 = & M2C_FIELD ( obj1 , s32 * , 0x1C ) ; * at_7 = sp4_1 ; } }
extern "C" s32 sub_main_00323E74(u8 *arg0, s32 arg1, u8 *arg2, u8 *arg3, u8 *arg4) {
    s32 sp0;
    s32 sp4;
    s32 temp_r1;
    s32 temp_r7_2;
    s32 temp_sb;
    s8 var_r0;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r7;
    temp_r7 = M2C_FIELD(arg2, u8 **, 0x104);
    if (M2C_FIELD(temp_r7, s32 *, 0x1C) == 0) {
        return arg1;
    }
    {
        s8 *g_6a2 = &M2C_FIELD(arg0, s8 *, 0x6A2);
        (*g_6a2) = 4;
        M2C_FIELD(arg0, s8 *, 0x6A0) = 1;
        M2C_FIELD(arg0, s8 *, 0x6A1) = 1;
        sub_main_004BE6E8(arg2, M2C_FIELD(arg0, s32 *, 0x66C));
        {
            s8 *at_3 = &M2C_FIELD(arg0, s8 *, 0x25);
            *at_3 = 3;
        }
        temp_sb = sub_main_00338AD8(arg0, arg1);
        temp_r0 = M2C_FIELD(arg4, u8 **, 0x80);
        temp_r4 = temp_r0 + 0xF8;
        M2C_FIELD(temp_r0, u8 **, 0x13C) = temp_r7;
        sp0 = M2C_FIELD(arg2, s32 *, 0xD8);
        sp4 = M2C_FIELD(arg2, s32 *, 0xDC);
        temp_r7_2 = sub_main_004B2CAC(&sp0);
        var_r0 = (sub_main_004B2CAC(&sp4) != temp_r7_2) ? 2 : 0;
        M2C_FIELD(temp_r4, s8 *, 0x20) = var_r0;
        sub_main_00338360(temp_r4);
        Part1(temp_r4, sp0, sp4);
        sub_main_00338360(temp_r4);
        {
            s32 *at_8 = &M2C_FIELD(temp_r4, s32 *, 0);
            *at_8 = M2C_FIELD(arg3, s32 *, 0x10);
        }
        {
            s32 *at_9 = &M2C_FIELD(temp_r4, s32 *, 4);
            *at_9 = M2C_FIELD(arg3, s32 *, 0x14);
        }
        M2C_FIELD(temp_r4, u8 *, 0x49) = (u8) M2C_FIELD(arg2, u8 *, 0xB5);
        temp_r1 = sub_main_00338154(temp_r4, temp_sb, arg0);
        M2C_FIELD(temp_r4, s32 *, 0x44) = 0;
        return sub_main_00323F80(arg0, temp_r1, 0, 1);
    }
}
