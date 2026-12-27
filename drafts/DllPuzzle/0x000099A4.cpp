//! DllPuzzle:0x000099A4 sub_DllPuzzle_000099A4
#include "types.h"
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530.h"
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


extern "C" s32 sub_DllPuzzle_00000190(s32, s32, int, int);
extern "C" s32 sub_DllPuzzle_00000198(u8 *, s32);
extern "C" s32 sub_DllPuzzle_00000528(...);
extern "C" s32 sub_DllPuzzle_000007F0(void);
extern "C" s32 sub_DllPuzzle_000007F8(int, s32);
extern "C" s32 sub_DllPuzzle_00000800(int, int, s32, s32);
extern "C" s32 sub_DllPuzzle_000009D0(s32);
extern "C" s32 sub_DllPuzzle_000009D8(s32);
extern "C" s32 sub_DllPuzzle_000009E0(f32, s32);
extern "C" s32 sub_DllPuzzle_000009E8(int, int);
extern "C" s32 sub_DllPuzzle_000009F0(void);
extern "C" s32 sub_DllPuzzle_000009F8(void);
extern "C" s32 sub_DllPuzzle_00000A00(int);
extern "C" s32 sub_DllPuzzle_00000A08(int);
extern "C" s32 sub_DllPuzzle_00005AC4(u8 *);
extern "C" s32 sub_DllPuzzle_00005BCC(...);
extern "C" s32 sub_DllPuzzle_00005CEC(void);
extern "C" s32 sub_DllPuzzle_00005E14(u8 *);
extern "C" s32 sub_DllPuzzle_00005EE4(u8 *);
extern "C" s32 sub_DllPuzzle_00006050(u8 *);
extern "C" s32 sub_DllPuzzle_00006C78(u8 *);
extern "C" s32 sub_DllPuzzle_00008CD0(s32, s32 *);
extern "C" u8 sub_DllPuzzle_00009E3C(u8 *);
extern "C" u8 sub_DllPuzzle_00009F80(u8 *);
extern "C" u8 sub_DllPuzzle_0000A464(u8 *);
extern "C" u8 sub_DllPuzzle_0000A694(u8 *);


























extern s32 sub_DllPuzzle_0000B560;

static __forceinline s32 Step1(s32 var_r0_3) {
    if (!(var_r0_3 <= 0x1A5C2)) {
            var_r0_3 = 0x1A5C2;
        }
    return var_r0_3;
}
extern "C" s32 sub_DllPuzzle_000099A4(Unk_DllPuzzle_vtable_0000F530 *arg0) {
    s32 sp0;
    f32 temp_s2;
    f32 temp_s3;
    f32 temp_s1;
    f32 temp_s4;
    f32 temp_s5;
    f32 temp_s6;
    f32 temp_s7;
    s32 temp_r8;
    s32 var_r0_3;
    s32 var_r1;
    u32 var_r5;
    u8 temp_r0;
    u8 var_r0;
    s32 var_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r1_2;
    u8 *temp_r1_4;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r7;
    temp_r0 = arg0->m_21;
    if (arg0->m_20 != temp_r0) {
        if (!(temp_r0 == 1)) {
            if (temp_r0 == 0) {
                goto block_4;
            }
        } else {
block_4:
            goto block_19;
        }
        if (!(temp_r0 == 2)) {
            if (temp_r0 == 3) {
                goto block_8;
            }
        } else {
block_8:
            goto block_19;
        }
        if (!(temp_r0 == 4)) {
            if (temp_r0 == 5) {
                goto block_12;
            }
        } else {
block_12:
            goto block_19;
        }
        if (!(temp_r0 == 6)) {
            if (temp_r0 == 7) {
                goto block_16;
            }
        } else {
block_16:
            goto block_19;
        }
        if (temp_r0 == 8) {
            goto block_33;
        }
        goto block_20;
block_19:
        arg0->m_20 = temp_r0;
    }
block_20:
    switch (((u8) (arg0->m_20))) {
    case 1:
        goto sw0_1;
    case 0:
        goto sw0_0;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    case 5:
        goto sw0_5;
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    case 9:
        goto sw0_9;
    case 8:
        goto sw0_8;
    default:
        goto block_22;
    }
block_22:
    goto block_91;
block_33:
    if (!(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xD8), s32 *, 0x44) == 2)) {
        if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xD8), u8 *, 0x19) == 1) {
            goto block_38;
        }
        if (arg0->m_aa == 1) {
            goto block_38;
        }
    } else {
block_38:
        temp_r6 = M2C_FIELD(((u8 *)arg0), u8 **, 0xCC);
        var_r5 = 0;
        do {
            temp_r7 = M2C_FIELD((temp_r6 + (var_r5 * 0x10)), u8 **, 8);
            if (!(temp_r7 == 0)) {
                temp_r8 = M2C_FIELD(M2C_FIELD(temp_r6, u8 **, 4), s32 *, 0x30);
                if (!(M2C_FIELD(temp_r7, s32 *, 0x1D0) == 0)) {
                    sub_DllPuzzle_00000190(temp_r8, M2C_FIELD(temp_r7, s32 *, 0x1D0), 0, -1);
                }
                sub_DllPuzzle_00000198(temp_r7, temp_r8);
            }
            var_r5 += 1;
        } while (var_r5 < 3U);
    }
    sub_DllPuzzle_000009D0(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC8), s32 *, 0x10));
    arg0->m_20 = 9U;
    arg0->m_21 = 9U;
    sub_DllPuzzle_00000800(2, 0, 2, 0);
    goto block_20;
