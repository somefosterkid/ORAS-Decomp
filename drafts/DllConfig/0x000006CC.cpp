//@flags: fpreg
//! DllConfig:0x000006CC sub_DllConfig_000006CC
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


extern "C" s32 sub_DllConfig_00000180(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllConfig_00000188(void*, u32);
extern "C" s32 sub_DllConfig_00000190(f32 *, s32, s32);
extern "C" s32 sub_DllConfig_00000198(s32, int, int);
extern "C" s32 sub_DllConfig_000001A0(s32);
extern "C" s32 sub_DllConfig_000001A8(s32);
extern "C" s32 sub_DllConfig_000001C0(...);
extern "C" s32 sub_DllConfig_000001C8(void* p, u32 a, u32 b);
extern "C" s32 sub_DllConfig_000001D0(void* p);
extern "C" s32 sub_DllConfig_000001D8(void* p);
extern "C" s32 sub_DllConfig_000001E0(s32);
extern "C" s32 sub_DllConfig_000001E8(...);
extern "C" s32 sub_DllConfig_000001F0(...);
extern "C" s32 sub_DllConfig_000001F8(s32);
extern "C" s32 sub_DllConfig_00000200(int, int, int, s32);
extern "C" s32 sub_DllConfig_00000208(f32 *, s32, s32, void *);
extern "C" s32 sub_DllConfig_00000210(f32 *, s32, s32, f32 *, f32 *);
extern "C" s32 sub_DllConfig_00000218(f32 *, s32, f32, s32);
extern "C" s32 sub_DllConfig_00000220(f32 *, s32, s32, s32);
extern "C" s32 sub_DllConfig_00000228(f32 *, s32, s32, s32);
extern "C" s32 sub_DllConfig_00000230(f32 *);
extern "C" s32 sub_DllConfig_00000238(f32 *, s32, s32, f32 *);
extern "C" s32 sub_DllConfig_00000F88(u8 *);
extern "C" s32 sub_DllConfig_000023EC(f32 *, u8);
extern "C" s32 sub_DllConfig_000024B4(f32 *, u8);
extern "C" s32 sub_DllConfig_00002634(f32 *, u8);


























extern s32 data_DllConfig_00004000;
extern s32 data_DllConfig_00004284;

static inline void TwinHeld(u8 * arg0_c, int kHeld)
{
    {
        f32 * c182_0 = M2C_FIELD(arg0_c, f32 **, 0x1C);
        sub_DllConfig_00000198(M2C_FIELD(c182_0, s32 *, 0x1A0), 0, 0xA);
    }
}

static __forceinline void Part1(f32 *val_1) { { sub_DllConfig_000001A0 ( M2C_FIELD ( val_1 , s32 * , 0x19C ) ) ; } { s32 v_1A0 = M2C_FIELD ( val_1 , s32 * , 0x1A0 ) ; sub_DllConfig_00000198 ( v_1A0 , 0 , 0xA ) ; } { f32 * c185_0 = val_1 ; sub_DllConfig_000001A0 ( M2C_FIELD ( c185_0 , s32 * , 0x19C ) ) ; } }
static __forceinline u8 Step1(u8 temp_r7_2, s32 var_r0_3) { u8 var_r5_6; if ( ! ( ( u32 ) ( temp_r7_2 + 1 ) > 7U ) ) { var_r0_3 = temp_r7_2 + 1 ; } else { var_r0_3 = 7 ; } var_r5_6 = var_r0_3 ; return var_r5_6; }
static __forceinline s32 Step2(u8 temp_sb, s32 var_r1_3) { if ( ! ( ( s32 ) ( temp_sb - 1 ) > 0 ) ) { var_r1_3 = 0 ; } else { var_r1_3 = temp_sb - 1 ; } return var_r1_3; }
extern "C" s32 sub_DllConfig_000006CC(u8 *arg0) {
    u8 *arg0_c = arg0;
    f32 twinVec[2];
    s32 sp24;
    f32 *sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp18;
    f32 sp20;
    s32 var_r5_2;
    s32 var_r5_5;
    f32 *temp_r0_3;
    f32 *temp_r0_4;
    f32 *temp_r0_6;
    f32 *temp_r5_2;
    f32 *temp_r5_3;
    f32 *temp_r5_4;
    f32 *temp_r5_5;
    f32 *temp_r5_5_c;
    f32 *temp_r5_6;
    f32 *temp_r5_7;
    f32 *temp_r6_9;
    f32 *temp_r7_4;
    f32 *temp_r7_5;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r0_8;
    void *temp_r5;
    s32 temp_r6;
    s32 temp_r6_4;
    s32 temp_r6_8;
    s32 temp_r7;
    s32 temp_r7_3;
    s32 temp_z;
    s32 temp_z_2;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r3;
    s32 var_r3_2;
    s8 *var_r0;
    s8 *var_r0_2;
    s8 *var_r1;
    s8 *var_r1_2;
    s8 temp_r5_8;
    s8 var_r6_2;
    s8 var_r7;
    s8 var_r7_2;
    u32 var_r5_7;
    u8 temp_r0;
    u8 temp_r6_2;
    u8 temp_r6_5;
    u8 temp_r7_2;
    u8 temp_sb;
    s32 var_r1_3;
    u8 var_r5;
    u8 var_r5_3;
    u8 var_r5_4;
    u8 var_r5_6;
    u8 var_r5_8;
    u8 var_r5_9;
    u8 var_r6;
    s32 *temp_r6_3;
    s32 *temp_r6_6;
    s32 kept = 0;
    temp_r0 = M2C_FIELD(arg0_c, u8 *, 0x2C);
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            goto block_6;
        }
        sub_DllConfig_00000180(0, 0, 0);
        return 1;
    }
    var_r5 = 0;
    {
        f32 * c81_0 = M2C_FIELD(arg0_c, f32 **, 0x1C);
        temp_r6 = M2C_FIELD(c81_0, s32 *, 0x30);
    }
