//! DllBattle:0x0006073C sub_DllBattle_0006073C
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5F74.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B5C.h"
#include "DllBattle/BattleAppCtor.h"
#include "DllBattle/BattleAppParts.h"
#include "DllBattle/Unk_DllBattle_ObjE4.h"

// kept for its caller
extern "C" const Unk_DllBattle_LayoutTable<5, 5> data_DllBattle_000DA6F0;
extern "C" const u8 data_DllBattle_000DA8BC[];
extern "C" const u8 data_DllBattle_0010916C[];
extern "C" void sub_DllBattle_000A4C60(Unk_DllBattle_vtable_000E5F74 *self);

__softfp Unk_DllBattle_vtable_000E5F74::Unk_DllBattle_vtable_000E5F74(Unk_main_Heap *heap0, Unk_main_Heap *heap1, Unk_DllBattle_ScreenPos pos)
    : Unk_DllBattle_vtable_000E5E8C(heap0, 0x3B, 0x5000, heap1, 0x3C, 0x90000, pos)
{
    m_d4 = 0;
    m_d8 = 0;
    m_dc = 5;
    m_e0 = 0;
    m_dd = 0;
    m_e4 = 0;
    m_e8 = 0;
    m_ec = 0;
    m_f0 = 0;
    m_f1 = 0;
    m_f2 = 0x33;
    {
        Unk_main_vtable_005DD6F8 arc(m_c, 5, 1);
        m_e4 = sub_DllBattle_00000B70(m_1c, m_18, &arc, 9, 1, 0x30);
        sub_DllBattle_00000B78(m_1c, m_e4, 0x10000);
        sub_DllBattle_00057EE0(this, m_e4);
        sub_DllBattle_00057D1C(this);
        sub_DllBattle_00057D98(this, m_e4);
        sub_DllBattle_00057E3C(this, m_e4);
        m_e0 = sub_DllBattle_000018B0(m_1c, m_18, m_18, m_e4, 9, data_DllBattle_000DA6F0.m_ids, 5, 0x32, data_DllBattle_0010916C, 0, 0, 0);
        sub_DllBattle_00057C44(this, m_e0, 0x5F);
    }
    Unk_DllBattle_SetPanes(m_e0, data_DllBattle_000DA6F0);
    m_ec = new (m_c) Unk_Tiny65_E(data_DllBattle_000DA8BC, 9, m_c, 0, 1);
    sub_DllBattle_00000190();
    void *device = sub_DllBattle_00000200();
    m_e8 = new (m_c) Unk_main_Sheet0034CE9C(m_c, device, 9, 0x33);
    sub_DllBattle_000A4C60(this);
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


extern "C" u8 **_ZnwjP13Unk_main_Heap(...);
extern "C" s32 sub_DllBattle_0003567C(u8 *, s32 *, u8 *, s32 *);
extern "C" u8 **sub_DllBattle_0005F18C(u8 **, s32, s32, s32);
extern "C" u8 **sub_DllBattle_0005F45C(u8 **, s32, s32, s32);
extern "C" u8 **sub_DllBattle_0005F684(u8 **, s32, s32, s32);
extern "C" s32 sub_DllBattle_0005F938(u8 *, u8);
extern "C" s32 sub_DllBattle_0005FCF8(u8 *);
extern "C" s32 sub_DllBattle_00060BE8(void);








static __forceinline s32 Value1(u8 *val_1) { s32 r = M2C_FIELD ( val_1 , s32 * , 0x80 ); return r; }
extern "C" void sub_DllBattle_0006073C(u8 *arg0) {
    s8 sp0[60];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_2_c;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r6_6;
    s32 var_r0;
    s32 var_r1;
    u8 temp_r0;
    u8 **temp_r0_11;
    u8 **temp_r0_12;
    u8 **temp_r0_13;
    u8 **temp_r0_14;
    u8 **temp_r0_15;
    u8 **temp_r0_16;
    u8 **temp_r0_21;
    u8 **temp_r0_22;
    u8 **temp_r0_23;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 **var_r0_5;
    u8 **var_r0_6;
    u8 **var_r0_7;
    u8 *temp_r0_10;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_19;
    u8 *temp_r0_20;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    s8 *temp_r2;
    temp_r0 = M2C_FIELD(arg0, Unk_DllBattle_ObjE4 **, 0x54)->GetE4();
    switch (temp_r0) {
    case 0:
        M2C_FIELD(arg0, s8 *, 0x48) = 1;
        M2C_FIELD(arg0, u8 ***, 0x4C) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x50);
        sp0[1] = 0;
        sp0[2] = 0;
        sp0[3] = 1;
        sp0[8] = 6;
        {
            s32 *at = &M2C_FIELD(sp0, s32 *, 0xC);
            *at = 0;
        }
        M2C_FIELD(sp0, s32 *, 0x10) = 0;
        M2C_FIELD(sp0, s32 *, 0x14) = 0;
        M2C_FIELD(sp0, s32 *, 0x18) = 0;
        M2C_FIELD(sp0, s32 *, 0x1C) = 0;
        M2C_FIELD(sp0, s32 *, 0x20) = 0;
        M2C_FIELD(sp0, s32 *, 0x24) = 0;
        M2C_FIELD(sp0, s32 *, 0x28) = 0;
        var_r0 = 0;
        var_r1 = 6;
        M2C_FIELD(sp0, s32 *, 0x2C) = 0;
        M2C_FIELD(sp0, s32 *, 0x30) = 0;
        M2C_FIELD(sp0, s32 *, 0x34) = 0;
        M2C_FIELD(sp0, s32 *, 0x38) = 0;
        for (;;) {
            temp_r2 = &sp0[0] + (var_r0 * 8);
            var_r1 -= 1;
            M2C_FIELD(temp_r2, s8 *, 0xC) = 0;
            M2C_FIELD(temp_r2, s8 *, 0xD) = 0;
            var_r0 += 1;
            M2C_FIELD(temp_r2, s32 *, 0x10) = 0;
            if (var_r1 == 0) {
                break;
            }
        }
        sub_DllBattle_0003567C(arg0, (s32 *) &sp0[0], (u8 *)temp_r2, (s32 *) &sp0[0]);
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x50);
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s8 *), 0x18)(temp_r0_2, &sp0[0]);
        return;
    case 1:
        M2C_FIELD(arg0, s8 *, 0x48) = 0;
        M2C_FIELD(arg0, s8 *, 0x88) = 1;
        M2C_FIELD(arg0, u8 ***, 0x4C) = 0;
        return;
    case 2:
        M2C_FIELD(arg0, s8 *, 0x48) = 3;
        M2C_FIELD(arg0, u8 ***, 0x4C) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x58);
        M2C_FIELD(sp0, s32 *, 0) = sub_DllBattle_0005F938(arg0, M2C_FIELD(arg0, u8 *, 0x78));
        M2C_FIELD(sp0, u8 *, 0x4) = M2C_FIELD(arg0, u8 *, 0x77);
        temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x58);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s8 *), 0x18)(temp_r0_3, &sp0[0]);
        return;
    case 3:
        temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x50);
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
            M2C_FIELD(arg0, u8 ***, 0x50) = 0;
        }
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x54);
        if (temp_r0_5 != 0) {
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
            M2C_FIELD(arg0, u8 ***, 0x54) = 0;
        }
        temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x58);
        if (temp_r0_6 != 0) {
            M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
            M2C_FIELD(arg0, u8 ***, 0x58) = 0;
        }
        if (M2C_FIELD(arg0, u8 ***, 0x5C) == 0) {
            temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x38);
            temp_r5 = M2C_FIELD(temp_r0_7, s32 *, 0x1C);
            temp_r6 = M2C_FIELD((temp_r0_7 + 0x1C), s32 *, 0x10);
            var_r0_2 = _ZnwjP13Unk_main_Heap(0xF8, temp_r5);
            if (var_r0_2 != 0) {
                M2C_FIELD(sp0, s32 *, 0) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s32 *, 0x9C4);
                var_r0_2 = sub_DllBattle_0005F684(var_r0_2, temp_r5, temp_r6, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x80));
            }
            M2C_FIELD(arg0, u8 ***, 0x5C) = var_r0_2;
        }
        if (M2C_FIELD(arg0, u8 ***, 0x60) == 0) {
            temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x38);
            temp_r5_2 = M2C_FIELD(temp_r0_8, s32 *, 0x1C);
            temp_r5_2_c = temp_r5_2;
            temp_r6_2 = M2C_FIELD((temp_r0_8 + 0x1C), s32 *, 0x10);
            var_r0_3 = _ZnwjP13Unk_main_Heap(0xF4, temp_r5_2_c);
            if (var_r0_3 != 0) {
                s32 ahead = Value1(M2C_FIELD(arg0, u8 **, 0x38));
                s32 temp_r6_2_in = temp_r6_2;
                sp0[0] = M2C_FIELD(M2C_FIELD((arg0 + 0x38), u8 **, 4), s32 *, 0x9C4);
                var_r0_3 = sub_DllBattle_0005F45C(var_r0_3, temp_r5_2_c, temp_r6_2_in, ahead);
            }
            M2C_FIELD(arg0, u8 ***, 0x60) = var_r0_3;
        }
        if (M2C_FIELD(arg0, u8 ***, 0x64) == 0) {
            temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x38);
            temp_r5_3 = M2C_FIELD(temp_r0_9, s32 *, 0x1C);
            temp_r6_3 = M2C_FIELD((temp_r0_9 + 0x1C), s32 *, 0x10);
            var_r0_4 = _ZnwjP13Unk_main_Heap(0xF8, temp_r5_3);
            if (var_r0_4 != 0) {
                temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x3C);
                s32 first1 = M2C_FIELD((temp_r0_10 + 0x8E0), s32 *, 0xE4);
                s32 first2 = M2C_FIELD(temp_r0_10, s32 *, 0x8E0);
                M2C_FIELD(sp0, s32 *, 0) = first1;
                M2C_FIELD(sp0, s32 *, 4) = first2;
                var_r0_4 = sub_DllBattle_0005F18C(var_r0_4, temp_r5_3, temp_r6_3, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x80));
            }
            M2C_FIELD(arg0, u8 ***, 0x64) = var_r0_4;
        }
        temp_r0_11 = M2C_FIELD(arg0, u8 ***, 0x5C);
        M2C_FIELD(*temp_r0_11, s32 (**)(u8 **, s32), 0x10)(temp_r0_11, 0);
        temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x60);
        M2C_FIELD(*temp_r0_12, s32 (**)(u8 **, s32), 0x10)(temp_r0_12, 0);
        temp_r0_13 = M2C_FIELD(arg0, u8 ***, 0x64);
        M2C_FIELD(*temp_r0_13, s32 (**)(u8 **, s32), 0x10)(temp_r0_13, 0);
        M2C_FIELD(arg0, s8 *, 0x48) = 4;
        M2C_FIELD(arg0, u8 ***, 0x4C) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x5C);
        M2C_FIELD(arg0, s8 *, 0x75) = 2;
        sub_DllBattle_0005FCF8(arg0);
        return;
    case 4:
        temp_r0_14 = M2C_FIELD(arg0, u8 ***, 0x50);
        if (temp_r0_14 != 0) {
            M2C_FIELD(*temp_r0_14, s32 (**)(u8 **), 4)(temp_r0_14);
            M2C_FIELD(arg0, u8 ***, 0x50) = 0;
        }
        temp_r0_15 = M2C_FIELD(arg0, u8 ***, 0x54);
        if (temp_r0_15 != 0) {
            M2C_FIELD(*temp_r0_15, s32 (**)(u8 **), 4)(temp_r0_15);
            M2C_FIELD(arg0, u8 ***, 0x54) = 0;
        }
        temp_r0_16 = M2C_FIELD(arg0, u8 ***, 0x58);
        if (temp_r0_16 != 0) {
            M2C_FIELD(*temp_r0_16, s32 (**)(u8 **), 4)(temp_r0_16);
            M2C_FIELD(arg0, u8 ***, 0x58) = 0;
        }
        if (M2C_FIELD(arg0, u8 ***, 0x5C) == 0) {
            temp_r0_17 = M2C_FIELD(arg0, u8 **, 0x38);
            temp_r5_4 = M2C_FIELD(temp_r0_17, s32 *, 0x1C);
            temp_r6_4 = M2C_FIELD((temp_r0_17 + 0x1C), s32 *, 0x10);
            var_r0_5 = _ZnwjP13Unk_main_Heap(0xF8, temp_r5_4);
            if (var_r0_5 != 0) {
                M2C_FIELD(sp0, s32 *, 0) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s32 *, 0x9C4);
                var_r0_5 = sub_DllBattle_0005F684(var_r0_5, temp_r5_4, temp_r6_4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x80));
            }
            M2C_FIELD(arg0, u8 ***, 0x5C) = var_r0_5;
        }
        if (M2C_FIELD(arg0, u8 ***, 0x60) == 0) {
            temp_r0_18 = M2C_FIELD(arg0, u8 **, 0x38);
            temp_r6_5 = M2C_FIELD(temp_r0_18, s32 *, 0x1C);
            temp_r5_5 = M2C_FIELD((temp_r0_18 + 0x1C), s32 *, 0x10);
            var_r0_6 = _ZnwjP13Unk_main_Heap(0xF4, temp_r6_5);
            if (var_r0_6 != 0) {
                M2C_FIELD(sp0, s32 *, 0) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x3C), s32 *, 0x9C4);
                var_r0_6 = sub_DllBattle_0005F45C(var_r0_6, temp_r6_5, temp_r5_5, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x80));
            }
            M2C_FIELD(arg0, u8 ***, 0x60) = var_r0_6;
        }
        if (M2C_FIELD(arg0, u8 ***, 0x64) == 0) {
            temp_r0_19 = M2C_FIELD(arg0, u8 **, 0x38);
            temp_r6_6 = M2C_FIELD(temp_r0_19, s32 *, 0x1C);
            temp_r5_6 = M2C_FIELD((temp_r0_19 + 0x1C), s32 *, 0x10);
            var_r0_7 = _ZnwjP13Unk_main_Heap(0xF8, temp_r6_6);
            if (var_r0_7 != 0) {
                temp_r0_20 = M2C_FIELD(arg0, u8 **, 0x3C);
                s32 first1 = M2C_FIELD((temp_r0_20 + 0x8E0), s32 *, 0xE4);
                s32 first2 = M2C_FIELD(temp_r0_20, s32 *, 0x8E0);
                M2C_FIELD(sp0, s32 *, 0) = first1;
                M2C_FIELD(sp0, s32 *, 4) = first2;
                var_r0_7 = sub_DllBattle_0005F18C(var_r0_7, temp_r6_6, temp_r5_6, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x80));
            }
            M2C_FIELD(arg0, u8 ***, 0x64) = var_r0_7;
        }
        temp_r0_21 = M2C_FIELD(arg0, u8 ***, 0x5C);
        M2C_FIELD(*temp_r0_21, s32 (**)(u8 **, s32), 0x10)(temp_r0_21, 0);
        temp_r0_22 = M2C_FIELD(arg0, u8 ***, 0x60);
        M2C_FIELD(*temp_r0_22, s32 (**)(u8 **, s32), 0x10)(temp_r0_22, 0);
        temp_r0_23 = M2C_FIELD(arg0, u8 ***, 0x64);
        M2C_FIELD(*temp_r0_23, s32 (**)(u8 **, s32), 0x10)(temp_r0_23, 0);
        M2C_FIELD(arg0, s8 *, 0x48) = 5;
        M2C_FIELD(arg0, u8 ***, 0x4C) = (u8 **) M2C_FIELD(arg0, u8 ***, 0x60);
        M2C_FIELD(arg0, s8 *, 0x76) = 6;
        sub_DllBattle_00060BE8();
        return;
    default:
        return;
    }
}
