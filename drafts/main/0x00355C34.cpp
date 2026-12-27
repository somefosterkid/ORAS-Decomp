//@flags: fpreg
//! 0x00355C34 sub_main_00355C34
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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
extern "C" u8 ** sub_main_00361EB4(const void *);


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00355E28(u8 *);
extern "C" s32 sub_main_0044FC88(...);
extern "C" s32 sub_main_004C5D84(u8 **, s32, s32 *, u32 *);
extern "C" s32 sub_main_004C77D4(s32);
extern "C" s32 sub_main_004C810C(s32, int);






static __forceinline void Part1(u8 *obj1, u32 sp4_1) {
  u32 sp4_1_s = sp4_1;
 if ( ! ( ( u32 ) ( M2C_FIELD ( obj1 , s32 * , 0x14 ) * M2C_FIELD ( obj1 , s32 * , 0x18 ) ) <= sp4_1 ) ) { M2C_FIELD ( obj1 , u32 * , 0x2C ) = sp4_1_s ; } }
extern "C" u8 **sub_main_00355C34(u8 *arg0) {
    u8 *sp0;
    u32 sp4;
    s32 temp_r0;
    u32 temp_r1_2;
    u32 temp_r6;
    u32 temp_r6_2;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 **var_r0;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r5_2;
    var_r0 = M2C_FIELD(arg0, u8 ***, 8);
    bool kHeld1 = true;
    if (!(var_r0 == 0)) {
        temp_r0 = sub_main_004C810C(M2C_FIELD(arg0, s32 *, 4), 0);
        if (sub_main_004C77D4(temp_r0) == 0) {
            goto block_19;
        }
        sp0 = 0;
        sp4 = 0;
        sub_main_004C5D84(M2C_FIELD(arg0, u8 ***, 8), temp_r0, (s32 *)(&sp0), &sp4);
        u8 * ahead = M2C_FIELD(arg0, u8 **, 0xC);
        { u8 * c26_0 = M2C_FIELD(arg0, u8 **, 0xC); M2C_FIELD(c26_0, s8 *, 0x31) = kHeld1; }
        if ((temp_r1 = M2C_FIELD(arg0, u8 **, 0xC)) != sp0) {
            goto block_14;
        }
        Part1(temp_r1, sp4);
        temp_r5 = M2C_FIELD(arg0, u8 **, 0xC);
        temp_r6 = M2C_FIELD(temp_r5, u32 *, 0x2C);
        if (!((u32) (M2C_FIELD(temp_r5, s32 *, 0x14) * M2C_FIELD(temp_r5, s32 *, 0x18)) > temp_r6)) {
            sub_00126174(0, 0, 0);
        }
        if (M2C_FIELD((M2C_FIELD(temp_r5, s32 *, 0x20) + ((temp_r6 * 0x1C) + 0x18)), s32 *, 0) == 0) {
            s8 kept = 1;
            { u8 * c38_0 = M2C_FIELD(arg0, u8 **, 0xC); M2C_FIELD(c38_0, s8 *, 0x30) = kept; }
            temp_r5_2 = M2C_FIELD(arg0, u8 **, 0xC);
            temp_r6_2 = M2C_FIELD(temp_r5_2, u32 *, 0x2C);
            if (!((u32) (M2C_FIELD(temp_r5_2, s32 *, 0x14) * M2C_FIELD(temp_r5_2, s32 *, 0x18)) > temp_r6_2)) {
                sub_00126174(0, 0, 0);
            }
            if (M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x20) + ((temp_r6_2 * 0x1C) + 0xD)), u8 *, 0) != 0) {
                temp_r0_5 = M2C_FIELD(arg0, u8 ***, 8);
                sub_main_0044FC88(M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 0x10)(temp_r0_5), 0, -1, 0);
                return (u8 **)1;
            } else {
                temp_r0_3 = sub_main_00361EB4(arg0);
            }
            sub_main_0044FC88(M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0xC)(temp_r0_3), 0, -1, 0);
            return (u8 **)1;
        }
        sub_main_00355E28(arg0);
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 8);
        sub_main_0044FC88(M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 8)(temp_r0_2), 0, -1, 0);
        var_r0 = (u8 **)1;
    }
    return var_r0;
block_14:
    ;
    temp_r0_4 = M2C_FIELD(temp_r1, u8 **, 0x34);
    if (temp_r0_4 != sp0) {
        goto block_19;
    }
    if (!(temp_r0_4 == 0)) {
        M2C_FIELD(temp_r1, s8 *, 0x33) = 0;
        M2C_FIELD(arg0, u8 **, 0xC) = temp_r0_4;
        M2C_FIELD(temp_r0_4, s8 *, 0x30) = 0;
        { u8 * c70_0 = M2C_FIELD(arg0, u8 **, 0xC); M2C_FIELD(c70_0, s8 *, 0x32) = 0; }
        u32 ahead_2 = M2C_FIELD(temp_r1, u32 *, 0x38);
        { s8 *at_3 = &M2C_FIELD(arg0, s8 *, 0x25); *at_3 = 1; }
        temp_r1_2 = ahead_2;
        if ((u32) (M2C_FIELD(temp_r0_4, s32 *, 0x14) * M2C_FIELD(temp_r0_4, s32 *, 0x18)) <= temp_r1_2) {
            goto block_18;
        }
        M2C_FIELD(temp_r0_4, u32 *, 0x2C) = temp_r1_2;
    }
block_18:
    ;
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 8);
    sub_main_0044FC88(M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 0x10)(temp_r0_5), 0, -1, 0);
    return (u8 **)1;
block_19:
    ;
    return 0;
}