loop_4:
    sub_DllConfig_000001C0(temp_r6, var_r5, 0);
    sub_DllConfig_000001C0(temp_r6, var_r5 + 7, 0);
    var_r5 += 1;
    if ((u32) var_r5 < 6U) {
        goto loop_4;
    }
    {
        f32 * c89_0 = M2C_FIELD(arg0_c, f32 **, 0x1C);
        temp_r5 = M2C_FIELD(c89_0, void * *, 0x38);
    }
    sub_DllConfig_000001C0(temp_r5, 0U, 0);
    sub_DllConfig_000001C8(temp_r5, 0, 1);
    M2C_FIELD(arg0_c, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0_c, u8 *, 0x2C) + 1);
block_6:
    if (sub_DllConfig_000001D0(M2C_FIELD(M2C_FIELD(arg0_c, f32 **, 0x1C), void **, 0x34)) == 0) {
        M2C_FIELD(arg0_c, s8 *, 0x20) = 1;
        M2C_FIELD(arg0_c, s8 *, 0x21) = 1;
        return 1;
    }
    if (sub_DllConfig_000001D0(M2C_FIELD(M2C_FIELD(arg0_c, f32 **, 0x1C), void **, 0x34)) == 1) {
        goto block_16;
    }
    if (sub_DllConfig_000001D0(M2C_FIELD(M2C_FIELD(arg0_c, f32 **, 0x1C), void **, 0x38)) != 0) {
        f32 *temp_r0_2;
        temp_r0_2 = M2C_FIELD(arg0_c, f32 **, 0x1C);
        var_r6 = M2C_FIELD(temp_r0_2, u8 *, 0x9C);
        if (!((u32) var_r6 >= 6U)) {
            {
                u8 * c112_0 = M2C_FIELD(arg0_c, u8 **, 0x18);
                *(M2C_FIELD(c112_0, u8 **, 0x1C) + (var_r6 + 1)) = M2C_FIELD((temp_r0_2 + var_r6), u8 *, 0x9E);
            }
        }
        if (sub_DllConfig_000001D8(M2C_FIELD(M2C_FIELD(arg0_c, f32 **, 0x1C), void **, 0x30)) == 2) {
            return 0;
        }
        if (M2C_FIELD(arg0_c, u8 *, 0x2D) == 3) {
            goto block_32;
        }
        goto block_62;
block_15:
        return 1;
block_16:
        {
            u8 *part = arg0_c + 0x1C;
            temp_r5_2 = M2C_FIELD(part, f32 **, 0x0);
            const s8 &c = 1;
            M2C_FIELD(part, s8 *, 0x4) = c;
        }
        var_r2 = 0;
        var_r3 = 3;
        var_r0 = (s8 *)((f32 *)((u8 *)(temp_r5_2) + 0x9D));
        var_r1 = (s8 *)((f32 *)((u8 *)(temp_r5_2) + 0xA3));
loop_17:
        temp_z = M2C_FIELD(var_r0, s8 *, 1) == M2C_FIELD(var_r1, s8 *, 1);
        if (!(temp_z)) {
            var_r2 = 1;
        }
        var_r0 += 2;
        var_r1 += 2;
        if (*var_r0 != *var_r1) {
            var_r2 = 1;
        }
        var_r3 -= 1;
        if (var_r3 != 0) {
            goto loop_17;
        }
        if (var_r2 != 0) {
            goto block_31;
        }
        return 1;
    }
    M2C_FIELD(arg0_c, s8 *, 0x20) = 2;
    {
        f32 * rc = M2C_FIELD(arg0_c, f32 **, 0x1C);
        temp_r5_3 = rc;
    }
    var_r2_2 = 0;
    var_r3_2 = 3;
    var_r0_2 = (s8 *)((f32 *)((u8 *)(temp_r5_3) + 0x9D));
    var_r1_2 = (s8 *)((f32 *)((u8 *)(temp_r5_3) + 0xA3));
