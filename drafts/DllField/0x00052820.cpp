//! DllField:0x00052820 sub_DllField_00052820
#include "types.h"
#include "Vec3.h"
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
extern "C" u8 * sub_DllField_000E5D98(const void *);


extern "C" s32 _ZdlPv(...);
extern "C" u8 *sub_DllField_000001F8(u32 size, void* heap);
extern "C" u8 **sub_DllField_00000278(int);
extern "C" u8 *sub_DllField_00000280(u8 *, u8 **);
extern "C" s32 sub_DllField_00000290(s32 *, int, u8 **);
extern "C" s32 sub_DllField_000002B8(...);
extern "C" s32 sub_DllField_000002D8(void* allocation);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000360(u8 *);
extern "C" s32 sub_DllField_000004A8(u8 *);
extern "C" s32 sub_DllField_000006B8(s32 *);
extern "C" s32 sub_DllField_00000E68(...);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" u8 *sub_DllField_00001220(u8 *, s32, u8 **);
extern "C" s32 sub_DllField_00001238(s32, s32 *, s32 *);
extern "C" s32 sub_DllField_00001358(void* data, s32 count);
extern "C" s32 sub_DllField_00001988(void *, u8 **, s32, int);
extern "C" s32 sub_DllField_00001990(void* p, u8 *);
extern "C" s32 sub_DllField_00001998(void *, s32);
extern "C" s32 sub_DllField_000028A0(u8 *, int, int);
extern "C" s32 sub_DllField_00002970(u8 *, int, s32 *);
extern "C" s32 sub_DllField_000029D8(int);
extern "C" s8 sub_DllField_000029F8(void *, s32);
extern "C" u8 *sub_DllField_00002A00(u8 *, u8 ** *);
extern "C" u32 sub_DllField_00002A08(s32);
extern "C" s32 sub_DllField_00002A10(s32, int);
extern "C" s32 sub_DllField_00002A18(s32);
extern "C" s32 sub_DllField_0007E8A4(s32, s32);
extern "C" void *sub_DllField_0008886C(u8 *);





























extern s32 data_DllField_000F8024;
extern s32 data_DllField_00142288;

static inline void TwinHeld(s32 temp_r1, int kHeld)
{
    if (!((u32) (u8) temp_r1 < 2U)) {
        sub_DllField_00000330(kHeld, kHeld, kHeld);
    }
}

static __forceinline void Step1(u8 *temp_r0_3) {
    if (!(temp_r0_3 == 0)) {
        M2C_FIELD(temp_r0_3, s32 *, 0) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 8) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = 0;
    }
}
static __forceinline u8 * Step2(u8 *arg1, s32 &var_r4, u8 *temp_r4, u8 * &temp_r7, u8 *temp_sb) {
    u8 *sp8;
    u8 *temp_r4_88 = temp_r4 + 0x88;
    temp_r7 = M2C_FIELD(temp_r4_88, u8 **, 0x8);
    sp8 = M2C_FIELD(temp_sb, u8 **, 0x48);
    if (!(M2C_FIELD(arg1, s32 *, 4) == 0)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    return sp8;
}
extern "C" s32 sub_DllField_00052820(u8 *arg0, u8 *arg1) {
    s32 sp98[2];
    u8 *sp8;
    u8 **sp0[2];
    s32 spC;
    s8 sp10[64];
    s32 sp50;
    s32 sp5C;
    s32 sp64;
    u8 **sp70;
    s32 sp80;
    s32 sp8C;
    s32 sp94;
    s32 spA0;
    s32 spC0;
    s32 spC4;
    s32 temp_r0_10;
    void *temp_r0_4;
    void *temp_r0_6;
    void *temp_r0_8;
    s32 spB0[4];
    s32 var_fp;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r7;
    s32 var_sb;
    s32 var_sb_2;
    s32 var_sl;
    s8 temp_r0_5;
    u16 *temp_r6;
    u16 temp_r0_2;
    u16 var_r0;
    u32 temp_r0_7;
    u32 var_r4_3;
    u8 **temp_r0_11;
    u8 **temp_r0_9;
    u8 **temp_r8;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    s32 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r7;
    u8 *temp_sb;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x44);
    temp_r0 = sub_DllField_00001048();
    temp_r0_c = temp_r0;
    temp_sb = M2C_FIELD(temp_r0_c, u8 **, 0xC);
    temp_r5 = (s32 *)((u8 *)(M2C_FIELD(temp_r0_c, s32 **, 0x1C)) + 0x88);
    sp8 = Step2(arg1, var_r4, temp_r4, temp_r7, temp_sb);
    sp80 = M2C_FIELD(arg1, s32 *, 8);
    u8 *arg1_s = arg1;
    var_fp = M2C_FIELD(arg1_s, s32 *, 0xC);
    temp_r6 = (u16 *)(temp_r7 + 4);
    sp8C = (s32) (u8) M2C_FIELD(arg1_s, s32 *, 0x10);
    {
        s32 temp_r1 = M2C_FIELD(arg1_s, s32 *, 0x10);
        if (!((u32) temp_r1 < 2U)) {
            sub_DllField_00000330(0, 0, 0);
        }
    }
    temp_r8 = sub_DllField_00000278(8);
    sp70 = sub_DllField_00000278(9);
    temp_r0_2 = *temp_r6;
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
    default:
        goto block_7;
    }