sw0_1:
    if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xCC), u8 *, 0xCC) != 1) {
        goto block_52;
    }
    temp_r2 = M2C_FIELD(((u8 *)arg0), u8 **, 0xD0);
    u8 *temp_r2_40 = temp_r2 + 0x40;
    var_r1 = 1;
    if (!(M2C_FIELD(temp_r2_40, u8 *, 0x18) != 0)) {
        var_r1 = 0;
    }
    if (!(M2C_FIELD((temp_r2_40), u8 *, 0x30) == 0)) {
        if (var_r1 == 0) {
            goto block_51;
        }
        var_r0 = 0;
    } else {
        s32 temp_r0_5_c;
block_51:
        sub_DllPuzzle_00005EE4(temp_r2);
block_52:
        sub_DllPuzzle_000009D8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC0), s32 *, 0x28));
        sub_DllPuzzle_00005E14(M2C_FIELD(((u8 *)arg0), u8 **, 0xCC));
        var_r0 = 1;
        goto block_78;
sw0_0:
        sub_DllPuzzle_00000528(&sp0, &sub_DllPuzzle_0000B560, 0x30, 3);
        var_r0_2 = 0;
        do {
            temp_r2_2 = M2C_FIELD(((u8 *)arg0), u8 **, 0xCC) + (var_r0_2 * 0x30);
            temp_r1_2 = (u8 *)((s32 *)((u8 *)(&sp0) + (var_r0_2 * 0x30)));
            temp_s1 = M2C_FIELD((temp_r2_2 + 0x38), f32 *, 4);
            temp_s2 = M2C_FIELD((temp_r2_2 + 0x38), f32 *, 8);
            temp_s4 = M2C_FIELD((temp_r2_2 + 0x38), f32 *, 0x10);
            temp_s5 = M2C_FIELD((temp_r2_2 + 0x38), f32 *, 0x14);
            temp_s3 = M2C_FIELD((temp_r2_2 + 0x38), f32 *, 0xC);
            temp_s6 = M2C_FIELD((temp_r2_2 + 0x38), f32 *, 0x18);
            temp_s7 = M2C_FIELD((temp_r2_2 + 0x38), f32 *, 0x1C);
            temp_r5_2 = temp_r2_2 + 0x5C;
            var_r0_2 = (u8)(var_r0_2 + 1);
            M2C_FIELD(temp_r1_2, f32 *, 0) = M2C_FIELD(temp_r2_2, f32 *, 0x38);
            M2C_FIELD(temp_r1_2, f32 *, 4) = temp_s1;
            M2C_FIELD(temp_r1_2, f32 *, 8) = temp_s2;
            M2C_FIELD(temp_r1_2, f32 *, 0xC) = temp_s3;
            M2C_FIELD(temp_r1_2, f32 *, 0x10) = temp_s4;
            M2C_FIELD(temp_r1_2, f32 *, 0x14) = temp_s5;
            M2C_FIELD(temp_r1_2, f32 *, 0x18) = temp_s6;
            M2C_FIELD(temp_r1_2, f32 *, 0x1C) = temp_s7;
            M2C_FIELD(temp_r1_2, s32 *, 0x20) = (s32) M2C_FIELD(temp_r2_2, s32 *, 0x58);
            M2C_FIELD((temp_r1_2 + 0x20), s32 *, 0xC) = (s32) M2C_FIELD(temp_r2_2, s32 *, 0x64);
            {
                u32 pqa1 = *(u32 *)((u8 *)(temp_r5_2) + 0x0);
                u32 pqb1 = *(u32 *)((u8 *)(temp_r5_2) + 0x4);
                *(u32 *)((u8 *)((temp_r1_2 + 0x20)) + 0x4) = pqa1;
                *(u32 *)((u8 *)((temp_r1_2 + 0x20)) + 0x8) = pqb1;
            }
        } while ((u32) var_r0_2 < 3U);
        sub_DllPuzzle_00008CD0(M2C_FIELD(((u8 *)arg0), s32 *, 0xC4), &sp0);
        M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC8), u8 *, 4) = 0U;
        goto block_58;
