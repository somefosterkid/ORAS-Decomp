//! DllBackGround:0x00001074 sub_DllBackGround_00001074
#include "types.h"
#include "DllBackGround/BackGround.h"
#include "Vec3.h"
#include "Unk_Rec12_DllBackGround_00000260.h"
#include "Unk_Rec24_DllBackGround_00000288.h"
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


extern "C" s32 sub_DllBackGround_000001F8(void* p, void* obj, u32 a);
extern "C" s32 sub_DllBackGround_00000208(M2C_UNK32 *);
extern "C" u8 **sub_DllBackGround_00000210(u32 size, void* heap);
extern "C" u8 **sub_DllBackGround_00000218(void);
extern "C" s32 sub_DllBackGround_00000220(u8 **, u8 *, s32, s32, M2C_UNK32, M2C_UNK32 *);
extern "C" s32 sub_DllBackGround_00000228(int, s32);
extern "C" s32 sub_DllBackGround_00000230(...);
extern "C" u8 **sub_DllBackGround_00000238(void);
extern "C" s32 sub_DllBackGround_00000240(...);
extern "C" u8 **sub_DllBackGround_00000248(void);
extern "C" s32 sub_DllBackGround_00000250(void* p, void* obj, u32 a);
extern "C" u8 **sub_DllBackGround_00000258(u8 **, int, int, s32, M2C_UNK32, M2C_UNK32 *);
extern "C" s32 sub_DllBackGround_00000260(...);
extern "C" u8 **sub_DllBackGround_00000268(void);
extern "C" s32 sub_DllBackGround_00000270(u8 **, u8 *, s32, u8 **, M2C_UNK32);
extern "C" s32 sub_DllBackGround_00000278(s32, u8 **, s32, s32);
extern "C" s32 sub_DllBackGround_00000280(s32, u8 **);
extern "C" s32 sub_DllBackGround_00000288(u8 **, s32 *);
extern "C" s32 sub_DllBackGround_00000290(u8 **, M2C_UNK32 *);
extern "C" s32 sub_DllBackGround_00000298(u8 **, float, float, float);




















extern s32 sub_DllBackGround_000006A8;