loop_25:
    temp_z_2 = M2C_FIELD(var_r0_2, s8 *, 1) == M2C_FIELD(var_r1_2, s8 *, 1);
    if (!(temp_z_2)) {
        var_r2_2 = 1;
    }
    var_r0_2 += 2;
    var_r1_2 += 2;
    if (*var_r0_2 != *var_r1_2) {
        var_r2_2 = 1;
    }
    var_r3_2 -= 1;
    if (var_r3_2 != 0) {
        goto loop_25;
    }
    if (var_r2_2 == 0) {
        return 1;
    }
block_31:
    f32 * v_1C = M2C_FIELD(arg0_c, f32 **, 0x1C);
    sub_DllConfig_00000190((f32 *)((u8 *)(v_1C) + 0x14), sub_DllConfig_00000188(M2C_FIELD(arg0_c, f32 **, 0x1C), 0), 0x47);
    TwinHeld(arg0_c, 0);
    Part1(M2C_FIELD(arg0_c, f32 **, 0x1C));
    {
        f32 * c186_0 = M2C_FIELD(arg0_c, f32 **, 0x1C);
        sub_DllConfig_000001A8(M2C_FIELD(c186_0, s32 *, 0x19C));
    }
    {
        f32 * c187_0 = M2C_FIELD(arg0_c, f32 **, 0x1C);
        M2C_FIELD(c187_0, s8 *, 0x1A8) = 0;
    }
    s32 first1 = (s32) M2C_FIELD(&data_DllConfig_00004000, s32 *, 0x48);
    s32 first2 = (s32) M2C_FIELD(&data_DllConfig_00004000, s32 *, 0x4C);
    M2C_FIELD(arg0_c, s32 *, 0x24) = first1;
    M2C_FIELD(arg0_c, s32 *, 0x28) = first2;
    M2C_FIELD(arg0_c, u8 *, 0x2C) = 0U;
    return 0;
