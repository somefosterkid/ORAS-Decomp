//@flags: fpreg
//! 0x00383608 sub_main_00383608
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_small_00353EDC.h"
#include "main/Unk_CornerFade.h"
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


extern "C" s32 sub_main_0010018C(f32 *, s32 *, s32, s32);
extern "C" s32 sub_main_0011CEB0(s32, s32, f32 *, s32, f32, s32, s32, s32);
extern "C" s32 sub_main_0012B2C4(Unk_main_PairQueueHolder *, s32, s32, s32, f32, f32, s32, s32);
extern "C" s32 sub_main_0013EFB8(s32, s32);
extern "C" s32 sub_main_001452B4(s32 *);
extern "C" s32 sub_main_0014DA94(s32 *);
extern "C" s32 sub_main_0014DBF0(s32 *);
extern "C" s32 sub_main_00157FF4(void);
extern "C" s32 sub_main_0015EB50(f32 *, s32);
extern "C" s32 sub_main_00164A34(...);
extern "C" s32 sub_main_0016B5D0(u8 *);
extern "C" s32 sub_main_0016B620(u8 *);
extern "C" s32 sub_main_00175A58(...);
extern "C" s32 sub_main_00176C10(u8 *, f32 *, f32 *, f32 *, f32 *);
extern "C" s32 sub_main_0017A4A8(void);
extern "C" s32 sub_main_0017C064(...);
extern "C" s32 sub_main_0017C2E0(Unk_main_PairQueueHolder *, f32 *, s32);
extern "C" s32 sub_main_002DB98C(s32 *, s32 *);
extern "C" s32 sub_main_003A378C(f32 *, s32, s32);
extern "C" s32 sub_main_003AA8FC(f32 *, s32 *, s32 *, f32, f32);
extern "C" s32 sub_main_004CBDD4(s32, s32 *, s32 *);
extern "C" s32 sub_main_0050D390(s32, s32, s32, s32, int);
extern "C" s32 data_005A4E94;
extern "C" s32 data_005A4EA4;
extern "C" s32 data_005A4ED4;
extern "C" u8 data_005A55FC;
extern "C" Unk_main_Globals006173F0 data_006173F0;