static __forceinline u8 ** Call1(void * const &a1) { return sub_DllBackGround_00000210(0x4C, a1); }
extern "C" void sub_DllBackGround_00001074(BackGround *arg0, u32 arg1) {
    M2C_UNK32 sp0[3];
    Unk_Rec12_DllBackGround_00000260 rec_C;
    Unk_Rec24_DllBackGround_00000288 rec_18;
    s8 sp20;
    M2C_UNK32 sp30[2];
    M2C_UNK32 sp38;
    Vec3 sp3C;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r7;
    s32 var_r0_3;
    s32 var_r5;
    s32 var_r6;
    u8 **temp_r0;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_4;
    u8 **var_r0_5;
    u8 **var_r0_6;
    u8 **var_r0_7;
    u8 **var_r0_8;
    u8 **var_r0_9;
    u8 *temp_r6;
    u8 *temp_r7_2;
    switch (arg1) {
    case 3:
        goto sw0_3;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 4:
        goto sw0_4;
    case 7:
        goto sw0_7;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    default:
        goto block_2;
    }
block_2:;
    goto block_26;
sw0_3:;
    sub_DllBackGround_00000208(&sp38);
    sp38 = 0;
    var_r0 = Call1(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC), void **, 4));
    if (!(var_r0 == 0)) {
        var_r0 = sub_DllBackGround_00000218();
    }
    M2C_FIELD(((u8 *)arg0), u8 ***, 0x150) = var_r0;
    sub_DllBackGround_00000220(var_r0, M2C_FIELD(((u8 *)arg0), u8 **, 8), M2C_FIELD((((u8 *)arg0) + 8), s32 *, 4), M2C_FIELD(((u8 *)arg0), s32 *, 0x144), 0, (M2C_UNK32 *)1);
    {
        u8 ** rc = sub_DllBackGround_00000210(0x4C, M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC), void **, 4));
        var_r0_2 = rc;
    }
    if (!(var_r0_2 == 0)) {
        var_r0_2 = sub_DllBackGround_00000218();
    }
    M2C_FIELD(((u8 *)arg0), u8 ***, 0x154) = var_r0_2;
    sub_DllBackGround_00000220(var_r0_2, M2C_FIELD(((u8 *)arg0), u8 **, 8), M2C_FIELD((((u8 *)arg0) + 8), s32 *, 4), M2C_FIELD(((u8 *)arg0), s32 *, 0x148), 0, 0);
    var_r0_3 = sub_DllBackGround_00000228(0x2C0, M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 8), s32 *, 4));
    if (!(var_r0_3 == 0)) {
        var_r0_3 = sub_DllBackGround_00000230(var_r0_3, &sub_DllBackGround_000006A8, 0x58, 8);
    }
    var_r6 = 0;
    {
        s32 *at_2 = &M2C_FIELD(((u8 *)arg0), s32 *, 0x158);
        *at_2 = var_r0_3;
    }
    do {
        var_r0_4 = sub_DllBackGround_00000210(0x160, M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC), void **, 4));
        if (!(var_r0_4 == 0)) {
            var_r0_4 = sub_DllBackGround_00000238();
        }
        temp_r5 = (var_r6 * 0x58) + 4;
        BackGround * arg0_in = arg0;
        *(s32 *)(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158) + temp_r5) = (s32) (var_r0_4);
        M2C_FIELD(*var_r0_4, s32 (**)(u8 **, u8 *, s32, u8 **, M2C_UNK32, M2C_UNK32 *), 0x10)(var_r0_4, M2C_FIELD(((u8 *)arg0_in), u8 **, 8), M2C_FIELD((((u8 *)arg0_in) + 8), s32 *, 4), M2C_FIELD(((u8 *)arg0_in), u8 ***, 0x150), 0, &sp38);
        sub_DllBackGround_00000240(*(s32 *)(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158) + temp_r5), M2C_FIELD(((u8 *)arg0_in), u8 **, 8), 1);
        var_r0_5 = sub_DllBackGround_00000210(0x1C, M2C_FIELD(M2C_FIELD(((u8 *)arg0_in), u8 **, 0xC), void **, 4));
        if (!(var_r0_5 == 0)) {
            var_r0_5 = sub_DllBackGround_00000248();
        }
        temp_r7 = (var_r6 * 0x58) + 8;
        *(s32 *)(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158) + temp_r7) = (s32) (var_r0_5);
        M2C_FIELD(*var_r0_5, s32 (**)(u8 **, u8 *, s32, u8 **, M2C_UNK32), 0xC)(var_r0_5, M2C_FIELD(((u8 *)arg0_in), u8 **, 8), M2C_FIELD((((u8 *)arg0_in) + 8), s32 *, 4), M2C_FIELD(((u8 *)arg0_in), u8 ***, 0x154), 0);
        rec_18.m_C = 0;
        rec_18.m_14 = 0;
        sp30[0] = 0;
        sp20 = 2;
        temp_r0 = *(u8 ** *)(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158) + temp_r5);
        rec_18.m_10 = *(s32 *)(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158) + temp_r7);
        u8 * v_8 = M2C_FIELD(((u8 *)arg0_in), u8 **, 8);
        u8 * v_8_in = v_8;
        M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8 *, s32, s8 *), 0xB8)(temp_r0, v_8_in, 0, &sp20);
        temp_r1 = M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158);
        M2C_FIELD(*((u8 **) (*(u8 ** *)(temp_r1 + temp_r5))), s32 (**)(u8 **, s32, s32), 0xC0)(((u8 **) (*(u8 ** *)(temp_r1 + temp_r5))), 0, *(s32 *)(temp_r1 + temp_r7));
        temp_r0_3 = *(u8 ** *)(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158) + temp_r5);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_3, 1, 0);
        temp_r0_4 = *(u8 ** *)(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158) + temp_r5);
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_4, 0, 1.0f);
        s32 temp_r5_in = temp_r5;
        sub_DllBackGround_00000250(M2C_FIELD(((u8 *)arg0_in), void **, 0x18), *(void **)(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158) + temp_r5_in), M2C_FIELD(((u8 *)arg0_in), s32 *, 0x11C));
        sub_DllBackGround_000001F8(M2C_FIELD(((u8 *)arg0_in), void **, 0x18), *(void **)(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158) + temp_r5_in), M2C_FIELD(((u8 *)arg0_in), s32 *, 0x120));
        if (!(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x124) == -1)) {
            sub_DllBackGround_000001F8(M2C_FIELD(((u8 *)arg0_in), void **, 0x18), *(void **)(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158) + temp_r5_in), 0);
            *(u8 *)(M2C_FIELD(((u8 *)arg0_in), u8 **, 0x158) + (var_r6 * 0x58)) = 0;
        } else {
            *(u8 *)(M2C_FIELD(((u8 *)arg0_in), u8 **, 0x158) + (var_r6 * 0x58)) = 0;
        }
        temp_r0_5 = *(u8 ** *)(M2C_FIELD(((u8 *)arg0_in), s32 *, 0x158) + temp_r5_in);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0x48)(temp_r0_5, 0);
        var_r6 += 1;
    } while (var_r6 < 8);
    arg0->m_15c = 0;
    M2C_FIELD(((u8 *)arg0), s32 *, 0x160) = 0;