block_32:
    var_r5_2 = 4;
    if (var_r6 == 7) {
        var_r5_2 = 5;
    }
    if (sub_DllConfig_000001F0(sub_DllConfig_000001E8(sub_DllConfig_000001E0(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x18), s32 *, 4)), 1), var_r5_2) == 0) {
        goto block_50;
    }
    temp_r0_3 = M2C_FIELD(arg0_c, f32 **, 0x1C);
    temp_sb = M2C_FIELD(temp_r0_3, u8 *, 0x9C);
    var_r1_3 = Step2(temp_sb, var_r1_3);
    var_r5_3 = var_r1_3;
    if (sub_DllConfig_00002634(temp_r0_3, var_r5_3) != 0) {
        var_r7 = 5;
        var_r5_4 = 5;
        sp0 = M2C_FIELD(arg0_c, f32 **, 0x1C);
loop_40:
        if (sub_DllConfig_00002634(sp0, var_r5_4) != 0) {
            var_r7 = var_r5_4 - 1;
        }
        var_r5_4 -= 1;
        if (var_r5_4 != 0) {
            goto loop_40;
        }
        var_r5_3 = (u8) var_r7;
    }
    if (sub_DllConfig_000001F8(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x18), s32 *, 0x24)) == 0) {
        if (var_r5_3 != 5) {
            goto block_47;
        }
        var_r5_3 = 4;
    }
block_47:
    if (temp_sb == var_r5_3) {
        goto block_50;
    }
    sub_DllConfig_000024B4(M2C_FIELD(arg0_c, f32 **, 0x1C), var_r5_3);
    {
        u8 * c243_0 = M2C_FIELD(arg0_c, u8 **, 0x18);
        *M2C_FIELD(c243_0, u8 **, 0x1C) = var_r5_3;
    }
    sub_DllConfig_00000200(0x60004, 0, -1, 0);
    temp_r0_4 = M2C_FIELD(arg0_c, f32 **, 0x1C);
    temp_r6_2 = M2C_FIELD(temp_r0_4, u8 *, 0x9C);
    if (sub_DllConfig_000023EC(temp_r0_4, temp_r6_2) != 0) {
        s32 var_r0_3;
        temp_r5_4 = M2C_FIELD(arg0_c, f32 **, 0x1C);
        temp_r7 = sub_DllConfig_00000188(temp_r5_4, 0);
        spC = 0.0f;
        temp_r6_3 = (s32 *)((u8 *)(&data_DllConfig_00004284) + (temp_r6_2 * 0x18));
        sp4 = 0.0f;
        sub_DllConfig_00000208((f32 *)((u8 *)(temp_r5_4) + 0x14), temp_r7, M2C_FIELD(temp_r6_3, s32 *, 4), (void *)((u8 *)twinVec + 0x14));
        sub_DllConfig_00000210((f32 *)((u8 *)(temp_r5_4) + 0x14), temp_r7, M2C_FIELD(temp_r6_3, s32 *, 4), &spC, &sp4);
        temp_r0_5 = sub_DllConfig_00000188(temp_r5_4, 0);
        temp_r6_4 = temp_r0_5;
        sp10 = 0.0f;
        sp8 = 0.0f;
        sub_DllConfig_00000208((f32 *)((u8 *)(temp_r5_4) + 0x14), temp_r0_5, 0x60, &sp20);
        sub_DllConfig_00000210((f32 *)((u8 *)(temp_r5_4) + 0x14), temp_r6_4, 0x60, &sp10, &sp8);
        sub_DllConfig_00000218((f32 *)((u8 *)(temp_r5_4) + 0xAC), 5, ((sp24 + (2.0f + (sp8 * 0.5f))) - (sp4 * 0.5f)) - sp18, 0);
        {
            f32 * c266_0 = M2C_FIELD(arg0_c, f32 **, 0x1C);
            M2C_FIELD(c266_0, s8 *, 0x1A8) = 0;
        }
        goto block_89;
block_50:
        var_r5_5 = 8;
        if (var_r6 == 6) {
            var_r5_5 = 0xA;
        }
        if (sub_DllConfig_000001F0(sub_DllConfig_000001E8(sub_DllConfig_000001E0(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x18), s32 *, 4)), 1), var_r5_5) != 0) {
            {
                f32 * c278_0 = M2C_FIELD(arg0_c, f32 **, 0x1C);
                temp_r7_2 = M2C_FIELD(c278_0, u8 *, 0x9C);
            }
            var_r5_6 = Step1(temp_r7_2, var_r0_3);
            if (sub_DllConfig_000001F8(M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x18), s32 *, 0x24)) == 0) {
                if (var_r5_6 != 5) {
                    goto block_59;
                }
                var_r5_6 = 6;
            }