extern s32 data_005A4C24;
extern f32 data_005A4C64;
extern s32 sub_main_0017C060;
extern s32 sub_main_0054EBE4;
extern "C" extern const Unk_main_GpuCommandTail data_005A4C48;
extern "C" void sub_main_0016DF6C(const void *commands, u32 size, s32 a2);
extern "C" void sub_main_00383608(u8 *arg0, u32 arg1, u8 *arg2, u8 *arg3, s32 arg4) {
    Unk_main_CornerFade *arg0_t = (Unk_main_CornerFade *)arg0;
    s32 sp1A4;
    s32 sp1B4;
    s32 sp264;
    s32 sp268;
    s32 sp26C;
    s32 spC;
    s32 sp8C;
    f32 sp94;
    f32 sp98;
    f32 sp9C;
    f32 spA0;
    f32 spA4;
    f32 spA8;
    f32 spB8;
    s32 spBC;
    f32 spC4;
    f32 spC8;
    f32 spCC;
    f32 spD0;
    f32 spD4;
    f32 spD8;
    f32 spE8;
    f32 spEC;
    f32 spF0;
    f32 spF4;
    f32 spF8;
    f32 spFC;
    f32 sp100;
    s32 sp104;
    f32 sp118;
    f32 sp11C;
    f32 sp120;
    f32 sp124;
    f32 sp128;
    f32 sp12C;
    f32 sp130;
    f32 sp134;
    f32 sp138;
    s32 sp14C;
    f32 sp178;
    f32 sp17C;
    f32 sp180;
    f32 sp184;
    f32 sp1C8;
    f32 sp25C;
    f32 sp334;
    f32 sp338;
    f32 sp33C;
    f32 sp340;
    f32 sp34C;
    u8 *sp350;
    Unk_main_PairQueue *temp_ip;
    Unk_main_PairQueue *temp_r0_11;
    Unk_main_PairQueue *temp_r0_4;
    Unk_main_PairQueue *temp_r1_10;
    Unk_main_PairQueue *temp_r1_3;
    Unk_main_PairQueue *temp_r2;
    f32 *temp_r0_8;
    f32 temp_s0;
    f32 temp_s16;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s3;
    f32 temp_s4;
    f32 temp_s5;
    f32 temp_s5_2;
    f32 temp_s7;
    s32 temp_r0;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r0;
    s32 var_r1_2;
    s32 var_r4;
    s32 var_r7;
    u32 temp_r1;
    u8 *temp_r0_10;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    s32 *temp_r0_7;
    u8 *temp_r1_2;
    u8 *temp_r1_4;
    u8 *temp_r1_5;
    u8 *temp_r1_6;
    u8 *temp_r1_7;
    u8 *temp_r1_8;
    u8 *temp_r1_9;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *temp_r2_4;
    u8 *temp_r2_5;
    u8 *temp_r2_7;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *var_r1;
    f32 sp194;
    u32 arg1_in;
    Unk_main_PairQueue *temp_r0_4_in;
    f32 fma2;
    f32 k;
    f32 fma4;
    f32 fma5;
    f32 fma6;
    u8 *sp350_in;
    s32 sp358[1];
    s32 sp8;
    f32 sp48;
    f32 sp88;
    s32 sp148;
    s32 sp188;
    s32 sp208;
    f32 sp260;
    f32 sp270;
    Mtx34 sp274;
    s32 sp2B0;
    s32 sp2E0;
    s32 sp344;
    f32 temp_s2;
    u8 *temp_r0_9;
    u8 *temp_r2_6;
    if (arg1 < 3U) {
        goto block_4;
    }
loop_1:
    if (M2C_FIELD(&data_006173F0, s32 (**)(u8 *), 0x6C) == 0) {
        goto block_3;
    }
    M2C_FIELD(&data_006173F0, s32 (**)(u8 *), 0x6C)(&data_005A55FC);
block_3:
    goto loop_1;
block_4:
    sub_main_0010018C(&sp88, &sub_main_0017C060, 0x30, 4);
    temp_r0 = M2C_FIELD(arg2, s32 *, 0x178);
    temp_r1 = M2C_FIELD((temp_r0 + (arg1 * 4)), u32 *, 0x28);
    if (!((u32) M2C_FIELD(arg3, u16 *, 4) <= temp_r1)) {
        var_r1 = M2C_FIELD(arg0, u8 * *, 0) + (temp_r1 << 6);
        if (M2C_FIELD(var_r1, u8 *, 4) != 0) {
            goto block_7;
        }
    }
    var_r1 = 0;
block_7:
    sp350 = var_r1;
    temp_r1_2 = (u8 *) (*(arg0 + (arg1 * 4)));
    if (temp_r1_2 != 0) {
        if (sub_main_0013EFB8(temp_r0, M2C_FIELD(temp_r1_2, s32 *, 8)) == 0) {
            goto block_21;
        }
        sp340 = 0.0f;
        sp34C = 0.0f;
        M2C_FIELD(&sp344, f32 *, 0) = 0.0f;
        M2C_FIELD(&sp344, f32 *, 4) = 0.0f;
        arg1_in = arg1;
        sp184 = 1.0f;
        sub_main_0011CEB0(*(arg0 + (arg1_in * 4)), 1, &sp340, 0, 1.0f, 0, 0, 0);
        sub_main_00176C10(sp350, &sp25C, &sp334, &sp338, &sp33C);
        temp_s16 = (sp33C - sp334) / (f32) sub_main_0016B620(sp350);
        spA4 = 0.0f;
        temp_s5 = (f32) sub_main_0016B5D0(sp350);
        temp_s0 = (sp338 - sp25C) / temp_s5;
        spA8 = temp_s0;
        spD4 = temp_s16;
        spD8 = temp_s0;
        sp134 = temp_s16;
        sp138 = 0.0f;
        M2C_FIELD(&sp104, f32 *, 0) = 0.0f;
        M2C_FIELD(&sp104, f32 *, 4) = 0.0f;
        sub_main_00175A58(*(arg0 + (arg1 * 4)));
        sub_main_0015EB50(&sp270, sub_main_0017A4A8());
        sub_main_004CBDD4(arg4, &sp2B0, &sp8);
        temp_r1_3 = data_006173F0.m_48->m_queue;
        M2C_FIELD(temp_r1_3, s32 *, 0x540) = sp8;
        temp_r1_4 = (u8 *)((Unk_main_PairQueue *)((u8 *)(temp_r1_3) + 0x400));
        temp_r1_5 = temp_r1_4 + 0x144;
        temp_r0_2 = (u8 *)((Unk_main_PairQueue *)((u8 *)(temp_r1_3) + 0x400));
        temp_r0_3 = temp_r0_2 + 0x160;
        M2C_FIELD(temp_r1_4, f32 *, 0x144) = (f32) M2C_FIELD(&spC, f32 *, 0);
        M2C_FIELD(temp_r1_4, f32 *, 0x148) = (f32) M2C_FIELD(&spC, f32 *, 4);
        M2C_FIELD(temp_r1_4, f32 *, 0x14C) = (f32) M2C_FIELD(&spC, f32 *, 0x8);
        M2C_FIELD(temp_r1_4, f32 *, 0x150) = (f32) M2C_FIELD(&spC, f32 *, 0xC);
        M2C_FIELD(temp_r1_4, f32 *, 0x154) = (f32) M2C_FIELD(&spC, f32 *, 0x10);
        M2C_FIELD(temp_r1_4, f32 *, 0x158) = (f32) M2C_FIELD(&spC, f32 *, 0x14);
        M2C_FIELD(temp_r1_4, f32 *, 0x15C) = (f32) M2C_FIELD(&spC, f32 *, 0x18);
        M2C_FIELD(temp_r0_2, f32 *, 0x160) = (f32) M2C_FIELD(&spC, f32 *, 0x1C);
        M2C_FIELD(temp_r0_2, f32 *, 0x164) = (f32) M2C_FIELD(&spC, f32 *, 0x20);
        M2C_FIELD(temp_r0_2, f32 *, 0x168) = (f32) M2C_FIELD(&spC, f32 *, 0x24);
        M2C_FIELD(temp_r0_2, f32 *, 0x16C) = (f32) M2C_FIELD(&spC, f32 *, 0x28);
        M2C_FIELD(temp_r0_2, f32 *, 0x170) = (f32) M2C_FIELD(&spC, f32 *, 0x2C);
        M2C_FIELD(temp_r0_2, f32 *, 0x174) = (f32) M2C_FIELD(&spC, f32 *, 0x30);
        M2C_FIELD(temp_r0_2, f32 *, 0x178) = (f32) M2C_FIELD(&spC, f32 *, 0x34);
        M2C_FIELD(temp_r0_2, f32 *, 0x17C) = (f32) M2C_FIELD(&spC, f32 *, 0x38);
        sub_main_001452B4(&sp148);
        sp180 = 0.0f;
        sp17C = 0.0f;
        sp178 = 0.0f;
        temp_r2 = data_006173F0.m_48->m_queue;
        M2C_FIELD(temp_r2, s32 *, 0x580) = sp148;
        temp_r2_2 = (u8 *)((Unk_main_PairQueue *)((u8 *)(temp_r2) + 0x400));
        temp_r2_3 = temp_r2_2 + 0x184;
        temp_r1_6 = (u8 *)((Unk_main_PairQueue *)((u8 *)(temp_r2) + 0x400));
        temp_r1_7 = temp_r1_6 + 0x1A0;
        M2C_FIELD(temp_r2_2, Vec4 *, 0x184) = M2C_FIELD(&sp14C, Vec4 *, 0);
        M2C_FIELD(temp_r2_2, f32 *, 0x194) = (f32) M2C_FIELD(&sp14C, f32 *, 0x10);
        M2C_FIELD(temp_r2_2, f32 *, 0x198) = (f32) M2C_FIELD(&sp14C, f32 *, 0x14);
        M2C_FIELD(temp_r2_2, f32 *, 0x19C) = (f32) M2C_FIELD(&sp14C, f32 *, 0x18);
        M2C_FIELD(temp_r1_6, f32 *, 0x1A0) = (f32) M2C_FIELD(&sp14C, f32 *, 0x1C);
        M2C_FIELD(temp_r1_6, f32 *, 0x1A4) = (f32) M2C_FIELD(&sp14C, f32 *, 0x20);
        M2C_FIELD(temp_r1_6, f32 *, 0x1A8) = (f32) M2C_FIELD(&sp14C, f32 *, 0x24);
        M2C_FIELD(temp_r1_6, f32 *, 0x1AC) = (f32) M2C_FIELD(&sp14C, f32 *, 0x28);
        M2C_FIELD(temp_r1_6, f32 *, 0x1B0) = (f32) M2C_FIELD(&sp14C, f32 *, 0x2C);
        M2C_FIELD(temp_r1_6, f32 *, 0x1B4) = (f32) M2C_FIELD(&sp14C, f32 *, 0x30);
        M2C_FIELD(temp_r1_6, f32 *, 0x1B8) = (f32) M2C_FIELD(&sp14C, f32 *, 0x34);
        M2C_FIELD(temp_r1_6, f32 *, 0x1BC) = (f32) M2C_FIELD(&sp14C, f32 *, 0x38);
        temp_r0_4 = data_006173F0.m_48->m_queue;
        temp_r0_4_in = temp_r0_4;
        M2C_FIELD(temp_r0_4_in, f32 *, 0x5C0) = sp270;
        temp_r0_5 = (u8 *)((Unk_main_PairQueue *)((u8 *)(temp_r0_4) + 0x400));
        temp_r1_8 = temp_r0_5 + 0x1C4;
        temp_r0_6 = temp_r0_5 + 0x1E0;
        *(Mtx34 *)(f32 *) &M2C_FIELD(temp_r0_5, f32 *, 0x1C4) = sp274;
        ((f32 *) &M2C_FIELD(temp_r0_5, f32 *, 0x1C4))[12] = ((const f32 *) &M2C_FIELD(&sp274, f32 *, 0))[12];
        ((f32 *) &M2C_FIELD(temp_r0_5, f32 *, 0x1C4))[13] = ((const f32 *) &M2C_FIELD(&sp274, f32 *, 0))[13];
        ((f32 *) &M2C_FIELD(temp_r0_5, f32 *, 0x1C4))[14] = ((const f32 *) &M2C_FIELD(&sp274, f32 *, 0))[14];
        sub_main_001452B4(&sp148);
        sp180 = 0.0f;
        sp17C = 0.0f;
        sp178 = 0.0f;
        sp184 = 1.0f;
        sub_main_002DB98C(&sp188, &sp148);
        sub_main_003AA8FC(&sp260, &sp2B0, &sp8, 0.0f, 0.0f);
        sub_main_0010018C(&sp1C8, &sub_main_0054EBE4, 0x10, 4);
        var_r4 = 0;
loop_10:
        temp_r0_7 = (s32 *)((u8 *)(&data_005A4C24) + (var_r4 * 8));
        sub_main_003AA8FC(&sp48, &sp2B0, &sp8, M2C_FIELD(temp_r0_7, f32 *, 0), M2C_FIELD(temp_r0_7, f32 *, 4));
        temp_r1_9 = (u8 *)(&sp1C8 + (var_r4 * 0x10));
        temp_r0_8 = (f32 *)(&(&sp358[0])[var_r4]);
        temp_s2 = M2C_FIELD(&sp48, f32 *, 0);
        temp_s3 = M2C_FIELD(&sp48, f32 *, 4);
        temp_r2_4 = temp_r1_9 + 8;
        var_r4 += 1;
        M2C_FIELD(temp_r1_9, f32 *, 0) = temp_s2;
        M2C_FIELD(temp_r1_9, f32 *, 4) = temp_s3;
        M2C_FIELD(temp_r1_9, f32 *, 0x8) = (f32) M2C_FIELD(&sp48, f32 *, 0x8);
        M2C_FIELD(temp_r1_9, f32 *, 0xC) = (f32) M2C_FIELD(&sp48, f32 *, 0xC);
        {
            fma2 = sp264 * temp_s3;
            *temp_r0_8 = (((f32) (sp260 * temp_s2))) + (fma2) + (((f32) (sp268 * M2C_FIELD(temp_r1_9, f32 *, 8)))) + (((f32) (sp26C * M2C_FIELD(temp_r1_9, f32 *, 0xC))));
        }
        if (var_r4 < 4) {
            goto loop_10;
        }
        sub_main_0014DBF0(&sp2E0);
        var_r7 = 0;
loop_12:
        temp_r3 = arg0 + (var_r7 * 0xC);
        if (M2C_FIELD(temp_r3, s32 *, 0x30) != 0) {
            var_r1_2 = 0;
loop_14:
            temp_r0_9 = (u8 *)(&sp1C8 + (var_r1_2 * 0x10));
            temp_s1 = M2C_FIELD(arg0, f32 *, 0x20) + M2C_FIELD(temp_r3, f32 *, 0x28);
            temp_r0_10 = (u8 *)((f32 *)((u8 *)(&sp88) + (var_r1_2 * 0x30)));
            temp_r2_5 = temp_r0_10 + 0xC;
            temp_s7 = M2C_FIELD(temp_r0_9, f32 *, 0) * temp_s1;
            temp_s1_2 = M2C_FIELD((temp_r0_9 + 4), f32 *, 4) * temp_s1;
            k = 1.0f;
            temp_s4 = M2C_FIELD(temp_r0_9, f32 *, 4) * temp_s1;
            temp_s5_2 = k / (&sp358[0])[var_r1_2];
            var_r1_2 += 1;
            {
                fma4 = temp_s7 * temp_s5_2;
                M2C_FIELD(temp_r0_10, f32 *, 0) = (f32) (sp194 + (fma4));
            }
            {
                fma5 = temp_s4 * temp_s5_2;
                M2C_FIELD(temp_r0_10, f32 *, 4) = (f32) (sp1A4 + (fma5));
            }
            {
                fma6 = temp_s1_2 * temp_s5_2;
                M2C_FIELD(temp_r0_10, f32 *, 8) = (f32) (sp1B4 + (fma6));
            }
            M2C_FIELD(temp_r0_10, f32 *, 0xC) = 1.0f;
            M2C_FIELD(temp_r0_10, f32 *, 0x10) = 1.0f;
            M2C_FIELD(temp_r0_10, f32 *, 0x14) = 1.0f;
            M2C_FIELD(temp_r0_10, s32 *, 0x18) = (s32) M2C_FIELD(temp_r3, s32 *, 0x2C);
            if (var_r1_2 < 4) {
                goto loop_14;
            }
            sub_main_0014DA94(&sp2E0);
            sub_main_0017C064(data_006173F0.m_48, 1);
            Unk_main_GpuCommand sp48;
            var_r0 = 6;
            if (arg0_t->m_24 == 1) {
                var_r0 = 4;
            }
            sp48.m_tail = data_005A4C48;
            sp48.m_head = var_r0 << 4 | 0x1f01;
            sub_main_0016DF6C(&sp48, sizeof(sp48), 1);
            sub_main_0016DF6C((f32 *) &data_005A4E94, 0x10, 1);
            sub_main_0016DF6C((f32 *) &data_005A4EA4, 0x30, 1);
            sub_main_0017C2E0(data_006173F0.m_48, &sp88, 4);
            sub_main_0016DF6C((f32 *) &data_005A4ED4, 0x30, 1);
        }
        var_r7 += 1;
        if (var_r7 < 4) {
            goto loop_12;
        }
        sp94 = 1.0f;
        sp98 = 1.0f;
        sp9C = 1.0f;
        spA0 = 1.0f;
        spC4 = 1.0f;
        spC8 = 1.0f;
        spCC = 1.0f;
        spD0 = 1.0f;
        spF4 = 1.0f;
        spF8 = 1.0f;
        spFC = 1.0f;
        sp100 = 1.0f;
        sp124 = 1.0f;
        sp128 = 1.0f;
        sp12C = 1.0f;
        sp130 = 1.0f;
        sub_main_0015EB50(&sp48, sub_main_0017A4A8());
        temp_ip = data_006173F0.m_48->m_queue;
        M2C_FIELD(temp_ip, f32 *, 0x580) = (f32) M2C_FIELD(&sp48, f32 *, 0);
        temp_r4 = (u8 *)((Unk_main_PairQueue *)((u8 *)(temp_ip) + 0x400));
        M2C_FIELD(temp_r4, f32 *, 0x184) = (f32) M2C_FIELD(&sp48, f32 *, 4);
        M2C_FIELD((temp_r4 + 0x184), s32 *, 4) = (s32) M2C_FIELD(&sp48, s32 *, 8);
        temp_r2_6 = (u8 *)((Unk_main_PairQueue *)((u8 *)(temp_ip) + 0x400));
        temp_r2_7 = temp_r2_6 + 0x18C;
        M2C_FIELD(temp_r2_6, f32 *, 0x18C) = (f32) M2C_FIELD(&sp48, f32 *, 0xC);
        M2C_FIELD(temp_r2_6, f32 *, 0x190) = (f32) M2C_FIELD(&sp48, f32 *, 0x10);
        M2C_FIELD(temp_r2_6, f32 *, 0x194) = (f32) M2C_FIELD(&sp48, f32 *, 0x14);
        M2C_FIELD(temp_r2_6, f32 *, 0x198) = (f32) M2C_FIELD(&sp48, f32 *, 0x18);
        M2C_FIELD(temp_r2_6, f32 *, 0x19C) = (f32) M2C_FIELD(&sp48, f32 *, 0x1C);
        M2C_FIELD(temp_ip, M2C_UNK32 *, 0x5A0) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x20);
        M2C_FIELD(temp_ip, M2C_UNK32 *, 0x5A4) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x24);
        M2C_FIELD(temp_ip, M2C_UNK32 *, 0x5A8) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x28);
        M2C_FIELD(temp_ip, M2C_UNK32 *, 0x5AC) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x2C);
        M2C_FIELD(temp_ip, M2C_UNK32 *, 0x5B0) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x30);
        M2C_FIELD(temp_ip, M2C_UNK32 *, 0x5B4) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x34);
        M2C_FIELD(temp_ip, M2C_UNK32 *, 0x5B8) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x38);
        M2C_FIELD(temp_ip, M2C_UNK32 *, 0x5BC) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x3C);
        temp_r1_10 = data_006173F0.m_48->m_queue;
        temp_r0_11 = data_006173F0.m_48->m_queue;
        M2C_FIELD(temp_r0_11, Vec4 *, 0x5C0) = M2C_FIELD(&sp48, Vec4 *, 0);
        M2C_FIELD(temp_r0_11, s32 *, 0x5D0) = (s32) M2C_FIELD(&sp48, s32 *, 0x10);
        M2C_FIELD(temp_r0_11, s32 *, 0x5D4) = (s32) M2C_FIELD(&sp48, s32 *, 0x14);
        M2C_FIELD(temp_r0_11, s32 *, 0x5D8) = (s32) M2C_FIELD(&sp48, s32 *, 0x18);
        M2C_FIELD(temp_r0_11, s32 *, 0x5DC) = (s32) M2C_FIELD(&sp48, s32 *, 0x1C);
        M2C_FIELD(temp_r0_11, M2C_UNK32 *, 0x5E0) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x20);
        M2C_FIELD(temp_r0_11, M2C_UNK32 *, 0x5E4) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x24);
        M2C_FIELD(temp_r0_11, M2C_UNK32 *, 0x5E8) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x28);
        M2C_FIELD(temp_r0_11, M2C_UNK32 *, 0x5EC) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x2C);
        M2C_FIELD(temp_r0_11, M2C_UNK32 *, 0x5F0) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x30);
        M2C_FIELD(temp_r0_11, M2C_UNK32 *, 0x5F4) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x34);
        M2C_FIELD(temp_r0_11, M2C_UNK32 *, 0x5F8) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x38);
        M2C_FIELD(temp_r0_11, M2C_UNK32 *, 0x5FC) = (M2C_UNK32) M2C_FIELD(&sp48, M2C_UNK32 *, 0x3C);
        sp88 = -1.0f;
        M2C_FIELD(&sp8C, f32 *, 0) = 1.0f;
        M2C_FIELD(&sp8C, f32 *, 4) = 0.0f;
        spB8 = 1.0f;
        spE8 = -1.0f;
        spEC = -1.0f;
        M2C_FIELD(&spBC, f32 *, 0) = 1.0f;
        M2C_FIELD(&spBC, f32 *, 4) = 0.0f;
        spF0 = 0.0f;
        sp118 = 1.0f;
        sp11C = -1.0f;
        sp120 = 0.0f;
        sub_main_0014DBF0(&sp208);
        sp208 = 2;
        sub_main_0014DA94(&sp208);
        {
            u8 ** c381_0 = M2C_FIELD(sp350, u8 ***, 0x1C);
            temp_r4_2 = sub_main_00164A34(M2C_FIELD(M2C_FIELD(*c381_0, u8 *(**)(...), 0x10)(M2C_FIELD(sp350, u8 ***, 0x1C)), s32 *, 0x14));
        }
        temp_r7 = sub_main_0016B620(sp350);
        u8 * sp350_in_2 = sp350;
        sub_main_0012B2C4(data_006173F0.m_48, 0, temp_r4_2, temp_r7, 0.0f, 0.0f, sub_main_0016B5D0(sp350_in_2), 0x1908);
        sub_main_0017C064(data_006173F0.m_48, 1);
        sub_main_0016DF6C(&data_005A4C64, 0x20, 1);
        sp350_in = sp350_in_2;
        sub_main_003A378C(&sp88, 4, 0);
        temp_r4_3 = M2C_FIELD(M2C_FIELD(*M2C_FIELD(*(arg0 + (arg1 * 4)), u8 ***, 0x1C), u8 *(**)(...), 0x10)(M2C_FIELD(*(arg0 + (arg1 * 4)), u8 ***, 0x1C)), s32 *, 0x14);
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x1C);
        temp_r7_2 = sub_main_0016B620(sp350_in);
        s32 r_ = sub_main_0016B5D0(sp350_in);
        temp_r6 = r_;
        sub_main_00157FF4();
        sub_main_0050D390(temp_r4_3, temp_r5, r_, temp_r6, 0x8058);
    }
block_21:
    return;
}