block_7:
    goto block_66;
sw0_0:
    var_sl = sub_DllField_000029D8(8);
    var_sb = 0x1CA;
    if (!(var_r4 == 0)) {
        var_sl = M2C_FIELD(temp_r7, s32 *, 0x2C);
        var_sb = M2C_FIELD((temp_r7 + 0x2C), s32 *, 4);
    }
    temp_r0_3 = sub_DllField_000001F8(0x14, temp_r8);
    Step1(temp_r0_3);
    temp_r0_4 = sub_DllField_0008886C(sp8);
    temp_r0_5 = sub_DllField_000029F8(temp_r0_4, var_sl);
    M2C_FIELD(temp_r0_3, u8 *, 0x10) = temp_r0_5;
    if (!(temp_r0_5 != 0)) {
        sub_DllField_00001988(temp_r0_4, temp_r8, var_sl, 0);
    }
    sp10[0] = 0x10;
    sp10[12] = 0;
    M2C_FIELD(sp10, s32 *, 0x10) = 0;
    M2C_FIELD(sp10, u8 ** *, 0x18) = 0;
    M2C_FIELD(sp10, M2C_UNK32 *, 0x1C) = 0;
    M2C_FIELD(sp10, s32 *, 0x14) = 0;
    M2C_FIELD(sp10, M2C_UNK32 *, 0x20) = 0;
    M2C_FIELD(sp10, s32 *, 0x8) = var_sb;
    M2C_FIELD(sp10, s32 *, 0x4) = var_sl;
    M2C_FIELD(sp10, s32 *, 0x24) = 0;
    M2C_FIELD(sp10, s32 *, 0x10) = M2C_FIELD(*temp_r8, s32 (**)(u8 **), 0x34)(temp_r8);
    M2C_FIELD(sp10, u8 ** *, 0x18) = temp_r8;
    M2C_FIELD(sp10, M2C_UNK32 *, 0x1C) = 4;
    M2C_FIELD(sp10, u8 * *, 0x20) = (u8 *) (temp_r0_3 + 0xC);
    M2C_FIELD(sp10, s32 *, 0x24) = 0;
    sub_DllField_00001358(temp_r0_4, (s32)(&sp10[0]));
    var_r0 = 1;
    M2C_FIELD(temp_r5, u8 **, 8) = temp_r0_3;
    goto block_54;
sw0_1:
    var_sb_2 = sub_DllField_000029D8(8);
    temp_r4_2 = M2C_FIELD(temp_r5, u8 **, 8);
    if (!(var_r4 == 0)) {
        var_sb_2 = M2C_FIELD(temp_r7, s32 *, 0x2C);
    }
    temp_r0_6 = sub_DllField_0008886C(sp8);
    if (sub_DllField_00001990(temp_r0_6, temp_r4_2 + 0xC) != 0) {
        s32 temp_r7_2;
        if (!(M2C_FIELD(temp_r4_2, u8 *, 0x10) != 0)) {
            sub_DllField_00001998(temp_r0_6, var_sb_2);
        }
        var_r0_2 = sub_DllField_000001F8(0x28, temp_r8);
        if (!(var_r0_2 == 0)) {
            var_r0_2 = sub_DllField_00001220(var_r0_2, M2C_FIELD(temp_r4_2, s32 *, 0xC), temp_r8);
        }
        M2C_FIELD(temp_r4_2, u8 **, 8) = var_r0_2;
        *temp_r6 = 2;
        goto block_67;
sw0_2:
        temp_r5_2 = M2C_FIELD(temp_r5, u8 **, 8);
        spC4 = sub_DllField_000004A8(temp_sb);
        spC0 = sub_DllField_00000360(temp_sb);
        sp94 = M2C_FIELD(sub_DllField_000E5D98(M2C_FIELD(temp_sb, u8 **, 0x48)), s32 *, 0xAE4);
        var_r0_3 = sub_DllField_000001F8(0xC, temp_r8);
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllField_00000280(var_r0_3, sp70);
        }
        var_r7 = -1;
        M2C_FIELD(temp_r5_2, u8 **, 0) = var_r0_3;
        u8 ** *sp0_at = sp0;
        sub_DllField_00000E68(sp0_at, &data_DllField_000F8024, 0x68);
        sp0[0] = temp_r8;
        const f32 zero = 0.0f;
        if (!(var_r4 == 0)) {
            var_r7 = -2;
        }
        sp0[1] = sp70;
        sp8 = M2C_FIELD(temp_r5_2, u8 **, 0);
        spC = spC4;
        sp10[0] = spC0;
        {
            s32 *at = &M2C_FIELD(sp10, s32 *, 0x4);
            *at = sp94;
        }
        M2C_FIELD(sp10, Vec3 *, 0xC).Set(0.0f, 0.0f, 0.0f);
        M2C_FIELD(sp10, u8 ** *, 0x18) = (u8 **)0x3F800000;
        M2C_FIELD(sp10, M2C_UNK32 *, 0x1C) = 0x3F800000;
        M2C_FIELD(sp10, M2C_UNK32 *, 0x20) = 0;
        M2C_FIELD(sp10, f32 *, 0x24) = 0.0f;
        M2C_FIELD(sp10, f32 *, 0x28) = 0.0f;
        M2C_FIELD(sp10, s32 *, 0x3C) = M2C_FIELD(&data_DllField_00142288, s32 *, 8);
        sp5C = var_r7;
        sp50 = M2C_FIELD(&data_DllField_00142288, s32 *, 0xC);
        if (!(sub_DllField_0007E8A4(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0_c, u8 **, 0xC), u8 **, 0x48), s32 *, 0x19C), M2C_FIELD(&data_DllField_00142288, s32 *, 8)) != 0xB)) {
            sp64 = 1;
        }
        sp10[56] = (s8) sp8C;
        var_r0_4 = sub_DllField_000001F8(0x94, temp_r8);
        if (var_r0_4 != 0) {
            var_r0_4 = sub_DllField_00002A00(var_r0_4, sp0_at);
        }
        M2C_FIELD(temp_r5_2, u8 **, 4) = var_r0_4;
        if (!(var_r4 != 0)) {
            var_fp = 1;
            sp80 = 0;
        }
        s32 *sp98_at = sp98;
        M2C_FIELD(sp98_at, s32 *, 0) = sp80;
        M2C_FIELD(sp98_at, s32 *, 4) = var_fp;
        sub_DllField_00000290(&spA0, 0x80, temp_r8);
        sub_DllField_00000290(spB0, 0x80, temp_r8);
        var_r4_2 = 0;
        temp_r7_2 = *M2C_FIELD(temp_r0_c, s32 **, 0x1C);
        do {
            sub_DllField_000002B8(M2C_FIELD(temp_r5_2, s32 *, 8), (sp98_at)[var_r4_2], &spA0);
            sub_DllField_00001238(temp_r7_2, spB0, &spA0);
            sub_DllField_00002970(M2C_FIELD(temp_r5_2, u8 **, 4), 1 - var_r4_2, spB0);
            var_r4_2 += 1;
        } while (var_r4_2 < 2);
        *temp_r6 = 3;
        sub_DllField_000006B8(spB0);
        sub_DllField_000006B8(&spA0);
        goto block_67;