block_59:
            if (temp_r7_2 == var_r5_6) {
                goto block_62;
            }
            sub_DllConfig_000024B4(M2C_FIELD(arg0_c, f32 **, 0x1C), var_r5_6);
            {
                u8 * c300_0 = M2C_FIELD(arg0_c, u8 **, 0x18);
                *M2C_FIELD(c300_0, u8 **, 0x1C) = var_r5_6;
            }
            sub_DllConfig_00000200(0x60004, 0, -1, 0);
            temp_r0_6 = M2C_FIELD(arg0_c, f32 **, 0x1C);
            temp_r6_5 = M2C_FIELD(temp_r0_6, u8 *, 0x9C);
            if (sub_DllConfig_00002634(temp_r0_6, temp_r6_5) == 0) {
                goto block_89;
            }
            temp_r5_5 = M2C_FIELD(arg0_c, f32 **, 0x1C);
            temp_r5_5_c = temp_r5_5;
            temp_r7_3 = sub_DllConfig_00000188(temp_r5_5_c, 0);
            spC = 0.0f;
            sp4 = 0.0f;
            temp_r6_6 = (s32 *)((u8 *)(&data_DllConfig_00004284) + (temp_r6_5 * 0x18));
            sub_DllConfig_00000208((f32 *)((u8 *)(temp_r5_5_c) + 0x14), temp_r7_3, M2C_FIELD(temp_r6_6, s32 *, 4), &twinVec[0]);
            sub_DllConfig_00000210((f32 *)((u8 *)(temp_r5_5_c) + 0x14), temp_r7_3, M2C_FIELD(temp_r6_6, s32 *, 4), &spC, &sp4);
            temp_r0_7 = sub_DllConfig_00000188(temp_r5_5_c, 0);
            sp10 = 0.0f;
            sp8 = 0.0f;
            sub_DllConfig_00000208((f32 *)((u8 *)(temp_r5_5_c) + 0x14), temp_r0_7, 0x60, &sp20);
            sub_DllConfig_00000210((f32 *)((u8 *)(temp_r5_5_c) + 0x14), temp_r0_7, 0x60, &sp10, &sp8);
            sub_DllConfig_00000218((f32 *)((u8 *)(temp_r5_5_c) + 0xAC), 5, ((sp24 - (2.0f + (sp8 * 0.5f))) + (sp4 * 0.5f)) - sp18, 0);
            {
                f32 * c323_0 = M2C_FIELD(arg0_c, f32 **, 0x1C);
                {
                    s8 *at_10 = &M2C_FIELD(c323_0, s8 *, 0x1A8);
                    *at_10 = 0;
                }
            }
            goto block_89;
        }
