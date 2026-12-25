//! 0x003D7D78 sub_main_003D7D78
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


extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0019BF60(u8 *);
extern "C" s32 sub_main_0019C360(u8 *);
extern "C" s32 sub_main_0019C440(s32, u16);
extern "C" s32 sub_main_0019C468(s32, u16);
extern "C" s32 sub_main_0019C470(s32);
extern "C" s32 sub_main_001E7214(s32, u8 *);
extern "C" s32 sub_main_003D6C64(s32, u8 *);
extern "C" s32 sub_main_003F5B1C(...);
extern "C" s32 sub_main_003F63EC(...);










extern "C" s32 sub_main_003D7D78(u8 *arg0, u8 *arg1) {
    u8 *arg0_c = arg0;
    u8 *arg1_c = arg1;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r7;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r8;

    temp_r8 = M2C_FIELD(arg1_c, u8 **, 0x48);
    var_r7 = 0;
    temp_r6 = sub_main_0019C360(temp_r8);
    temp_r0 = M2C_FIELD(arg0_c, s32 *, 0x18);
    switch (temp_r0) {
    case 0:
        {
        goto block_5;
        }
        break;
    case 1:
        {
        goto block_12;
        }
        break;
    case 2:
        {
        goto block_29;
        }
        break;
    }
    if (temp_r0 != 3) {
        goto block_35;
    }
    goto block_34;
block_5:
    temp_r0_2 = M2C_FIELD(temp_r8, s32 *, 0x174);
    M2C_FIELD(arg0_c, s32 *, 0x1C) = temp_r0_2;
    if (temp_r0_2 != 0) {
        goto block_7;
    }
    sub_main_0011F074(0, 0, 0);
block_7:
    if (M2C_FIELD(arg0_c, u8 *, 0x25) != 0) {
        goto block_9;
    }
    sub_main_003F5B1C(sub_main_0019BF60(temp_r8));
block_9:
    if (M2C_FIELD(arg0_c, u8 *, 0x24) != 1) {
        goto block_11;
    }
    sub_main_0019C468(M2C_FIELD(arg0_c, s32 *, 0x1C), M2C_FIELD(arg0_c, u16 *, 0x20));
block_11:
    var_r0 = M2C_FIELD(arg0_c, s32 *, 0x18) + 1;
    goto block_28;
block_12:
    if (sub_main_0019C440(M2C_FIELD(arg0_c, s32 *, 0x1C), M2C_FIELD(arg0_c, u16 *, 0x22)) == 0) {
        goto block_14;
    }
    sub_main_0019C468(M2C_FIELD(arg0_c, s32 *, 0x1C), M2C_FIELD(arg0_c, u16 *, 0x22));
    M2C_FIELD(arg0_c, s32 *, 0x18) = 2;
    goto block_35;
block_14:
    temp_r0_3 = sub_main_003D6C64(M2C_FIELD(arg0_c, s32 *, 0x1C), arg1_c);
    switch (temp_r0_3) {
    case 0:
        {
        goto block_35;
        }
        break;
    case 1:
        {
        goto block_18;
        }
        break;
    }
    if (temp_r0_3 != 2) {
        goto block_35;
    }
    goto block_23;
block_18:
    if (temp_r6 == 0) {
        goto block_20;
    }
    goto block_21;
block_20:
    goto block_22;
block_21:
    sub_main_0019C470(temp_r6);
block_22:
    M2C_FIELD(arg0_c, s32 *, 0x18) = 2;
    goto block_35;
block_23:
    if (temp_r6 == 0) {
        goto block_25;
    }
    goto block_26;
block_25:
    goto block_27;
block_26:
    sub_main_0019C470(temp_r6);
block_27:
    var_r0 = 3;
block_28:
    M2C_FIELD(arg0_c, s32 *, 0x18) = var_r0;
    goto block_35;
block_29:
    temp_r0_4 = M2C_FIELD(M2C_FIELD(arg1_c, u8 **, 0x1C), u8 **, 0x1E4);
    temp_r1 = M2C_FIELD(temp_r0_4, u8 **, 0x1C);
    if (temp_r1 == 0) {
        goto block_36;
    }
    M2C_FIELD(temp_r0_4, u8 **, 0x1C) = 0;
        {
            s8 *at_4 = &M2C_FIELD(temp_r1, s8 *, 0x25);
            *at_4 = 1;
        }
    sub_main_001E7214(M2C_FIELD(arg1_c, s32 *, 0x18), temp_r1);
    if (temp_r6 == 0) {
        goto block_32;
    }
    goto block_33;
block_32:
    goto block_34;
block_33:
    sub_main_0019C470(temp_r6);
block_34:
    var_r7 = 1;
block_35:
    return var_r7;
block_36:
    sub_main_003F63EC(sub_main_0019BF60(temp_r8));
    goto block_34;
}
