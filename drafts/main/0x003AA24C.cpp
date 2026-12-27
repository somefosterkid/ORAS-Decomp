//@flags: fpregNoai
//! 0x003AA24C sub_main_003AA24C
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


extern "C" s32 sub_main_00139DA4(void* allocation);

extern s32 data_005A55FC;
extern s32 data_006173F0;

extern "C" void sub_main_003AA24C(u8 **arg0, s32 arg1) {
    s32 (***temp_r0_4)(void *);
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r4;
    u8 **temp_r0_5;
    u8 **temp_r4;
    u8 **temp_r0_3;
    u8 *temp_r0_2;
    u8 *temp_r1_2;
    temp_r0 = M2C_FIELD(*arg0, s32 (**)(u8 **), 0x20)(arg0);
    if ((s32)((s64) temp_r0) < (s32)0) {
        goto block_26;
    }
    if ((s32) M2C_FIELD(&data_006173F0, s32 *, 0xCC) <= temp_r0) {
        goto block_26;
    }
    s32 h4 = temp_r0 * 8;
    u32 h0 = M2C_FIELD(&data_006173F0, s32 *, 0xC8);
    s32 h5 = M2C_FIELD((h0 + h4), s32 *, 4);
    if (!(h5 & 1)) {
        goto block_26;
    }
    var_r4 = 0;
    s32 h1 = M2C_FIELD(&data_006173F0, s32 *, 0xCC);
    if ((s32) h1 <= 0) {
        goto block_17;
    }
    goto loop_6;
block_5:
    if (var_r4 < 0) {
        goto loop_16;
    }
loop_6:
    if ((s32) M2C_FIELD(&data_006173F0, s32 *, 0xCC) <= var_r4) {
        goto block_15;
    }
    temp_r0_2 = M2C_FIELD(&data_006173F0, u8 * *, 0xC8) + (var_r4 * 8);
    temp_r1 = M2C_FIELD(temp_r0_2, s32 *, 4);
    if (!(temp_r1 & 1)) {
        goto block_10;
    }
    if (var_r4 == temp_r0) {
        goto block_10;
    }
    goto block_11;
block_10:
    goto block_15;
block_11:
    if (temp_r1 & 2) {
        goto block_15;
    }
    temp_r0_3 = M2C_FIELD(temp_r0_2, u8 ***, 0);
    u8 ** h6 = temp_r0_3;
    u32 h3 = M2C_FIELD(h6, s32 *, -0x20);
    if (temp_r0 != h3) {
        goto block_15;
    }
    if (var_r4 < 0) {
        goto loop_27;
    }
    sub_main_003AA24C(h6, arg1);
block_15:
loop_16:
    var_r4 += 1;
    if (!(var_r4 < (s32) M2C_FIELD(&data_006173F0, s32 *, 0xCC))) {
    } else {
        goto block_5;
    }
block_17:
    temp_r0_4 = (s32 (***)(void *)) (M2C_FIELD(*arg0, s32 (***(**)(u8 **))(s32), 0x34)(arg0));
    (**temp_r0_4)(temp_r0_4);
    temp_r4 = M2C_FIELD((M2C_FIELD(&data_006173F0, s32 *, 0xC8) + (temp_r0 * 8)), u8 ***, 0);
    if (M2C_FIELD(*temp_r4, s32 (**)(u8 **), 0x44)(temp_r4) == 0) {
        goto block_21;
    }
    if (arg1 == 0) {
        goto block_20;
    }
    M2C_FIELD(*temp_r4, s32 (**)(u8 **), 0xC)(temp_r4);
    M2C_FIELD(*temp_r4, s32 (**)(u8 **), 0x44)(temp_r4);
block_20:
    M2C_FIELD(*temp_r4, s32 (**)(u8 **), 0x40)(temp_r4);
block_21:
    s32 h2 = M2C_FIELD(&data_006173F0, s32 *, 0xC8);
    {
        s32 c79_0 = M2C_FIELD(&data_006173F0, s32 *, 0xC8);
        temp_r0_5 = M2C_FIELD((c79_0 + (temp_r0 * 8)), u8 ***, 0);
    }
    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 0x54)(temp_r0_5);
    M2C_FIELD(*arg0, s32 (**)(u8 **), 0)(arg0);
    if (M2C_FIELD((h2 + (temp_r0 * 8)), s32 *, 4) & 2) {
        goto block_23;
    }
    goto block_24;
block_23:
    goto block_25;
block_24:
    sub_main_00139DA4(arg0);
block_25:
    temp_r1_2 = M2C_FIELD(&data_006173F0, u8 * *, 0xC8) + (temp_r0 * 8);
    M2C_FIELD(temp_r1_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 0) = 0;
block_26:
    return;
loop_27:
    if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) == 0) {
        goto block_29;
    }
    M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
block_29:
    goto loop_27;
}
