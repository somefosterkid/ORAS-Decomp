//@flags: fpreg
//! 0x0036DFA4 sub_main_0036DFA4
#include "types.h"
#include "Unk_Rec6_003A7B9C.h"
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


extern "C" u8 *sub_main_0012BB30(...);
extern "C" u8 *sub_main_0012F9EC(u8 *, s32, s32, s32);
extern "C" u8 *sub_main_0014E424(u8 *, u8 **, int, int);
extern "C" s32 sub_main_003A7B9C(u8 *, u8 * *);




extern s32 data_005A55FC;
extern s32 data_005DD63C;
extern s32 data_006173F0;

static __forceinline void Step1(u8 *arg0, u8 *arg1, Unk_Rec6_003A7B9C &rec_0, u8 * *spC, u32 temp_r0, u8 first2) {
    s32 sp8;
    rec_0.m_5 = first2;
    sp8 = M2C_FIELD(arg1, s32 *, 0x18);
    spC[0] = arg0 + 0x20;
    {
        u32 *at_3 = &M2C_FIELD(spC, u32 *, 4);
        *at_3 = temp_r0;
    }
}
static __forceinline u8 * Step1(u8 *arg0, u8 *arg1, Unk_Rec6_003A7B9C &rec_0, u8 * *spC, u32 temp_r0, u8 first1, u8 first2) {
    s32 sp8;
    rec_0.m_4 = first1;
    rec_0.m_5 = first2;
    sp8 = M2C_FIELD(arg1, s32 *, 0x18);
    spC[0] = arg0 + 0x20;
    {
        u32 *at_3 = &M2C_FIELD(spC, u32 *, 4);
        *at_3 = temp_r0;
    }
    u8 * arg0_in = arg0;
    return arg0_in;
}
extern "C" s32 sub_main_0036DFA4(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    u8 uninit_r7;
    Unk_Rec6_003A7B9C rec_0;
    s32 sp8;
    u8 *spC[2];
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s20;
    f32 temp_s22;
    s32 temp_r8;
    s32 temp_s16;
    s32 temp_s21;
    s32 var_hi;
    u32 temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_sb;
    u8 *temp_r1_4;
    u8 *var_r0;
    if (!(M2C_FIELD(arg1, s32 *, 0x18) == 0)) {
        if (M2C_FIELD(arg1, s32 *, 0x1C) == 0) {
            goto block_3;
        }
    } else {
block_3:
        return 0;
    }
    if (!(M2C_FIELD(arg1, u8 *, 0xC) != 1)) {
        if (M2C_FIELD(arg1, s32 *, 0x14) != 0) {
            goto block_7;
        }
    } else {
block_7:
        temp_r0 = (u32) sub_main_0012F9EC(arg0, M2C_FIELD(arg1, s32 *, 4), arg2, arg3);
        if (temp_r0 == 0) {
            var_hi = (s64) temp_r0 > 0;
        } else {
            var_hi = (u32) M2C_FIELD(arg0, u32 *, 0x10) > (u32) M2C_FIELD(arg0, u32 *, 0xC);
        }
        if (var_hi) {
            goto block_11;
        }
    }
block_10:
    return 0;
block_11:
    temp_r8 = (uninit_r7 & ~0xFF & ~0xFF) | M2C_FIELD(((u8 *) (arg1 + 0xC)), u8 *, 0x0);
    temp_sb = M2C_FIELD(((u8 *) (arg1 + 0xC)), u8 ***, 0x4);
    temp_s18 = M2C_FIELD(temp_r0, f32 *, 4);
    { s32 arg4_2 = 8; temp_s20 = M2C_FIELD(temp_r0, f32 *, arg4_2); }
    temp_s19 = M2C_FIELD(arg1, f32 *, 8);
    temp_s21 = M2C_FIELD(arg1, s32 *, 0x14);
    temp_s16 = M2C_FIELD(arg1, s32 *, 0x18);
    temp_s17 = M2C_FIELD((arg1 + 0x18), f32 *, 4);
    temp_s22 = M2C_FIELD(arg1, f32 *, 0x20);
    s32 temp_s16_in = temp_s16;
    if (!(temp_sb == 0)) {
        s32 arg4_1 = 0x48;
        s32 kept = 1;
        var_r0 = sub_main_0012BB30(temp_sb, arg4_1, M2C_FIELD(*temp_sb, s32 (**)(u8 **), 0x1C)(temp_sb), 1);
        if (var_r0 == 0) {
            goto block_16;
        }
        var_r0 = sub_main_0014E424(var_r0, M2C_FIELD(arg1, u8 ***, 0x10), 0x1000, 0);
        M2C_FIELD(var_r0, s32 **, 0) = &data_005DD63C;
        M2C_FIELD(var_r0, s32 *, 0x28) = temp_s16_in;
        M2C_FIELD(((u8 *) (var_r0 + 0x28)), f32 *, 4) = temp_s17;
        M2C_FIELD(((u8 *) (var_r0 + 0x28)), f32 *, 8) = temp_s18;
        M2C_FIELD(((u8 *) (var_r0 + 0x28)), f32 *, 0xC) = temp_s19;
        {
            f32 *at = &M2C_FIELD(var_r0, f32 *, 0x3C);
            *at = temp_s20;
        }
        M2C_FIELD(var_r0, s32 *, 0x38) = temp_r8;
        M2C_FIELD(((u8 *) (var_r0 + 0x3C)), s32 *, 4) = temp_s21;
        M2C_FIELD(((u8 *) (var_r0 + 0x3C)), f32 *, 8) = temp_s22;
    } else {
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x24);
        temp_r0_3 = M2C_FIELD(*temp_r0_2, u8 **(**)(u8 **), 0x34)(temp_r0_2);
        const s32 &k = 0x48;
        const s32 &k_2 = 1;
        var_r0 = sub_main_0012BB30(temp_r0_3, k, M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 0x1C)(temp_r0_3), k_2);
        if (!(var_r0 == 0)) {
            u8 ** temp_r0_3_in = temp_r0_3;
            var_r0 = sub_main_0014E424(var_r0, temp_r0_3_in, 0x1000, 0);
            M2C_FIELD(var_r0, s32 **, 0) = &data_005DD63C;
            M2C_FIELD(var_r0, s32 *, 0x28) = temp_s16_in;
            M2C_FIELD(((u8 *) (var_r0 + 0x28)), f32 *, 4) = temp_s17;
            M2C_FIELD(((u8 *) (var_r0 + 0x28)), f32 *, 8) = temp_s18;
            {
                f32 *at_2 = &M2C_FIELD(((u8 *) (var_r0 + 0x28)), f32 *, 0xC);
                *at_2 = temp_s19;
            }
            temp_r1_4 = var_r0 + 0x3C;
            M2C_FIELD(var_r0, f32 *, 0x3C) = temp_s20;
            M2C_FIELD(var_r0, s32 *, 0x38) = temp_r8;
            u8 *part_2 = temp_r1_4 + 0x4;
            M2C_FIELD(part_2, s32 *, 0x0) = temp_s21;
            M2C_FIELD(part_2, f32 *, 0x4) = temp_s22;
        }
    }
block_16:
    rec_0.m_4 = 0x10;
    rec_0.m_5 = 0x10;
    sp8 = 0;
    u8 first1 = M2C_FIELD(arg0, u8 *, 0x28);
    spC[0] = 0;
    rec_0.m_0 = var_r0;
    u8 first2 = M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(spC, s32 *, 0x4) = 0;
    rec_0.m_4 = M2C_FIELD(arg0, u8 *, 0x28);
    rec_0.m_5 = first2;
    sp8 = M2C_FIELD(arg1, s32 *, 0x18);
    spC[0] = arg0 + 0x20;
    {
        u32 *at_3 = &M2C_FIELD(spC, u32 *, 4);
        *at_3 = temp_r0;
    }
    u8 * arg0_in = arg0;
    if (sub_main_003A7B9C(arg0_in, &rec_0.m_0) != 0) {
        M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xC) + 1);
        return 1;
    }
loop_19:
    if (!(M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) == 0)) {
        M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
    }
    goto loop_19;
}
