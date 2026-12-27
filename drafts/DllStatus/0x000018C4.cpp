//@flags: fpregNoai
//! DllStatus:0x000018C4 sub_DllStatus_000018C4
#include "types.h"
#include "Unk_Rec12_DllStatus_00000250.h"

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


extern "C" s32 sub_DllStatus_00000190(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllStatus_00000198(u8 **, int);
extern "C" s32 sub_DllStatus_000001A0(u8 **, int, int);
extern "C" s32 sub_DllStatus_000001A8(u8 **, int, int);
extern "C" s32 sub_DllStatus_000001C8(u8 **, int);
extern "C" s32 sub_DllStatus_000001D0(u8 **);
extern "C" s32 sub_DllStatus_000001D8(u8 **, int);
extern "C" s32 sub_DllStatus_000001E0(int, int, int, int);
extern "C" s32 sub_DllStatus_000001E8(u8 *);
extern "C" s32 sub_DllStatus_000001F0(...);
extern "C" f32 *sub_DllStatus_00000200(void*, u32);
extern "C" s32 sub_DllStatus_00000208(u8 *, f32 *, s32);
extern "C" s32 sub_DllStatus_00000210(u8 *);
extern "C" s32 sub_DllStatus_00000220(s32);
extern "C" s32 sub_DllStatus_00000228(s16);
extern "C" s32 sub_DllStatus_00000250(u8 *, f32 *, s32, f32 *);
extern "C" s32 sub_DllStatus_00000258(u8 *, f32 *, s32, f32 *, f32 *);
extern "C" s32 sub_DllStatus_00000268(u8 *);
extern "C" s32 sub_DllStatus_00000278(u8 *, f32 *, s32, s32 *);
extern "C" s32 sub_DllStatus_00000280(u8 *, s32, f32);
extern "C" s32 sub_DllStatus_00008904(u8 *);





















extern s32 data_DllStatus_00010000;
extern s32 data_DllStatus_00010434;

static __forceinline s32 Step1(s32 var_r3, u16 &temp_r2_4, s32 &var_r0_2, u32 &temp_r4_2, u8 *temp_r1_2) {
    u32 temp_r3_2;
    var_r0_2 = (u16) M2C_FIELD(temp_r1_2, s32 *, 0x1B8);
    temp_r3_2 = var_r0_2 >> 2;
    temp_r4_2 = M2C_FIELD(temp_r1_2, u32 *, 0x1C8);
    if (!((s32) (temp_r3_2 + 1) > 0xB)) {
        var_r3 = temp_r3_2 + 1;
    } else {
        var_r3 = 0xB;
    }
    temp_r2_4 = var_r0_2;
    return var_r3;
}
extern "C" s32 sub_DllStatus_000018C4(u8 *arg0) {
    f32 sp1C;
    f32 *sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    s32 sp14;
    f32 sp18;
    Unk_Rec12_DllStatus_00000250 rec_20;
    f32 *temp_r0_2;
    f32 *temp_r0_3;
    f32 *temp_r0_4;
    f32 *temp_r0_5;
    f32 *temp_r0_6;
    f32 *temp_r0_7;
    f32 *temp_r6_3;
    f32 *temp_r7_2;
    f32 *temp_r7_3;
    s16 temp_r0_11;
    s16 var_r0;
    s32 temp_r0;
    s32 temp_r0_14;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_3;
    s32 temp_r6;
    s32 temp_r6_5;
    s32 temp_r7_4;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r3;
    u16 temp_r2_4;
    u16 temp_r3;
    u16 temp_r4_3;
    s32 var_r0_2;
    u32 temp_ip;
    u32 temp_r3_2;
    u32 temp_r4_2;
    u32 var_r5;
    u8 **temp_r0_10;
    u8 **temp_r0_12;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 *temp_r0_13;
    u8 *temp_r1_2;
    u8 *temp_r2_2;
    u8 *temp_r2_2_c;
    u8 *temp_r4;
    u8 *temp_r4_4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r5_5;
    u8 *temp_r6_4;
    s32 kept = 1;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r0 == 0) {
        goto block_4;
    }
    if (temp_r0 == 1) {
        goto block_5;
    }
    sub_DllStatus_00000190(0, 0, 0);
block_3:
    return 1;
block_4:
    sub_DllStatus_00000198(M2C_FIELD(arg0, u8 ***, 0x24), 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 1, 1);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0xB, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0xD, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0x1F, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0x20, 0);
    sub_DllStatus_000001A0(M2C_FIELD(arg0, u8 ***, 0x24), 0x21, 0);
    sub_DllStatus_000001A8(M2C_FIELD(arg0, u8 ***, 0x24), 1, 1);
    sub_DllStatus_000001A8(M2C_FIELD(arg0, u8 ***, 0x24), 0, 0);
    sub_DllStatus_000001C8(M2C_FIELD(arg0, u8 ***, 0x24), 1);
    sub_DllStatus_000001D0(M2C_FIELD(arg0, u8 ***, 0x24));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
