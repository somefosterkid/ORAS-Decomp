#include <math.h>
//! DllFieldEventScreenEffect:0x00000320 sub_DllFieldEventScreenEffect_00000320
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


extern "C" u8 **sub_DllFieldEventScreenEffect_00000188(u32 size, void* heap);
extern "C" s32 sub_DllFieldEventScreenEffect_000001A8(s32, s8 *);
extern "C" s32 sub_DllFieldEventScreenEffect_000001B0(s32, u8 *);
extern "C" s32 sub_DllFieldEventScreenEffect_000001B8(s8 *);
extern "C" s32 sub_DllFieldEventScreenEffect_000001C0(s8 *, s32);
extern "C" s32 sub_DllFieldEventScreenEffect_000001C8(s8 *, s32);
extern "C" s32 sub_DllFieldEventScreenEffect_000001D0(s8 *);
extern "C" u8 **sub_DllFieldEventScreenEffect_000001D8(void);
extern "C" s32 sub_DllFieldEventScreenEffect_000001E0(u8 **, s32);
extern "C" s32 sub_DllFieldEventScreenEffect_000001E8(u8 **, u8 **, u8 **, int);
extern "C" u8 **sub_DllFieldEventScreenEffect_000001F0(void);
extern "C" u8 **sub_DllFieldEventScreenEffect_000001F8(void);
extern "C" u8 **sub_DllFieldEventScreenEffect_00000200(void);
extern "C" u8 *sub_DllFieldEventScreenEffect_00000208(s32);
extern "C" s32 sub_DllFieldEventScreenEffect_00000210(s32, f32 *);
extern "C" s32 sub_DllFieldEventScreenEffect_00000218(s32, f32 *);
extern "C" s32 sub_DllFieldEventScreenEffect_00000220(u8 **, f32 *);
extern "C" s32 sub_DllFieldEventScreenEffect_00000228(s32, s32 *);
extern "C" s32 sub_DllFieldEventScreenEffect_00000230(s32 *, void *);
extern "C" s32 sub_DllFieldEventScreenEffect_00000238(void* p, void* obj, u32 a);
extern "C" s32 sub_DllFieldEventScreenEffect_00000240(void* p, void* obj, u32 a);
extern "C" s32 sub_DllFieldEventScreenEffect_00000248(u8 **);
extern "C" s32 sub_DllFieldEventScreenEffect_00000250(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllFieldEventScreenEffect_00000258(...);
extern "C" s32 sub_DllFieldEventScreenEffect_00000260(void);
extern "C" s32 sub_DllFieldEventScreenEffect_00000268(void* p, s32 *);
static s32 sub_DllFieldEventScreenEffect_00000320_body(u8 *arg0, u8 *arg1, s32 k0) {
    struct { f32 sp14; u8 **sp18; f32 sp1C; f32 sp20; f32 sp24; f32 sp28; } spf_14;
    struct { s32 sp30; s32 sp34; s32 sp38; } spf_30;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s8 sp0;
    /* compiler-managed */
    struct { s32 *sp4; s32 sp8; s8 spC; } spf_4;
    s32 sp10;
    s32 sp68;
    s32 sp70;
    f32 temp_s1;
    f32 temp_s2;
    f32 temp_s4;
    f32 temp_s5;
    f32 temp_s6;
    s32 temp_r5;
    u32 temp_r0;
    u32 var_r5;
    u32 var_r5_2;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_2;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r1;
    u8 **temp_r1_2;
    u8 **temp_r1_3;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 *temp_r6;
    u8 *temp_r6_2;
    { s32 arg2_2 = 0x18; temp_r0 = M2C_FIELD(arg0, u32 *, arg2_2); }
    switch (temp_r0) {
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
    default:
        goto block_2;
    }
block_2:
    goto block_26;
sw0_0:
    sp0 = 0x10;
    spf_4.sp4 = 0;
    spf_4.sp8 = 0;
    spf_4.spC = 0;
    sp10 = 0;
    spf_14.sp14 = 0.0f;
    spf_14.sp18 = 0;
    spf_14.sp1C = 0.0f;
    spf_14.sp20 = 0.0f;
    spf_14.sp24 = 0.0f;
    spf_4.sp4 = M2C_FIELD(arg0, s32 **, 0x1C);
    spf_4.spC = k0;
    spf_4.sp8 = M2C_FIELD(arg0, s32 *, 0x20);
    sp10 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x38), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 0x38));
    M2C_FIELD(&spf_14.sp18, u8 ***, 0) = M2C_FIELD(arg0, u8 ***, 0x38);
    M2C_FIELD(&spf_14.sp18, s32 *, 4) = 0x80;
    M2C_FIELD(&spf_14.sp18, u8 **, 8) = (u8 *) (arg0 + 0x5C);
    M2C_FIELD(&spf_14.sp18, u8 **, 0xC) = (u8 *) (arg0 + 0x60);
    sub_DllFieldEventScreenEffect_000001A8(M2C_FIELD(arg0, s32 *, 0x30), &sp0);
    M2C_FIELD(arg0, u32 *, 0x18) = (u32) (M2C_FIELD(arg0, u32 *, 0x18) + 1);
    goto block_26;