block_62:
        temp_r5_6 = M2C_FIELD(arg0_c, f32 **, 0x1C);
        if (sub_DllConfig_00000220((f32 *)((u8 *)(temp_r5_6) + 0x14), sub_DllConfig_00000188(temp_r5_6, 0), 0xD4, 0) != 0xFFFF) {
            temp_r7_4 = M2C_FIELD(arg0_c, f32 **, 0x1C);
            temp_r6_8 = sub_DllConfig_00000220((f32 *)((u8 *)(temp_r7_4) + 0x14), sub_DllConfig_00000188(temp_r7_4, 0), 0xD4, 0);
            var_r5_7 = 0;
            goto loop_67;
        }
        temp_r5_7 = M2C_FIELD(arg0_c, f32 **, 0x1C);
        if (sub_DllConfig_00000228((f32 *)((u8 *)(temp_r5_7) + 0x14), sub_DllConfig_00000188(temp_r5_7, 0), 0xD7, kept) == 0xFFFF) {
            if (sub_DllConfig_00000230((f32 *)((u8 *)(M2C_FIELD(arg0_c, f32 **, 0x1C)) + 0xAC)) != 0) {
                goto block_88;
            }
            goto block_74;
loop_67:
            if (M2C_FIELD(((s32 *)((u8 *)(&data_DllConfig_00004284) + (var_r5_7 * 0x18))), s32 *, 4) == temp_r6_8) {
                if (!(var_r5_7 >= 6U)) {
                    if (sub_DllConfig_00000220((f32 *)((u8 *)(temp_r7_4) + 0x14), sub_DllConfig_00000188(temp_r7_4, 0), 0xD7, 0) == 0xFFFF) {
                        goto block_72;
                    }
                }
                temp_r5_8 = (s8) var_r5_7;
                if (temp_r5_8 == -1) {
                    goto block_88;
                }
                M2C_FIELD(arg0_c, u8 *, 0x2D) = 0U;
                sub_DllConfig_000024B4(M2C_FIELD(arg0_c, f32 **, 0x1C), (u8) temp_r5_8);
                {
                    u8 * c360_0 = M2C_FIELD(arg0_c, u8 **, 0x18);
                    *M2C_FIELD(c360_0, u8 **, 0x1C) = temp_r5_8;
                }
                {
                    f32 * c361_0 = M2C_FIELD(arg0_c, f32 **, 0x1C);
                    M2C_FIELD(c361_0, s8 *, 0x1A8) = 0;
                }
                goto block_88;
            }
block_72:
            var_r5_7 = (u32) (u8) (var_r5_7 + 1);
            if (var_r5_7 < 8U) {
                goto loop_67;
            }
            goto block_88;
block_74:
            if (M2C_FIELD(arg0_c, u8 *, 0x2D) == 2) {
                goto block_88;
            }
            M2C_FIELD(arg0_c, u8 *, 0x2D) = 3U;
            {
                f32 * c374_0 = M2C_FIELD(arg0_c, f32 **, 0x1C);
                M2C_FIELD(c374_0, s8 *, 0x1A8) = 1;
            }
            if (sub_DllConfig_000023EC(M2C_FIELD(arg0_c, f32 **, 0x1C), var_r6) != 0) {
                temp_r6_9 = M2C_FIELD(arg0_c, f32 **, 0x1C);
                var_r7_2 = 0;
                var_r5_8 = 0;
loop_77:
                u8 var_r5_8_in = var_r5_8;
                sub_DllConfig_00000238((f32 *)((u8 *)(temp_r6_9) + 0x14), sub_DllConfig_00000188(temp_r6_9, 0), M2C_FIELD(((s32 *)((u8 *)(&data_DllConfig_00004284) + (var_r5_8_in * 0x18))), s32 *, 4), &spC);
                temp_r0_8 = sub_DllConfig_00000188(temp_r6_9, 0);
                sp8 = 0.0f;
                sp4 = 0.0f;
                sub_DllConfig_00000208((f32 *)((u8 *)(temp_r6_9) + 0x14), temp_r0_8, 0x60, &sp18);
                sub_DllConfig_00000210((f32 *)((u8 *)(temp_r6_9) + 0x14), temp_r0_8, 0x60, &sp8, &sp4);
                if (sp10 > (twinVec[1] + (2.0f + (sp4 * 0.5f)))) {
                    var_r7_2 = var_r5_8 + 1;
                }
                var_r5_8 += 1;
                if ((u32) var_r5_8 < 6U) {
                    goto loop_77;
                }
                var_r6 = (u8) var_r7_2;
            } else {
                if (sub_DllConfig_00002634(M2C_FIELD(arg0_c, f32 **, 0x1C), var_r6) != 0) {
                    temp_r7_5 = M2C_FIELD(arg0_c, f32 **, 0x1C);
                    var_r6_2 = 5;
                    var_r5_9 = 5;
loop_83:
                    if (sub_DllConfig_00002634(temp_r7_5, var_r5_9) != 0) {
                        var_r6_2 = var_r5_9 - 1;
                    }
                    var_r5_9 -= 1;
                    if (var_r5_9 != 0) {
                        goto loop_83;
                    }
                    var_r6 = (u8) var_r6_2;
                }
            }
            sub_DllConfig_000024B4(M2C_FIELD(arg0_c, f32 **, 0x1C), var_r6);
            {
                u8 * c421_0 = M2C_FIELD(arg0_c, u8 **, 0x18);
                *M2C_FIELD(c421_0, u8 **, 0x1C) = var_r6;
            }
        }
block_88:
        sub_DllConfig_00000F88(arg0_c);
    }
block_89:
    return 0;
}
