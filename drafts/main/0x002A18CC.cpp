//@flags: O2
//! 0x002A18CC sub_main_002A18CC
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


extern "C" u8 *sub_main_0020B02C(u8 *, int);
extern "C" s32 sub_main_004AB30C(...);


extern s32 data_005D50E0;

extern "C" s32 sub_main_002A18CC(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    u8 sp15;
    s32 *sp10;
    M2C_UNK32 sp14;
    s32 sp18;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r5;
    u8 **temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1_2;

    sp10 = &data_005D50E0;
    sp14 = 0;
    sp18 = 0;
    sp15 = 2;
    sub_main_004AB30C(M2C_FIELD(arg0, u8 **, 4) + 0x10, arg2, &sp10);
    temp_r0 = sub_main_0020B02C(arg1, 0);
    if ((temp_r0 != 0) && (!(M2C_FIELD(temp_r0, u16 *, 0x3C) & 0x40) || (M2C_FIELD(temp_r0, s32 *, 0x11C) != 0))) {
        do {
            temp_r1 = M2C_FIELD(arg1, s32 *, 4) - 1;
            M2C_FIELD(arg1, s32 *, 4) = temp_r1;
        } while (0 != 0);
        if ((temp_r1 == 0) && (M2C_FIELD(arg1, u8 *, 8) == 0)) {
            M2C_FIELD(arg1, u8 *, 8) = 1U;
            M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(...), 4)(arg1);
        }
        temp_r0_2 = temp_r0 + 0xE0;
        M2C_FIELD(temp_r0, M2C_UNK32 *, 0xE0) = (M2C_UNK32) M2C_FIELD(&sp14, M2C_UNK32 *, 0);
        M2C_FIELD(temp_r0_2, f32 *, 4) = (f32) M2C_FIELD(&sp14, f32 *, 4);
        M2C_FIELD(temp_r0_2, f32 *, 8) = (f32) M2C_FIELD(&sp14, f32 *, 8);
        M2C_FIELD(temp_r0_2, f32 *, 0xC) = (f32) M2C_FIELD(&sp14, f32 *, 0xC);
        M2C_FIELD(temp_r0_2, f32 *, 0x10) = (f32) M2C_FIELD(&sp14, f32 *, 0x10);
        M2C_FIELD(temp_r0_2, f32 *, 0x14) = (f32) M2C_FIELD(&sp14, f32 *, 0x14);
        M2C_FIELD(temp_r0_2, f32 *, 0x18) = (f32) M2C_FIELD(&sp14, f32 *, 0x18);
        M2C_FIELD(temp_r0, s8 *, 0x130) = 1;
        M2C_FIELD(temp_r0, s32 *, 0xA4) = BSWAP32(M2C_FIELD(arg0, s32 *, 0x18));
        M2C_FIELD(temp_r0, s16 *, 0xAC) = BSWAP16X2(M2C_FIELD(arg0, u16 *, 0x16));
        M2C_FIELD(temp_r0, s32 *, 0xB0) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x40);
        M2C_FIELD(temp_r0, s32 *, 0xB4) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x44);
        M2C_FIELD(temp_r0, s32 *, 0xA8) = BSWAP32(M2C_FIELD(arg2, s32 *, 8));
        M2C_FIELD(temp_r0, s16 *, 0xAE) = BSWAP16X2(M2C_FIELD(arg2, u16 *, 6));
        temp_r1_2 = M2C_FIELD(arg0, u8 **, 4);
        temp_r0_3 = M2C_FIELD(temp_r1_2, u8 ***, 8);
        temp_r5 = M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, u8, s32, s32, u8 *, s32), 0x20)(temp_r0_3, arg3, M2C_FIELD(temp_r1_2, u8 *, 4), 0xF, 0xF, temp_r0, 1);
        do {
            temp_r1_3 = M2C_FIELD(temp_r0, s32 *, 4) - 1;
            M2C_FIELD(temp_r0, s32 *, 4) = temp_r1_3;
        } while (0 != 0);
        if ((temp_r1_3 == 0) && (M2C_FIELD(temp_r0, u8 *, 8) == 0)) {
            M2C_FIELD(temp_r0, u8 *, 8) = 1U;
            M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(...), 4)(temp_r0);
        }
        return temp_r5;
    }
    do {
        temp_r1_4 = M2C_FIELD(arg1, s32 *, 4) - 1;
        M2C_FIELD(arg1, s32 *, 4) = temp_r1_4;
    } while (0 != 0);
    if ((temp_r1_4 == 0) && (M2C_FIELD(arg1, u8 *, 8) == 0)) {
        M2C_FIELD(arg1, u8 *, 8) = 1U;
        M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(...), 4)(arg1);
    }
    if (temp_r0 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *), 4)(temp_r0);
    }
    return 0;
}