block_5:
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x18);
    temp_r6 = M2C_FIELD(temp_r5, s32 *, 0x1B8);
    u8 * temp_r5_in = temp_r5;
    sub_DllStatus_00000250(temp_r5_in + 0x14, sub_DllStatus_00000200(temp_r5_in, 0), *((s32 *)((u8 *)(&data_DllStatus_00010434) + (temp_r6 * 8))), &spC);
    temp_r0_2 = sub_DllStatus_00000200(temp_r5, 0);
    sp8 = 0.0f;
    sp4 = 0.0f;
    sub_DllStatus_00000250(temp_r5 + 0x14, temp_r0_2, 3, &sp18);
    f32 *sp4_at = &sp4;
    sub_DllStatus_00000258(temp_r5 + 0x14, temp_r0_2, 3, &sp8, sp4_at);
    if (!(!(sp10 > (sp1C + (sp4 * 0.5f))))) {
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r0_3 = sub_DllStatus_00000200(temp_r5_2, 0);
        spC = 0.0f;
        sp4 = 0.0f;
        sub_DllStatus_00000278(temp_r5_2 + 0x14, temp_r0_3, *((s32 *)((u8 *)(&data_DllStatus_00010434) + (temp_r6 * 8))), &sp14);
        f32 *spC_at = &spC;
        sub_DllStatus_00000258(temp_r5_2 + 0x14, temp_r0_3, *((s32 *)((u8 *)(&data_DllStatus_00010434) + (temp_r6 * 8))), spC_at, sp4_at);
        temp_r0_4 = sub_DllStatus_00000200(temp_r5_2, 0);
        temp_r7_2 = temp_r0_4;
        sp10 = 0.0f;
        sp8 = 0.0f;
        sub_DllStatus_00000250(temp_r5_2 + 0x14, temp_r0_4, 3, &rec_20.m_0);
        sub_DllStatus_00000258(temp_r5_2 + 0x14, temp_r7_2, 3, &sp10, &sp8);
        sub_DllStatus_00000280(temp_r5_2 + 0x20, 0xA, ((rec_20.m_4 + (sp8 * 0.5f)) - (sp4 * 0.5f)) - sp18);
    }
    temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x18);
    sub_DllStatus_00000250(temp_r5_3 + 0x14, sub_DllStatus_00000200(temp_r5_3, 0), *((s32 *)((u8 *)(&data_DllStatus_00010434) + (temp_r6 * 8))), &spC);
    temp_r0_5 = sub_DllStatus_00000200(temp_r5_3, 0);
    temp_r7_3 = temp_r0_5;
    sp8 = 0.0f;
    sp4 = 0.0f;
    sub_DllStatus_00000250(temp_r5_3 + 0x14, temp_r0_5, 3, &sp18);
    f32 *sp8_at = &sp8;
    sub_DllStatus_00000258(temp_r5_3 + 0x14, temp_r7_3, 3, sp8_at, sp4_at);
    if (!(sp10 >= (sp1C - (sp4 * 0.5f)))) {
        temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r0_6 = sub_DllStatus_00000200(temp_r5_4, 0);
        spC = 0.0f;
        sp4 = 0.0f;
        sub_DllStatus_00000278(temp_r5_4 + 0x14, temp_r0_6, *((s32 *)((u8 *)(&data_DllStatus_00010434) + (temp_r6 * 8))), &sp14);
        sub_DllStatus_00000258(temp_r5_4 + 0x14, temp_r0_6, *((s32 *)((u8 *)(&data_DllStatus_00010434) + (temp_r6 * 8))), &spC, sp4_at);
        temp_r0_7 = sub_DllStatus_00000200(temp_r5_4, 0);
        temp_r6_3 = temp_r0_7;
        sp10 = 0.0f;
        sp8 = 0.0f;
        sub_DllStatus_00000250(temp_r5_4 + 0x14, temp_r0_7, 3, &rec_20.m_0);
        sub_DllStatus_00000258(temp_r5_4 + 0x14, temp_r6_3, 3, &sp10, sp8_at);
        sub_DllStatus_00000280(temp_r5_4 + 0x20, 0xA, ((rec_20.m_4 - (sp8 * 0.5f)) + (sp4 * 0.5f)) - sp18);
    }
    if (!(sub_DllStatus_000001D8(M2C_FIELD(arg0, u8 ***, 0x24), 0) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x20) = 2;
        goto block_3;
    }
    if (!(sub_DllStatus_000001D8(M2C_FIELD(arg0, u8 ***, 0x24), 1) == 0)) {
        temp_r4 = arg0 + 0x2C;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s8 *, 0x1D0) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0x70);
        M2C_FIELD(temp_r4, s32 *, 4) = (s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0x74);
        M2C_FIELD(temp_r4, s32 *, 8) = 0;
        return 0;
    }
    if (!(sub_DllStatus_000001F0(sub_DllStatus_000001E8(arg0 + 0x10), 0) != 1)) {
        temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x24);
        if (M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 0x1C)(temp_r0_8) == 0) {
            goto block_17;
        }
    }
    if (sub_DllStatus_000001F0(sub_DllStatus_000001E8(arg0 + 0x10), 0) != 2) {
        goto block_23;
    }
    goto block_22;