sw0_1:
    if (sub_DllFieldEventScreenEffect_000001B0(M2C_FIELD(arg0, s32 *, 0x30), arg0 + 0x5C) != 0) {
        u8 **temp_r0_9;
        f32 temp_s3;
        sub_DllFieldEventScreenEffect_000001B8(&sp0);
        sub_DllFieldEventScreenEffect_000001C0(&sp0, M2C_FIELD(arg0, s32 *, 0x5C));
        M2C_FIELD(arg0, s32 *, 0x64) = sub_DllFieldEventScreenEffect_000001C8(&sp0, M2C_FIELD(arg0, s32 *, 0x24));
        M2C_FIELD(arg0, s32 *, 0x68) = sub_DllFieldEventScreenEffect_000001C8(&sp0, M2C_FIELD(arg0, s32 *, 0x28));
        M2C_FIELD(arg0, s32 *, 0x6C) = sub_DllFieldEventScreenEffect_000001C8(&sp0, M2C_FIELD(arg0, s32 *, 0x2C));
        M2C_FIELD(arg0, u32 *, 0x18) = (u32) (M2C_FIELD(arg0, u32 *, 0x18) + 1);
        sub_DllFieldEventScreenEffect_000001D0(&sp0);
        goto block_26;
sw0_2:
        var_r5 = 0;
loop_12:
        var_r0 = sub_DllFieldEventScreenEffect_00000188(0x4C, M2C_FIELD(arg0, void **, 0x34));
        if (!(var_r0 == 0)) {
            var_r0 = sub_DllFieldEventScreenEffect_000001D8();
        }
        temp_r6 = arg0 + (var_r5 * 4);
        M2C_FIELD(temp_r6, u8 ***, 0x44) = var_r0;
        sub_DllFieldEventScreenEffect_000001E0(var_r0, M2C_FIELD(temp_r6, s32 *, 0x64));
        sp0 = k0;
        temp_r1 = M2C_FIELD(arg0, u8 ***, 0x40);
        if (sub_DllFieldEventScreenEffect_000001E8(M2C_FIELD(temp_r6, u8 ***, 0x44), temp_r1, temp_r1, 0) != 0) {
block_15:
            var_r5 += 1;
            if (var_r5 < 3U) {
                goto loop_12;
            }
            void * held1 = M2C_FIELD(arg0, void **, 0x34);
            var_r0_2 = sub_DllFieldEventScreenEffect_00000188(0x10, held1);
            if (!(var_r0_2 == 0)) {
                var_r0_2 = sub_DllFieldEventScreenEffect_000001F0();
            }
            M2C_FIELD(arg0, u8 ***, 0x54) = var_r0_2;
            var_r0_3 = sub_DllFieldEventScreenEffect_00000188(0x1C, M2C_FIELD(arg0, void **, 0x34));
            if (!(var_r0_3 == 0)) {
                var_r0_3 = sub_DllFieldEventScreenEffect_000001F8();
            }
            M2C_FIELD(arg0, u8 ***, 0x50) = var_r0_3;
            sp0 = 0;
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x54);
            temp_r1_2 = M2C_FIELD(arg0, u8 ***, 0x40);
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 **, u8 **, s32), 0xC)(temp_r0_2, temp_r1_2, temp_r1_2, M2C_FIELD(arg0, s32 *, 0x48));
            sp0 = 0;
            temp_r1_3 = M2C_FIELD(arg0, u8 ***, 0x40);
            M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x50), s32 (**)(u8 **, u8 **, u8 **, s32), 0xC)(M2C_FIELD(arg0, u8 ***, 0x50), temp_r1_3, temp_r1_3, M2C_FIELD(arg0, s32 *, 0x4C));
            M2C_FIELD(&sp70, s32 *, 0) = 4;
            M2C_FIELD(&sp70, s32 *, 4) = 0;
            M2C_FIELD(&sp68, s32 *, 0) = 2;
            M2C_FIELD(&sp68, s32 *, 4) = 0;
            u8 * arg0_in = arg0;
            var_r0_4 = sub_DllFieldEventScreenEffect_00000188(0x17C, M2C_FIELD(arg0_in, void **, 0x34));
            if (!(var_r0_4 == 0)) {
                var_r0_4 = sub_DllFieldEventScreenEffect_00000200();
            }
            M2C_FIELD(arg0_in, u8 ***, 0x58) = var_r0_4;
            spf_4.sp4 = &sp68;
            sp0 = 0;
            M2C_FIELD(*var_r0_4, s32 (**)(u8 **, u8 **, u8 **, s32), 0x104)(var_r0_4, M2C_FIELD(arg0_in, u8 ***, 0x40), M2C_FIELD(arg0_in, u8 ***, 0x40), M2C_FIELD((arg0_in + 0x40), s32 *, 4));
            sp0 = 0;
            M2C_FIELD(&spf_4.sp4, s32 **, 0) = (s32 *)-1;
            M2C_FIELD(&spf_4.sp4, s32 *, 4) = 0;
            temp_r0_4 = M2C_FIELD(arg0_in, u8 ***, 0x58);
            u8 ** v_40 = M2C_FIELD(arg0_in, u8 ***, 0x40);
            u8 ** v_54 = M2C_FIELD(arg0_in, u8 ***, 0x54);
            M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(u8 **, u8 **, u8 **, s32), 0x108)(temp_r0_4, v_40, v_54, 0);
            sp0 = k0;
            M2C_FIELD(&spf_4.sp4, s32 **, 0) = (s32 *)-1;
            M2C_FIELD(&spf_4.sp4, s32 *, 4) = 0;
            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_in, u8 ***, 0x58), u8 **, 0), s32 (**)(u8 **, u8 **, u8 **, s32), 0x108)(M2C_FIELD(arg0_in, u8 ***, 0x58), M2C_FIELD(arg0_in, u8 ***, 0x40), M2C_FIELD(arg0_in, u8 ***, 0x50), 0);
            temp_r0_6 = M2C_FIELD(arg0_in, u8 ***, 0x58);
            M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_6, 0, 1.0f);
            temp_r0_7 = M2C_FIELD(arg0_in, u8 ***, 0x58);
            M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_7, k0, 1.0f);
            temp_r5 = M2C_FIELD(sub_DllFieldEventScreenEffect_00000208(M2C_FIELD(arg1, s32 *, 0x48)), s32 *, 0xAA4);
            sub_DllFieldEventScreenEffect_00000210(temp_r5, &spf_14.sp14);
            sub_DllFieldEventScreenEffect_00000218(temp_r5, &spf_14.sp20);
            temp_s5 = M2C_FIELD(&spf_14.sp14, f32 *, 0);
            temp_s6 = M2C_FIELD(&spf_14.sp14, f32 *, 4);
            temp_s1 = spf_14.sp28 - spf_14.sp1C;
            temp_s4 = spf_14.sp20 - temp_s5;
            temp_s3 = spf_14.sp24 - temp_s6;
            {
                f32 fma0 = temp_s3 * temp_s3;
                temp_s2 = 1.0f / sqrtf((temp_s4 * temp_s4) + (fma0) + (temp_s1 * temp_s1));
            }
            spf_14.sp1C += temp_s1 * temp_s2 * 100.0f;
            M2C_FIELD(&spf_14.sp14, f32 *, 0) = temp_s5 + (temp_s4 * temp_s2 * 100.0f);
            M2C_FIELD(&spf_14.sp14, f32 *, 4) = (f32) (temp_s6 + (temp_s3 * temp_s2 * 100.0f));
            sub_DllFieldEventScreenEffect_00000220(M2C_FIELD(arg0_in, u8 ***, 0x58), &spf_14.sp14);
            sub_DllFieldEventScreenEffect_00000228(temp_r5, &spf_30.sp30);
            sub_DllFieldEventScreenEffect_00000230(&spf_30.sp30, &spf_30.sp30);
            temp_r0_8 = M2C_FIELD(arg0_in, u8 ***, 0x58);
            M2C_FIELD(temp_r0_8, s32 *, 0x100) = spf_30.sp30;
            M2C_FIELD(temp_r0_8, s32 *, 0x104) = spf_30.sp34;
            M2C_FIELD(temp_r0_8, s32 *, 0x108) = spf_30.sp38;
            M2C_FIELD(temp_r0_8, f32 *, 0x10C) = 0.0f;
            M2C_FIELD(temp_r0_8, s32 *, 0x110) = sp40;
            M2C_FIELD(temp_r0_8, s32 *, 0x114) = sp44;
            M2C_FIELD(temp_r0_8, s32 *, 0x118) = sp48;
            M2C_FIELD(temp_r0_8, f32 *, 0x11C) = 0.0f;
            M2C_FIELD(temp_r0_8, s32 *, 0x120) = sp50;
            M2C_FIELD(temp_r0_8, s32 *, 0x124) = sp54;
            M2C_FIELD(temp_r0_8, s32 *, 0x128) = sp58;
            M2C_FIELD(temp_r0_8, f32 *, 0x12C) = 0.0f;
            M2C_FIELD(temp_r0_8, s32 *, 0xE4) = (s32) (M2C_FIELD(temp_r0_8, s32 *, 0xE4) & ~4);
            sub_DllFieldEventScreenEffect_00000238(M2C_FIELD(sub_DllFieldEventScreenEffect_00000208(M2C_FIELD(arg1, s32 *, 0x48)), void **, 0x34), M2C_FIELD(arg0_in, u8 ***, 0x58), 0);
            sub_DllFieldEventScreenEffect_00000240(M2C_FIELD(sub_DllFieldEventScreenEffect_00000208(M2C_FIELD(arg1, s32 *, 0x48)), void **, 0x34), M2C_FIELD(arg0_in, u8 ***, 0x58), 9);
            M2C_FIELD(arg0_in, u32 *, 0x18) = (u32) (M2C_FIELD(arg0_in, u32 *, 0x18) + 1);
            goto block_26;
        }
        sub_DllFieldEventScreenEffect_00000248(M2C_FIELD(temp_r6, u8 ***, 0x44));
        sub_DllFieldEventScreenEffect_00000250(0, 0, 0);
        goto block_15;