block_26:;
    return;
sw0_1:;
sw0_2:;
sw0_4:;
sw0_7:;
    rec_C.m_0 = 0x2010000;
    rec_C.m_4 = 0x2010000;
    rec_C.m_8 = 0x2010000;
    BackGround * arg0_in_2 = arg0;
    var_r0_6 = sub_DllBackGround_00000210(0x40, M2C_FIELD(M2C_FIELD(((u8 *)arg0_in_2), u8 **, 0xC), void **, 4));
    if (!(var_r0_6 == 0)) {
        {
            var_r0_6 = sub_DllBackGround_00000258(var_r0_6, 0, 0, 0, 1, 0);
        }
    }
    M2C_UNK32 * arg2_5 = (M2C_UNK32 *)2;
    M2C_FIELD(((u8 *)arg0), u8 ***, 0x164) = var_r0_6;
    sub_DllBackGround_00000260(var_r0_6, M2C_FIELD(((u8 *)arg0), u8 **, 0xC), M2C_FIELD(((u8 *)arg0), s32 *, 0x144), (s32 *)&rec_C, 0, arg2_5);
    var_r0_7 = sub_DllBackGround_00000210(0x90, M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC), void **, 4));
    if (!(var_r0_7 == 0)) {
        var_r0_7 = sub_DllBackGround_00000268();
    }
    M2C_FIELD(((u8 *)arg0), u8 ***, 0x170) = var_r0_7;
    sub_DllBackGround_00000270(var_r0_7, M2C_FIELD(((u8 *)arg0), u8 **, 8), M2C_FIELD((((u8 *)arg0) + 8), s32 *, 4), M2C_FIELD(((u8 *)arg0), u8 ***, 0x164), 0);
    if (!(arg1 == 4)) {
        if (arg1 == 7) {
            goto block_34;
        }
    } else {
block_34:;
        goto block_39;
    }
    sub_DllBackGround_00000278(M2C_FIELD(((u8 *)arg0), s32 *, 0x18), M2C_FIELD(((u8 *)arg0), u8 ***, 0x170), M2C_FIELD(((u8 *)arg0), s32 *, 0x128), M2C_FIELD((((u8 *)arg0) + 0x128), s32 *, 4));
    if (!(M2C_FIELD(((u8 *)arg0), s32 *, 0x130) == -1)) {
        sub_DllBackGround_00000280(M2C_FIELD(((u8 *)arg0), s32 *, 0x18), M2C_FIELD(((u8 *)arg0), u8 ***, 0x170));
    }
    temp_r0_6 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x170);
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s8), 0x1C)(temp_r0_6, arg0->m_d8);
    return;