sw0_2:
        if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC8), u8 *, 4) != 2) {
            sub_DllPuzzle_00005CEC();
block_58:
            var_r0 = 2;
            goto block_78;
        }
        sub_DllPuzzle_000007F8(2, 2);
        var_r0 = 3;
        goto block_78;
sw0_3:
        u32 h0 = sub_DllPuzzle_000007F0();
        if (h0 == 0) {
            goto block_91;
        }
        sub_DllPuzzle_000009E0(1.0f, 0);
        sub_DllPuzzle_000009E8(0x20003, 0);
        var_r0 = 4;
        goto block_78;
sw0_4:
        var_r0 = sub_DllPuzzle_00009E3C(((u8 *)arg0));
        goto block_78;
sw0_5:
        var_r0 = sub_DllPuzzle_00009F80(((u8 *)arg0));
        goto block_78;
sw0_6:
        temp_r0_4 = M2C_FIELD(((u8 *)arg0), u8 **, 0xDC);
        if (M2C_FIELD(temp_r0_4, u8 *, 0x58) != 0) {
            temp_r1_4 = M2C_FIELD(((u8 *)arg0), u8 **, 0xD8);
            if (M2C_FIELD(temp_r1_4, u8 *, 0x4A) == 0) {
                goto block_75;
            }
            if (arg0->m_a9 == 1) {
                goto block_76;
            }
            arg0->m_a9 = 1U;
            (*(s32 *)&arg0->m_5c) = (s32) M2C_FIELD(temp_r0_4, s32 *, 0x50);
            sub_DllPuzzle_000009D8(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xC0), s32 *, 0x28));
            sub_DllPuzzle_00005E14(M2C_FIELD(((u8 *)arg0), u8 **, 0xCC));
block_68:
            sub_DllPuzzle_00005EE4(M2C_FIELD(((u8 *)arg0), u8 **, 0xD0));
            var_r0 = 6;
            goto block_78;
        }
        if (!(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xD8), u8 *, 0x48) != 0)) {
            sub_DllPuzzle_00005BCC(temp_r1_4);
        }
        sub_DllPuzzle_00005AC4(M2C_FIELD(((u8 *)arg0), u8 **, 0xDC));
        temp_r0_5_c = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xDC), s32 *, 0x5C);
        if (temp_r0_5_c == 0) {
            goto block_68;
        }
        var_r0_3 = temp_r0_5_c + (*(s32 *)&arg0->m_50);
        var_r0_3 = Step1(var_r0_3);
        (*(s32 *)&arg0->m_50) = var_r0_3;
        goto block_68;
block_75:
        sub_DllPuzzle_00005BCC(temp_r1_4);
        goto block_68;
block_76:
        sub_DllPuzzle_00006050(temp_r1_4);
        sub_DllPuzzle_00006C78(M2C_FIELD(((u8 *)arg0), u8 **, 0xDC));
        var_r0 = 8;
        goto block_78;
sw0_7:
        var_r0 = sub_DllPuzzle_0000A464(((u8 *)arg0));
    }
block_78:
    arg0->m_21 = var_r0;
    goto block_91;
sw0_9:
    if (sub_DllPuzzle_000007F0() != 0) {
        if (!(M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xD8), s32 *, 0x44) == 2)) {
            if (M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0xD8), u8 *, 0x19) == 1) {
                goto block_84;
            }
            if (arg0->m_aa == 1) {
                goto block_84;
            }
        } else {
block_84:
            goto block_86;
        }
        var_r0 = sub_DllPuzzle_0000A694(((u8 *)arg0));
        goto block_78;
block_86:
        if (!(arg0->m_b9 == 0)) {
            if (sub_DllPuzzle_000009F0() == 0) {
                goto block_92;
            }
            goto block_91;
        }
        if (!(sub_DllPuzzle_000009F8() != 0)) {
            sub_DllPuzzle_00000A00(0x120002);
            sub_DllPuzzle_000009E0(0.3f, 0);
            sub_DllPuzzle_00000A08(0x3C);
            arg0->m_b9 = 1U;
sw0_8:
        }
    }
block_91:
    (*(s8 *)&arg0->m_ad) = 0;
    return 0;
block_92:
    M2C_FIELD(((u8 *)arg0), s32 *, 4) = 0;
    return 1;
}