sw0_3:
        temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x58);
        if (!(M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(u8 **, s32), 0xF4)(temp_r0_9, 0) == 0)) {
            sub_DllFieldEventScreenEffect_00000258(M2C_FIELD(sub_DllFieldEventScreenEffect_00000208(M2C_FIELD(arg1, s32 *, 0x48)), s32 *, 0x34), M2C_FIELD(arg0, u8 ***, 0x58));
            M2C_FIELD(arg0, u32 *, 0x18) = (u32) (M2C_FIELD(arg0, u32 *, 0x18) + 1);
        }
    }
block_26:
    return 0;
sw0_4:
    temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x58);
    if (!(temp_r0_10 == 0)) {
        M2C_FIELD(M2C_FIELD(temp_r0_10, u8 **, 0), s32 (**)(...), 4)(temp_r0_10);
        M2C_FIELD(arg0, u8 ***, 0x58) = 0;
    }
    temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x50);
    if (!(temp_r0_11 == 0)) {
        M2C_FIELD(*temp_r0_11, s32 (**)(...), 4)(temp_r0_11);
        M2C_FIELD(arg0, u8 ***, 0x50) = 0;
    }
    temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x54);
    if (!(temp_r0_12 == 0)) {
        M2C_FIELD(*temp_r0_12, s32 (**)(...), 4)(temp_r0_12);
        M2C_FIELD(arg0, u8 ***, 0x54) = 0;
    }
    var_r5_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r5_2 * 4);
        temp_r0_13 = M2C_FIELD(temp_r6_2, u8 ***, 0x44);
        if (!(temp_r0_13 == 0)) {
            M2C_FIELD(*temp_r0_13, s32 (**)(...), 4)(temp_r0_13);
            M2C_FIELD(temp_r6_2, u8 ***, 0x44) = 0;
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 3U);
    if (!(M2C_FIELD(arg0, s32 *, 0x5C) == 0)) {
        sub_DllFieldEventScreenEffect_00000260();
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x3C);
    if (!(temp_r0_14 == 0)) {
        M2C_FIELD(*temp_r0_14, s32 (**)(...), 4)(temp_r0_14);
        M2C_FIELD(arg0, u8 ***, 0x3C) = 0;
    }
    temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0x40);
    if (!(temp_r0_15 == 0)) {
        M2C_FIELD(*temp_r0_15, s32 (**)(...), 4)(temp_r0_15);
        M2C_FIELD(arg0, u8 ***, 0x40) = 0;
    }
    sub_DllFieldEventScreenEffect_00000268(M2C_FIELD((arg0 + 0x1C), void **, 0x14), M2C_FIELD(arg0, s32 **, 0x1C));
    return 1;
}

extern "C" s32 sub_DllFieldEventScreenEffect_00000320(u8 *arg0, u8 *arg1) {
    return sub_DllFieldEventScreenEffect_00000320_body(arg0, arg1, 1);
}