block_17:
    temp_r2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x1B8);
    var_r0 = temp_r2 - 1;
    if (!((s32) var_r0 > 0)) {
        var_r0 = 0;
    }
    var_r0_2 = (u16) var_r0;
    if (temp_r2 != var_r0_2) {
        goto block_52;
    }
    goto block_60;
block_21:
    sub_DllStatus_000001E0(0x60004, 0, -1, 0);
    goto block_60;
block_22:
    temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x24);
    if (M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 0x1C)(temp_r0_9) != 0) {
block_23:
        if (sub_DllStatus_000001F0(sub_DllStatus_000001E8(arg0 + 0x10), 0) != 4) {
            goto block_32;
        }
    } else {
        temp_r2_2 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r2_2_c = temp_r2_2;
        var_r0_3 = M2C_FIELD(temp_r2_2_c, s32 *, 0x1B8);
        temp_r1 = var_r0_3;
        temp_r3 = var_r0_3 + 1;
        if (!((u32) M2C_FIELD(temp_r2_2_c, u32 *, 0x1C8) <= (u32) temp_r3)) {
            var_r0_3 = (s32) temp_r3;
        }
        if (!(temp_r1 == var_r0_3)) {
            M2C_FIELD(temp_r2_2_c, s32 *, 0x1B8) = var_r0_3;
            M2C_FIELD(temp_r2_2_c, s8 *, 0x1D0) = 1;
        } else {
            goto block_60;
        }
        goto block_21;
    }
    temp_r0_10 = M2C_FIELD(arg0, u8 ***, 0x24);
    if (M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 0x1C)(temp_r0_10) != 0) {
block_32:
        if (sub_DllStatus_000001F0(sub_DllStatus_000001E8(arg0 + 0x10), 0) != 8) {
            goto block_40;
        }
    } else {
        temp_r2_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x1B8);
        temp_r0_11 = (s16) (temp_r2_3 >> 2);
        if (!((s32) (temp_r0_11 - 0) > 0)) {
            var_r0_4 = 0;
        } else {
            var_r0_4 = temp_r0_11 - 1;
        }
        var_r0_2 = (temp_r2_3 & 3) + (var_r0_4 * 4);
        if (temp_r2_3 != var_r0_2) {
            goto block_52;
        }
        return 0;
    }
    temp_r0_12 = M2C_FIELD(arg0, u8 ***, 0x24);
    if (M2C_FIELD(*temp_r0_12, s32 (**)(u8 **), 0x1C)(temp_r0_12) != 0) {
block_40:
        if (sub_DllStatus_00008904(M2C_FIELD(arg0, u8 **, 0x18)) == 0) {
            goto block_57;
        }
        temp_r6_4 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r7_4 = M2C_FIELD(temp_r6_4, s32 *, 0x1B8);
        sp0 = sub_DllStatus_00000200(temp_r6_4, 0);
        var_r5 = 0;
        if ((u32) M2C_FIELD(temp_r6_4, u32 *, 0x1C8) <= 0U) {
            goto block_54;
        }
loop_42:
        if (sub_DllStatus_00000208(temp_r6_4 + 0x14, sp0, M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_00010434) + (var_r5 * 8))), s32 *, 0)) != 0) {
            goto block_55;
        }
        goto block_53;
    }
    temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x18);
    var_r3 = Step1(var_r3, temp_r2_4, var_r0_2, temp_r4_2, temp_r1_2);
    temp_ip = (var_r0_2 & 3) + (var_r3 * 4);
    if (!(temp_r4_2 <= temp_ip)) {
        var_r0_2 = (u16) temp_ip;
    } else {
        temp_r4_3 = temp_r4_2 - 1;
        if (!((temp_r4_3 >> 2) != var_r3)) {
            var_r0_2 = temp_r4_3;
        }
    }
    if (temp_r2_4 != var_r0_2) {
block_52:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x1B8) = (s32) var_r0_2;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s8 *, 0x1D0) = 1;
        goto block_21;
