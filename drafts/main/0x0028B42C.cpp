//@flags: fpreg
//! 0x0028B42C sub_main_0028B42C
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_main_00163EB4(...);
extern "C" s32 sub_main_00173464(s32 *, s32 *);
extern "C" s32 sub_main_001765F8(s32 *);
extern "C" u8 *sub_main_001784F0(s32 *);
extern "C" s32 *sub_main_00184910(u32 size);
extern "C" s32 sub_main_0018627C(void* obj);
extern "C" s32 sub_main_002048F8(...);
extern "C" s32 sub_main_00204B90(...);
extern "C" u8 *sub_main_00205560(...);
extern "C" s32 sub_main_00205618(s32 *);
extern "C" s32 sub_main_00205894(s32 *, s32 *);
extern "C" s32 sub_main_0029F5F8(u8 *);
extern "C" s32 sub_main_004AA9EC(s32 *, u8 *);
extern "C" s32 sub_main_004AAA84(u8 *);
extern "C" s32 sub_main_004AABD0(u8 *);
extern "C" s32 sub_main_004AABF4(u8 *);
extern "C" s32 sub_main_004AAC10(u8 *);
extern "C" s32 sub_main_004AAC28(u8 *);


















extern s32 data_005D6034;
extern s32 data_005D78F0;

extern "C" void sub_main_0028B42C(u8 *arg0) {
    struct { s32 *sp8; s32 spC; } spf_8;
    struct { s32 sp74; s32 sp78; } spf_74;
    s32 spF0;
    s32 *temp_r0;
    s32 *temp_r0_4;
    s32 *temp_r6;
    s32 *temp_r7;
    s32 *var_r0;
    s32 *var_r5_2;
    s32 var_r5;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r5_3;
    u8 *temp_r0_5;

    M2C_FIELD(arg0, s32 *, 0x2B4) = sub_main_004AAC28(arg0 + 0x234);
    M2C_FIELD(arg0, s32 *, 0x2B0) = sub_main_004AAC10(arg0 + 0x234);
    sub_main_004AA9EC(&spF0, arg0 + 0x234);
    if ((sub_main_001765F8(&spF0) != 0) && (sub_main_004AABD0(arg0 + 0x234) != 0) && (sub_main_004AAA84(arg0 + 0x234) != 0)) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    sub_main_0018627C(&spF0);
    if (var_r5 != 0) {
        sub_main_001784F0(&spf_74.sp78);
        sub_main_00204B90(&spf_74.sp78, sub_main_004AABF4(arg0 + 0x234));
        sub_main_002048F8(&spf_74.sp78, sub_main_004AAA84(arg0 + 0x234));
        spf_8.sp8 = &data_005D78F0;
        M2C_FIELD(sub_main_001784F0(&spf_8.spC), s32 **, -4) = &data_005D6034;
        sub_main_00205894(&spf_8.spC, &spf_74.sp78);
        spf_74.sp74 = M2C_FIELD(arg0, s32 *, 0x2B4);
        var_r5_2 = M2C_FIELD(arg0, s32 **, 0x1AC);
        temp_r7 = M2C_FIELD(arg0, s32 **, 0x1B8);
        if (var_r5_2 != 0) {
            M2C_FIELD(arg0, s32 **, 0x1AC) = (s32 *) *var_r5_2;
        } else {
            var_r0 = M2C_FIELD(arg0, s32 **, 0x1B0);
            if (var_r0 == M2C_FIELD((arg0 + 0x1B0), s32 **, 4)) {
                temp_r0 = M2C_FIELD(arg0, s32 **, 0x1A8);
                if (temp_r0 == 0) {
                    var_r5_3 = 0x20;
                } else {
                    temp_r0_2 = M2C_FIELD(temp_r0, u32 *, 4);
                    var_r5_3 = temp_r0_2 + (temp_r0_2 >> 1) + (temp_r0_2 >> 3);
                    temp_r0_3 = temp_r0_2 + 0x20;
                    if (temp_r0_3 > var_r5_3) {
                        var_r5_3 = temp_r0_3;
                    }
                }
                temp_r6 = sub_main_00184910(0xC);
                M2C_FIELD(temp_r6, s32 **, 8) = sub_main_00184910(var_r5_3 * 0x78);
                M2C_FIELD(temp_r6, s32 **, 0) = M2C_FIELD(arg0, s32 **, 0x1A8);
                M2C_FIELD(temp_r6, u32 *, 4) = var_r5_3;
                M2C_FIELD(arg0, s32 **, 0x1A8) = temp_r6;
                var_r0 = M2C_FIELD(temp_r6, s32 **, 8);
                M2C_FIELD(arg0, s32 **, 0x1B0) = var_r0;
                M2C_FIELD((arg0 + 0x1B0), u8 **, 4) = (u8 *) (var_r0 + (var_r5_3 * 0x78));
            }
            var_r5_2 = var_r0;
            M2C_FIELD(arg0, s32 **, 0x1B0) = (s32 *) (var_r0 + 0x78);
        }
        temp_r0_4 = var_r5_2 + 8;
        if (temp_r0_4 != 0) {
            M2C_FIELD(var_r5_2, s32 **, 8) = &data_005D78F0;
            temp_r0_5 = sub_main_00205560(temp_r0_4 + 4, &spf_8.sp8 + 4);
            M2C_FIELD(temp_r0_5, s32 *, 0x68) = spf_74.sp74;
            M2C_FIELD(temp_r0_5, s32 **, -4) = &data_005D6034;
        }
        M2C_FIELD(var_r5_2, s32 **, 0) = temp_r7;
        M2C_FIELD(var_r5_2, s32 **, 4) = (s32 *) M2C_FIELD(temp_r7, s32 **, 4);
        *M2C_FIELD(temp_r7, s32 **, 4) = (s32) (var_r5_2);
        M2C_FIELD(temp_r7, s32 **, 4) = var_r5_2;
        M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) (M2C_FIELD(arg0, s32 *, 0x1BC) + 1);
        spf_8.sp8 = &data_005D78F0;
        sub_main_00205618(&spf_8.spC);
        sub_main_00205618(&spf_74.sp78);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x2B0) == 0) && (M2C_FIELD(arg0, s32 *, 0x2B4) == 0)) {
        s32 sp0;
        spf_8.spC = 0x80050003;
        sub_main_00163EB4(arg0 + 0x228, sub_main_00173464(&sp0, &spf_8.spC));
        M2C_FIELD(arg0, s8 *, 0x3B) = 5;
        sub_main_0029F5F8(arg0);
    }
}
