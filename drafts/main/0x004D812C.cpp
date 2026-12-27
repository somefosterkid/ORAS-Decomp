//@flags: fpregNoai
//! 0x004D812C sub_main_004D812C
#include "types.h"
#include "MathTypes.h"

// kept for its caller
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



extern "C" void sub_main_004D93B8(Vec4 *arg0, u8 *arg1) {
    f32 vs3 = (f32) ((f32) M2C_FIELD(arg1, u8 *, 3) * 0.003921569f);
    f32 vs2 = (f32) ((f32) M2C_FIELD(arg1, u8 *, 2) * 0.003921569f);
    f32 vs1 = (f32) ((f32) M2C_FIELD(arg1, u8 *, 1) * 0.003921569f);
    f32 vs0 = (f32) ((f32) M2C_FIELD(arg1, u8 *, 0) * 0.003921569f);
    f32 vs4 = vs0;
    f32 vs5 = vs1;
    f32 vs6 = vs2;
    f32 vs4_t3 = vs4;
    M2C_FIELD(arg0, f32 *, 0) = vs4_t3;
    f32 vs5_t32 = vs5;
    M2C_FIELD(arg0, f32 *, 4) = vs5_t32;
    M2C_FIELD(arg0, f32 *, 8) = vs6;
    M2C_FIELD(arg0, f32 *, 0xC) = vs3;
}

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


extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_001E80D0(s32, s32, s32, f32);
extern "C" u32 sub_main_004D7F64(s32, s32);



extern s32 data_005F45BC;

static inline void TwinHeld(u16 kHeld)
{
    {
        s32 arg4_0 = kHeld;
        s32 arg4_1 = kHeld;
        s32 arg4_2 = kHeld;
        sub_main_0011F074(arg4_0, arg4_1, arg4_2);
    }
}

extern "C" s32 sub_main_004D812C(s32 arg0, u8 *arg1, s32 *arg2, s32 arg3) {
    u8 *arg1_s = arg1;
    Vec4 sp0;
    f32 sp18;
    Vec4 sp20;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r2;
    u8 *temp_r4;
    if (M2C_FIELD(&data_005F45BC, u8 **, 4) != 0) {
        temp_r0 = sub_main_004D7F64(arg0, arg3);
        if (!(temp_r0 == -1U)) {
            temp_r2 = M2C_FIELD(M2C_FIELD(&data_005F45BC, u8 **, 4), u32 *, 8);
            if (temp_r2 > temp_r0) {
                goto block_6;
            }
        }
        M2C_FIELD(&sp0, Vec4 *, 0).Set(1.0f, 1.0f, 1.0f, 1.0f);
        f32 ahead = M2C_FIELD(&sp0, f32 *, 4);
        f32 ahead_2 = M2C_FIELD(&sp0, f32 *, 0);
        M2C_FIELD(arg1, f32 *, 0xC) = (f32) M2C_FIELD(&sp0, f32 *, 0xC);
        M2C_FIELD(arg1, f32 *, 8) = (f32) M2C_FIELD(&sp0, f32 *, 8);
        M2C_FIELD(arg1, f32 *, 0) = (f32) ahead_2;
        M2C_FIELD(arg1, f32 *, 4) = (f32) ahead;
block_4:
        return 0;
    }
    TwinHeld(0);
    return 0;
block_6:
    u8 * val = M2C_FIELD(&data_005F45BC, u8 **, 4);
    temp_r4 = val + (temp_r0 * 0x14) + 0xC;
    sp18 = -1.0f;
    {
        f32 arg4_3 = 1.0f;
        temp_r0_2 = (u32) sub_main_001E80D0((s32) &sp18, 1, (s32) temp_r2, arg4_3);
    }
    switch (temp_r0_2) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 9:
        goto sw0_9;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 8:
        goto sw0_8;
    default:
        *arg2 = M2C_FIELD(temp_r4, s32 *, 0x10);
        return 1;
    }
