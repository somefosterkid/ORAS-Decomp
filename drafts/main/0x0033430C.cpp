//! 0x0033430C sub_main_0033430C
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Words6.h"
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


extern "C" s32 _Z14sub_00165F10PvS_(...);
extern "C" s32 sub_main_00174D58(u8);
extern "C" s32 sub_main_001753A4(void);
extern "C" s32 sub_main_00188224(u8 *);
extern "C" s32 sub_main_00188278(...);
extern "C" s32 sub_main_0018C808(...);
extern "C" s32 sub_main_0018CC74(...);
extern "C" s32 sub_main_0032AB08(s32);
extern "C" s32 sub_main_0032F3F8(s32);
extern "C" s32 sub_main_00333E74(u8 *);
extern "C" s32 sub_main_00333FD0(u8 *);











static __forceinline bool Ask1(u8 *arg0) {
    if (!(M2C_FIELD(arg0, u8 *, 0xC) == 0)) {
        return true;
    }
    return false;
}

extern "C" void sub_main_0033430C(u8 *arg0) {
    f32 temp_s16;
    f32 temp_s17;
    s32 temp_r0_4;
    u8 temp_r0;
    u8 temp_r0_5;
    u8 temp_r0_6;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xA0);
    if (!(temp_r0 == 1)) {
        if (temp_r0 != 2) {
            goto block_21;
        }
        goto block_7;
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 **, 0xA4);
    if (temp_r0_2 == 0) {
        goto block_43;
    }
    if (M2C_FIELD(temp_r0_2, s32 *, 0x14) == 0) {
        goto block_43;
    }
    temp_r5 = M2C_FIELD(temp_r0_2, u8 * *, 0x18) - 0x44;
    _Z14sub_00165F10PvS_(temp_r0_2 + 0x14);
    if (temp_r5 == 0) {
        goto block_43;
    }
    M2C_FIELD(arg0, u8 **, 0xA8) = temp_r5;
    M2C_FIELD(arg0, u8 *, 0xA0) = 2U;
    M2C_FIELD(temp_r5, s8 *, 0x14) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x38) = 0;
    temp_r0_3 = arg0 + 0xAC;
    M2C_FIELD(temp_r5, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x40) = 0;
    temp_r5_2 = temp_r5 + 0x1C;
    *(Unk_Words6Data *)&M2C_FIELD(temp_r5, u8 *, 0x1C) = *(Unk_Words6Data *)&M2C_FIELD(arg0, u8 *, 0xAC);
    M2C_FIELD(temp_r5, s32 *, 0x3C) = 0;
block_7:
    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0xA8);
    if (!(M2C_FIELD(temp_r5_3, s32 *, 0x3C) != 0)) {
        temp_r0_4 = sub_main_0032AB08(M2C_FIELD(temp_r5_3, s32 *, 0x24));
        { s32 *at_7 = &M2C_FIELD(temp_r5_3, s32 *, 0x3C); *at_7 = temp_r0_4; }
        if (temp_r0_4 == 0) {
            goto block_43;
        }
        sub_main_0032F3F8(temp_r0_4);
    }
    temp_r0_5 = M2C_FIELD(temp_r5_3, u8 *, 0x14);
    if (temp_r0_5 == 0) {
        goto block_27;
    }
    if (!(temp_r0_5 == 3)) {
        if (temp_r0_5 == 4) {
            goto block_14;
        }
        return;
    }
block_14:
    temp_r0_6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xA8), u8 *, 0x40);
    if (temp_r0_6 == 0) {
        goto block_28;
    }
    temp_r0_7 = M2C_FIELD(arg0, u8 **, 0xA8);
    temp_s16 = M2C_FIELD(temp_r0_7, f32 *, 0x34);
    temp_s17 = M2C_FIELD((temp_r0_7 + 0x34), f32 *, 4);
    if (Ask1(arg0)) {
        M2C_FIELD(arg0, s8 *, 0xF) = 1;
        if (!(M2C_FIELD(arg0, u8 *, 0xA2) == 0)) {
            sub_main_0018CC74(sub_main_001753A4(), arg0 + 0x50);
            M2C_FIELD(arg0, u8 *, 0xA2) = 0U;
        }
        if (M2C_FIELD(arg0, u8 *, 0xD) == 0) {
            goto block_20;
        }
        M2C_FIELD(arg0, u8 *, 0xD) = 0U;
    }
block_20:
    M2C_FIELD(arg0, u8 *, 0xA0) = 3U;
    M2C_FIELD(arg0, s8 *, 0x5F) = (s8) (temp_r0_6 & ~0xFF);
    temp_r0_8 = arg0 + 0x64;
    M2C_FIELD(arg0, u8 *, 0xC) = 1U;
    M2C_FIELD(temp_r0_8, f32 *, 0) = temp_s16;
    M2C_FIELD(temp_r0_8, f32 *, 4) = temp_s17;
    sub_main_00188278(sub_main_00188224(temp_r0_8), arg0 + 0x44);
block_21:
    if (!(M2C_FIELD(arg0, u8 *, 0xC) == 0)) {
        if (M2C_FIELD(arg0, u8 *, 0xD) == 0) {
            goto block_24;
        }
        goto block_25;
    }
block_24:
    return;
block_25:
    if (M2C_FIELD(arg0, u8 *, 0xE) == 0) {
        goto block_32;
    }
    goto block_38;
block_27:
    sub_main_0018C808(sub_main_00174D58(temp_r0_5), temp_r5_3, 1);
    return;
block_28:
    M2C_FIELD(arg0, s8 *, 0xF) = 1;
    if (!(M2C_FIELD(arg0, u8 *, 0xA2) == 0)) {
        sub_main_0018CC74(sub_main_001753A4(), arg0 + 0x50);
        M2C_FIELD(arg0, u8 *, 0xA2) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0xD) == 0) {
        goto block_43;
    }
    goto block_42;
block_32:
    if (!(M2C_FIELD(arg0, u8 *, 0x5C) == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
            goto block_38;
        }
        M2C_FIELD(arg0, s8 *, 0xF) = 1;
        if (M2C_FIELD(arg0, u8 *, 0xA2) == 0) {
            goto block_42;
        }
        sub_main_0018CC74(sub_main_001753A4(), arg0 + 0x50);
        {
            u8 *at = &M2C_FIELD(arg0, u8 *, 0xA2);
            *at = 0U;
        }
        if (M2C_FIELD(arg0, u8 *, 0xD) == 0) {
            goto block_43;
        }
        goto block_42;
    }
    if (sub_main_00333E74(arg0) == 0) {
        goto block_39;
    }
block_38:
    sub_main_00333FD0(arg0);
    return;
block_39:
    M2C_FIELD(arg0, s8 *, 0xF) = 1;
    if (!(M2C_FIELD(arg0, u8 *, 0xA2) == 0)) {
        sub_main_0018CC74(sub_main_001753A4(), arg0 + 0x50);
        M2C_FIELD(arg0, u8 *, 0xA2) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0xD) == 0) {
        goto block_43;
    }
block_42:
    M2C_FIELD(arg0, u8 *, 0xD) = 0U;
block_43:
    return;
}