block_53:
        var_r5 += 1;
        if ((u32) M2C_FIELD(temp_r6_4, u32 *, 0x1C8) > var_r5) {
            goto loop_42;
        }
block_54:
        var_r5 = 0x2E;
block_55:
        if (!(temp_r7_4 == var_r5)) {
            temp_r0_13 = M2C_FIELD(arg0, u8 **, 0x18);
            M2C_FIELD(temp_r0_13, s32 *, 0x1B8) = (s32) var_r5;
            M2C_FIELD(temp_r0_13, s8 *, 0x1D0) = kept;
            sub_DllStatus_000001E0(0x60004, 0, -1, 0);
        }
block_57:
        if (!(sub_DllStatus_00008904(M2C_FIELD(arg0, u8 **, 0x18)) == 0)) {
            if ((u32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u32 *, 0x1C8) <= 0x14U) {
                return 0;
            }
            temp_r0_14 = sub_DllStatus_00000210(arg0 + 0x10);
            sub_DllStatus_00000220(temp_r0_14);
            temp_r5_5 = M2C_FIELD(arg0, u8 **, 0x18);
            temp_r6_5 = sub_DllStatus_00000228(temp_r0_14);
            sub_DllStatus_00000268(temp_r5_5 + 0x20);
            M2C_FIELD(temp_r5_5, s32 *, 0x1BC) = temp_r6_5;
            temp_r4_4 = arg0 + 0x2C;
            s32 first1 = (s32) M2C_FIELD(temp_r5_5, s32 *, 0xE4);
            s32 first2 = (s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0x88);
            M2C_FIELD(temp_r5_5, s32 *, 0x1C0) = first1;
            M2C_FIELD(arg0, s32 *, 0x2C) = first2;
            M2C_FIELD(temp_r4_4, s32 *, 4) = (s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0x8C);
            M2C_FIELD(temp_r4_4, s32 *, 8) = 0;
            M2C_FIELD(temp_r4_4, s32 *, 8) = 0;
            return 0;
        }
    }
block_60:
    return 0;
}