block_8:
    *arg2 = M2C_FIELD(temp_r4, s32 *, 0x10);
    return 1;
sw0_0:
    sub_main_004D93B8(&sp0, temp_r4);
    { Vec4 *at_8 = &M2C_FIELD(arg1, Vec4 *, 0x0); *at_8 = sp0; }
    goto block_27;
sw0_1:
    sub_main_004D93B8(&sp0, temp_r4 + 4);
    M2C_FIELD(arg1, Vec4 *, 0x0) = sp0;
    goto block_27;
sw0_2:
    sub_main_004D93B8(&sp0, temp_r4 + 8);
    M2C_FIELD(arg1, Vec4 *, 0x0) = sp0;
    goto block_27;
sw0_3:
sw0_4:
sw0_9:
    sub_main_004D93B8(&sp0, temp_r4 + 0xC);
    M2C_FIELD(arg1, Vec4 *, 0x0) = sp0;
    goto block_27;
sw0_5:
    sub_main_004D93B8(&sp20, temp_r4 + 0xC);
    sub_main_004D93B8(&sp0, temp_r4);
    M2C_FIELD(arg1, f32 *, 0) = (f32) (sp20.x + (sp18 * (sp0.x - sp20.x)));
    M2C_FIELD(arg1_s, f32 *, 4) = (f32) (sp20.y + (sp18 * (sp0.y - sp20.y)));
    M2C_FIELD(arg1_s, f32 *, 8) = (f32) (sp20.z + (sp18 * (sp0.z - sp20.z)));
    M2C_FIELD(arg1_s, f32 *, 0xC) = (f32) (sp20.w + (sp18 * (sp0.w - sp20.w)));
    goto block_27;
sw0_6:
    sub_main_004D93B8(&sp20, temp_r4);
    sub_main_004D93B8(&sp0, temp_r4 + 4);
    M2C_FIELD(arg1_s, f32 *, 0) = (f32) (sp20.x + (sp18 * (sp0.x - sp20.x)));
    M2C_FIELD(arg1_s, f32 *, 4) = (f32) (sp20.y + (sp18 * (sp0.y - sp20.y)));
    M2C_FIELD(arg1_s, f32 *, 8) = (f32) (sp20.z + (sp18 * (sp0.z - sp20.z)));
    M2C_FIELD(arg1_s, f32 *, 0xC) = (f32) (sp20.w + (sp18 * (sp0.w - sp20.w)));
    goto block_27;
sw0_7:
    sub_main_004D93B8(&sp20, temp_r4 + 4);
    sub_main_004D93B8(&sp0, temp_r4 + 8);
    {
        f32 *at = &M2C_FIELD(arg1_s, f32 *, 0);
        at[0] = (f32) (sp20.x + (sp18 * (sp0.x - sp20.x)));
        at[1] = (f32) (sp20.y + (sp18 * (sp0.y - sp20.y)));
        f32 *at_in1 = at;
        at_in1[2] = (f32) (sp20.z + (sp18 * (sp0.z - sp20.z)));
        at_in1[3] = (f32) (sp20.w + (sp18 * (sp0.w - sp20.w)));
    }
    goto block_27;
sw0_8:
    sub_main_004D93B8(&sp20, temp_r4 + 8);
    sub_main_004D93B8(&sp0, temp_r4 + 0xC);
    M2C_FIELD(arg1_s, f32 *, 0) = (f32) (sp20.x + (sp18 * (sp0.x - sp20.x)));
    M2C_FIELD(arg1_s, f32 *, 4) = (f32) (sp20.y + (sp18 * (sp0.y - sp20.y)));
    M2C_FIELD(arg1_s, f32 *, 8) = (f32) (sp20.z + (sp18 * (sp0.z - sp20.z)));
    M2C_FIELD(arg1_s, f32 *, 0xC) = (f32) (sp20.w + (sp18 * (sp0.w - sp20.w)));
block_27:
    *arg2 = M2C_FIELD(temp_r4, s32 *, 0x10);
    return 1;
}