block_39:;
    sp0[0] = 0;
    M2C_FIELD(sp0, M2C_UNK32 * *, 0x4) = 0;
    M2C_FIELD(sp0, f32 *, 0x8) = 30.0f;
    M2C_FIELD(&rec_18, f32 *, 0x0) = 0.0f;
    rec_18.m_4 = 3.14f;
    sp20 = 0.0f;
    sub_DllBackGround_00000288(M2C_FIELD(((u8 *)arg0), u8 ***, 0x170), (s32 *)&rec_18);
    sub_DllBackGround_00000290(M2C_FIELD(((u8 *)arg0), u8 ***, 0x170), &sp0[0]);
    if (!(arg1 != 7)) {
        sub_DllBackGround_00000298(M2C_FIELD(((u8 *)arg0), u8 ***, 0x170), 0.5f, 0.5f, 0.5f);
    }
    sub_DllBackGround_00000278(M2C_FIELD(((u8 *)arg0), s32 *, 0x18), M2C_FIELD(((u8 *)arg0), u8 ***, 0x170), M2C_FIELD(((u8 *)arg0), s32 *, 0x128), M2C_FIELD(((u8 *)arg0), s32 *, 0x134));
    temp_r0_6 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x170);
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s8), 0x1C)(temp_r0_6, arg0->m_d8);
    return;
sw0_5:;
sw0_6:;
    var_r5 = 0;
    temp_r7_2 = ((u8 *)arg0) + 8;
    sp20 = 0x2010000;
    rec_18.m_C = 0x2010000;
    rec_18.m_10 = 0x2010000;
loop_43:;
    var_r0_8 = sub_DllBackGround_00000210(0x40, M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC), void **, 4));
    if (!(var_r0_8 == 0)) {
        var_r0_8 = sub_DllBackGround_00000258(var_r0_8, 0, 0, 0, 1, 0);
    }
    temp_r6 = ((u8 *)arg0) + (var_r5 * 4);
    M2C_FIELD(temp_r6, u8 ***, 0x164) = var_r0_8;
    sub_DllBackGround_00000260(var_r0_8, M2C_FIELD(((u8 *)arg0), u8 **, 0xC), M2C_FIELD(temp_r6, s32 *, 0x144), &sp20, 0, (M2C_UNK32 *)2);
    var_r0_9 = sub_DllBackGround_00000210(0x90, M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC), void **, 4));
    if (!(var_r0_9 == 0)) {
        var_r0_9 = sub_DllBackGround_00000268();
    }
    M2C_FIELD(temp_r6, u8 ***, 0x170) = var_r0_9;
    sub_DllBackGround_00000270(var_r0_9, M2C_FIELD(((u8 *)arg0), u8 **, 8), M2C_FIELD((((u8 *)arg0) + 8), s32 *, 4), M2C_FIELD(temp_r6, u8 ***, 0x164), 0);
    if (var_r5 != 2) {
        u8 **temp_r2;
        sub_DllBackGround_00000278(M2C_FIELD(((u8 *)arg0), s32 *, 0x18), M2C_FIELD(temp_r6, u8 ***, 0x170), M2C_FIELD(((u8 *)arg0), s32 *, 0x128), M2C_FIELD((((u8 *)arg0) + 0x128), s32 *, 4));
        if (!(M2C_FIELD(((u8 *)arg0), s32 *, 0x130) == -1)) {
            sub_DllBackGround_00000280(M2C_FIELD(((u8 *)arg0), s32 *, 0x18), M2C_FIELD(temp_r6, u8 ***, 0x170));
        }
block_50:;
        temp_r2 = M2C_FIELD(temp_r6, u8 ***, 0x170);
        M2C_FIELD(*temp_r2, s32 (**)(u8 **, s8), 0x1C)(temp_r2, arg0->m_d8);
        var_r5 += 1;
        if (var_r5 < 3) {
            goto loop_43;
        }
        return;
    }
    sp30[0] = 0;
    M2C_FIELD(sp30, f32 *, 0x4) = 0.0f;
    sp38 = 33.0f;
    sp3C.x = 0.0f;
    sp3C.y = 3.14f;
    sp3C.z = 0.0f;
    sub_DllBackGround_00000288(M2C_FIELD(((u8 *)arg0), u8 ***, 0x178), (s32 *) &sp3C);
    sub_DllBackGround_00000290(M2C_FIELD(temp_r7_2, u8 ***, 0x170), &sp30[0]);
    sub_DllBackGround_00000278(M2C_FIELD(((u8 *)arg0), s32 *, 0x18), M2C_FIELD(temp_r7_2, u8 ***, 0x170), M2C_FIELD(((u8 *)arg0), s32 *, 0x128), M2C_FIELD(((u8 *)arg0), s32 *, 0x134));
    goto block_50;
}
