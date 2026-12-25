//@flags: fpreg
//! DllField:0x00027B5C sub_DllField_00027B5C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "m2c_pmf.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s8 sub_DllField_00001798(int);
extern "C" s32 sub_DllField_00001808(s32, s32, s32, f32);
extern "C" s32 sub_DllField_00001810(s32, u8 *);
extern "C" s32 sub_DllField_00015ACC(u8 *);
#include "m2c_pmf.h"





extern s32 data_DllField_000F3400;

extern "C" void sub_DllField_00027B5C(u8 *arg0) {
    u8 *ptr0;
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    s32 (*var_r2)();
    s32 var_r1;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r3;
    s32 temp_r3_2;
    s8 temp_r8;
    u32 var_r5;
    u8 temp_r0_2;
    u8 **temp_sb;
    s32 *temp_r0;
    f32 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r7;
    temp_r8 = sub_DllField_00001798(1);
    var_r5 = 0;
    {
        u8 * c26_0 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_r7 = M2C_FIELD(c26_0, u8 **, 0xAA4);
    }
    for (; (u32) M2C_FIELD(arg0, u32 *, 0x90) > var_r5; var_r5 += 1) {
        temp_r4 = M2C_FIELD(arg0, u8 * *, 0x8C) + (var_r5 * 0xE4);
        if (M2C_FIELD(temp_r4, u8 *, 0) != 0) {
            temp_r0 = (s32 *)((u8 *)(&data_DllField_000F3400) + 0x104);
            M2C_FIELD(temp_r4, s8 *, 0x10) = temp_r8;
            sp0 = M2C_FIELD(&data_DllField_000F3400, f32 *, 0x104);
            sp4 = M2C_FIELD(temp_r0, f32 *, 4);
            sp8 = M2C_FIELD(temp_r0, f32 *, 8);
            spC = M2C_FIELD(temp_r0, f32 *, 0xC);
            sp10 = M2C_FIELD(temp_r0, f32 *, 0x10);
            sp14 = M2C_FIELD(temp_r0, f32 *, 0x14);
            sp18 = M2C_FIELD(temp_r0, f32 *, 0x18);
            sp1C = M2C_FIELD(temp_r0, f32 *, 0x1C);
            temp_r0_2 = M2C_FIELD(temp_r4, u8 *, 0x1C);
            if ((u32) temp_r0_2 < 4U) {
                temp_r0_3 = (f32 *)((u8 *)(&sp0) + (temp_r0_2 * 8));
                var_r2 = M2C_FIELD(temp_r0_3, s32 (**)(), 0);
                if ((var_r2 != 0) || ((temp_r3 = M2C_FIELD(temp_r0_3, s32 *, 4), ((temp_r3 & 1) != 0)) && (temp_r3 != 0))) {
                    temp_r0_4 = M2C_FIELD(temp_r0_3, s32 *, 4);
                    (((M2cPmfHost *)temp_r4)->*(*(M2cPmf *)&M2C_FIELD(temp_r0_3, u8 *, 0)))();
                }
            } else {
                sub_DllField_00000330(0, 0, 0);
            }
            temp_r3_2 = M2C_FIELD(temp_r4, s32 *, 0xC0);
            if (temp_r3_2 != 0) {
                sub_DllField_00001808(temp_r3_2, M2C_FIELD(temp_r7, s32 *, 0x98), 0, 0.5f);
            }
            if (M2C_FIELD(temp_r4, u8 *, 0xC8) == 1) {
                if (M2C_FIELD(temp_r4, u8 *, 0xC9) == 1) {
                    sub_DllField_00015ACC(temp_r4);
                    M2C_FIELD(temp_r4, u8 *, 0xC9) = 0U;
                }
                ptr0 = M2C_FIELD(temp_r7, u8 **, 0);
                temp_r0_5 = M2C_FIELD(ptr0, s32 (**)(u8 *), 0x4C)(temp_r7);
                temp_sb = M2C_FIELD(temp_r4, u8 ***, 0x2C);
                if (temp_r0_5 == 0 || sub_DllField_00001810(temp_r0_5, temp_r4 + 0xCC) == 0) {
                    var_r1 = 1;
                } else {
                    var_r1 = 0;
                }
                M2C_FIELD(*temp_sb, s32 (**)(u8 **, s32), 0x40)(temp_sb, var_r1);
            }
            if (M2C_FIELD(*M2C_FIELD(temp_r4, u8 ***, 0x2C), s32 (**)(...), 0x44)(M2C_FIELD(temp_r4, u8 ***, 0x2C)) == 0) {
                M2C_FIELD(*M2C_FIELD(temp_r4, u8 ***, 0x2C), s32 (**)(...), 0x114)(M2C_FIELD(temp_r4, u8 ***, 0x2C));
            }
        }
    }
}
