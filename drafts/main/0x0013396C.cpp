//@flags: fpreg
//! 0x0013396C sub_main_0013396C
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


extern "C" s32 sub_main_00133948(s32, int);
extern "C" s32 sub_main_0015EA00(...);
extern "C" void sub_main_00178848(u8 **);
extern "C" s32 sub_main_00182210(u8 *, u8 *);




extern "C" void sub_main_0013396C(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    u8 *arg2_c = arg2;
    s32 twinVec[2];
    s32 sp4;
    u8 *sp8;
    /* compiler-managed */
    s32 spC;
    u8 *sp10;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r1;
    s32 var_r3;
    u8 *var_r0;
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r4;
    s32 h14 = arg1;
    sp4 = h14;
    sp8 = arg2_c;
    temp_r0 = M2C_FIELD(twinVec[1], u8 *, 0x22);
    switch (temp_r0) {
    case 0:
        sub_main_00133948(h14, 3);
    case 3:
        if (!(arg2_c == 0)) {
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xEC);
            if (temp_r0_2 == M2C_FIELD(arg0, u8 **, 0xF4)) {
                goto block_14;
            }
            M2C_FIELD(twinVec[1], u8 **, 0xC) = temp_r0_2;
            u8 * h8 = (u8 *) (twinVec[1]);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xEC), u8 **, 0x10) = h8;
            u32 h6 = twinVec[1];
            M2C_FIELD(arg0, u8 **, 0xEC) = (u8 *) (h6);
            goto block_13;
        }
        if (!(M2C_FIELD(arg0, u8 **, 0xEC) != M2C_FIELD(arg0, u8 **, 0xF4))) {
            M2C_FIELD(arg0, u8 **, 0xEC) = (u8 *) (twinVec[1]);
        } else {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xF0), u8 **, 0xC) = (u8 *) (twinVec[1]);
            u8 * held1 = M2C_FIELD(arg0, u8 **, 0xF0);
            M2C_FIELD(twinVec[1], u8 **, 0x10) = (u8 *) held1;
        }
        M2C_FIELD(arg0, u8 **, 0xF0) = (u8 *) (twinVec[1]);
block_13:
        u32 h3 = M2C_FIELD(arg0, s32 *, 0xF8);
        u32 h10 = h3;
        M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (h10 + 1);
        goto block_28;
block_14:
        M2C_FIELD(arg0, u8 **, 0xEC) = (u8 *) (twinVec[1]);
        u8 * h7 = (u8 *) (twinVec[1]);
        M2C_FIELD(arg0, u8 **, 0xF0) = h7;
        goto block_13;
    case 2:
        if (!(arg2_c == 0)) {
            temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x100);
            if (temp_r0_3 == M2C_FIELD(arg0, u8 **, 0x108)) {
                goto block_23;
            }
            M2C_FIELD(twinVec[1], u8 **, 0xC) = temp_r0_3;
            u8 * first2_2 = (u8 *) (twinVec[1]);
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x100);
            temp_r0_3 = (u8 *) (twinVec[1]);
            M2C_FIELD(temp_r0_2, u8 **, 0x10) = temp_r0_3;
            M2C_FIELD(arg0, u8 **, 0x100) = first2_2;
            goto block_22;
        }
        if (!(M2C_FIELD(arg0, u8 **, 0x100) != M2C_FIELD(arg0, u8 **, 0x108))) {
            M2C_FIELD(arg0, u8 **, 0x100) = (u8 *) (twinVec[1]);
        } else {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x104), u8 **, 0xC) = (u8 *) (twinVec[1]);
            s32 h1 = twinVec[1];
            u8 * h2 = (u8 *) M2C_FIELD(arg0, u8 **, 0x104);
            M2C_FIELD(h1, u8 **, 0x10) = h2;
        }
        M2C_FIELD(arg0, u8 **, 0x104) = (u8 *) (twinVec[1]);
block_22:
        M2C_FIELD(arg0, s32 *, 0x10C) = (s32) (M2C_FIELD(arg0, s32 *, 0x10C) + 1);
        goto block_28;
block_23:
        u8 * first1 = (u8 *) (twinVec[1]);
        u8 * first2 = (u8 *) (twinVec[1]);
        M2C_FIELD(arg0, u8 **, 0x100) = first1;
        M2C_FIELD(arg0, u8 **, 0x104) = first2;
        goto block_22;
    case 1:
        sub_main_00178848(&arg0);
        s32 h4 = twinVec[1];
        temp_r0_4 = M2C_FIELD(h4, s32 *, 0x24);
        if (!(temp_r0_4 >= 0)) {
            s32 h12 = 0 - temp_r0_4;
            temp_r0_5 = h12;
            s32 h5 = temp_r0_5;
            var_r3 = h5 >> 0x1F;
            var_r0 = arg0 - h5;
            var_r1 = (sp4 - var_r3) + ((s64) var_r0 < 0);
        } else {
            s32 h11 = (s32) arg0;
            s32 h13 = h11;
            var_r3 = h13;
            bool h0 = var_r3;
            var_r0 = (u8 *) (temp_r0_4 + h0);
            var_r1 = sp4 + (temp_r0_4 >> 0x1F) + (var_r0 < (u8 *)((u32) temp_r0_4));
        }
        sp8 = var_r0;
        spC = var_r1;
        sp10 = (u8 *)(h4);
        arg2 = arg0 + 0x110;
        u8 * sp8_in = sp8;
        u8 ** h9 = (u8 **) &sp8_in;
        sub_main_0015EA00(&twinVec[0], arg2, h9, (u8 *) var_r3);
    default:
block_28:
        temp_r1 = M2C_FIELD(arg0, u8 **, 0x54);
        temp_r4 = M2C_FIELD(temp_r1, u8 **, 4);
        M2C_FIELD((*M2C_FIELD(temp_r4, s32 **, 0x34) + sub_main_00182210(temp_r4, temp_r1)), s8 *, 0) = 1;
        return;
    }
}