sw0_3:
        temp_r5_3 = M2C_FIELD(temp_r5, u8 **, 8);
        temp_r0_7 = sub_DllField_00002A08(M2C_FIELD(temp_r5_3, s32 *, 4));
        var_r4_3 = temp_r0_7;
        if (!(temp_r0_7 != -2U)) {
            var_r4_3 = 0;
        } else {
            if (!(var_r4_3 == -3U)) {
                if (var_r4_3 == -1U) {
                    goto block_50;
                }
            } else {
block_50:
                goto block_67;
            }
            if (!(var_r4_3 < 0x10000U)) {
                s32 kept = 0;
                sub_DllField_00000330(0, 0, kept);
            }
        }
        sub_DllField_000028A0(temp_r7, 0x8010, (u16) var_r4_3);
        sub_DllField_00002A10(M2C_FIELD(temp_r5_3, s32 *, 4), 0);
        var_r0 = 4;
block_54:
        *temp_r6 = var_r0;
        goto block_67;
sw0_4:
        *temp_r6 = 0;
        temp_r4_3 = M2C_FIELD(temp_r5, u8 **, 8);
        temp_r0_8 = M2C_FIELD(temp_r4_3, void **, 0xC);
        if (!(temp_r0_8 == 0)) {
            sub_DllField_000002D8(temp_r0_8);
            M2C_FIELD(temp_r4_3, s32 *, 0xC) = 0;
        }
        temp_r0_9 = M2C_FIELD(temp_r4_3, u8 ***, 8);
        if (!(temp_r0_9 == 0)) {
            M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 4)(temp_r0_9);
            M2C_FIELD(temp_r4_3, u8 ***, 8) = 0;
        }
        temp_r0_10 = M2C_FIELD(temp_r4_3, s32 *, 4);
        if (!(temp_r0_10 == 0)) {
            sub_DllField_00002A18(temp_r0_10);
            _ZdlPv();
            { s32 *at_31 = &M2C_FIELD(temp_r4_3, s32 *, 4); *at_31 = 0; }
        }
        temp_r0_11 = M2C_FIELD(temp_r4_3, u8 ***, 0);
        if (!(temp_r0_11 == 0)) {
            M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
            M2C_FIELD(temp_r4_3, u8 ***, 0) = 0;
        }
        if (!(M2C_FIELD(temp_r5, u8 **, 8) == 0)) {
            _ZdlPv();
            {
                u8 **at_33 = &M2C_FIELD(temp_r5, u8 **, 8);
                *at_33 = 0;
            }
        }
        return 1;
block_66:
        sub_DllField_00000330(0, 0, 0);
    }
block_67:
    return 0;
}
