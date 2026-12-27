//! DllBattle:0x0002B2E4 sub_DllBattle_0002B2E4
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5314.h"
#include "Unk_Rec8_DllBattle_00000300.h"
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


extern "C" s32 sub_DllBattle_000001A8(s32, s32, s32);
extern "C" s32 sub_DllBattle_00000300(...);
extern "C" s32 sub_DllBattle_00000740(s32);
extern "C" s32 sub_DllBattle_000009A0(s32, s32, int);
extern "C" s32 sub_DllBattle_000009B0(s32);
extern "C" s32 sub_DllBattle_000009B8(...);
extern "C" s32 sub_DllBattle_00000A00(s32, s32 *, s32);
extern "C" s32 sub_DllBattle_00000A08(s32);
extern "C" s32 sub_DllBattle_00000A10(...);
extern "C" s32 sub_DllBattle_00000A18(s32 *, s32 *);
extern "C" s32 sub_DllBattle_00000A20(s32 *);
extern "C" s32 sub_DllBattle_00000A28(...);
extern "C" s32 sub_DllBattle_00000A30(s32, int, s32, int);
extern "C" s32 sub_DllBattle_00000A38(s32);
extern "C" u8 **sub_DllBattle_00000A40(void);
extern "C" s32 sub_DllBattle_0002B174(...);
extern "C" s32 sub_DllBattle_00063DE8(...);
extern "C" s32 sub_DllBattle_00063F7C(s32);
extern "C" s32 sub_DllBattle_00064AAC(...);
extern "C" s32 sub_DllBattle_0007399C(s32);
extern "C" s32 sub_DllBattle_0007A934(s32, int);






















static inline void TwinHeld(Unk_Rec8_DllBattle_00000300 rec_0, int kHeld)
{
    rec_0.m_4 = kHeld;
}

static inline void TwinHeld(s32 sp18, int kHeld)
{
    sp18 = kHeld;
}

extern "C" void sub_DllBattle_0002B2E4(u8 *arg0) {
    Unk_Rec8_DllBattle_00000300 rec_0;
    s16 sp8;
    /* compiler-managed */
    s16 spA;
    s16 spC;
    /* compiler-managed */
    s16 spE;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s16 sp1C;
    s16 sp1E;
    s16 sp20;
    s16 sp22;
    s32 (*temp_r1)();
    s32 temp_fp;
    s32 temp_fp_c;
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r8;
    s32 temp_sb;
    u8 **temp_r0_13;
    u8 **temp_r0_19;
    u8 **temp_r0_5;
    u8 **temp_r0_8;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_14;
    u8 *temp_r0_15;
    u8 *temp_r0_16;
    u8 *temp_r0_17;
    u8 *temp_r0_18;
    u8 *temp_r0_20;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    temp_r0 = sub_DllBattle_00063F7C(M2C_FIELD(arg0, s32 *, 0xC));
    if (temp_r0 == 0) {
        goto block_27;
    }
    s32 r_ = sub_DllBattle_00000300(&rec_0.m_0, 0x17, M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 0x1C), s32 (**)(...), 0x34)(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 0x1C)));
    sub_DllBattle_00000A00(temp_r0, &rec_0.m_0, r_);
    if (sub_DllBattle_00000A08(temp_r0) == 0) {
        goto block_9;
    }
    temp_r1 = M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 0x190), s32 (**)(), 0x34);
    if (sub_DllBattle_00000A08(temp_r0) == 1) {
        goto block_10;
    }
    sub_DllBattle_00000A10(&sp18, ((s32 *)" "), temp_r1());
    sub_DllBattle_00000A18(&rec_0.m_0, &sp18);
    sub_DllBattle_00000A20(&sp18);
block_4:
    u8 * val = M2C_FIELD(arg0, u8 **, 4);
    s32 held1 = M2C_FIELD(arg0, s32 *, 0x1C);
    sub_DllBattle_00000A28(val + 0x284, held1, &rec_0.m_0, 1);
    sub_DllBattle_00000A20(&rec_0.m_0);
    temp_fp = sub_DllBattle_0007A934(M2C_FIELD(arg0, s32 *, 0xC), 0xF);
    temp_fp_c = temp_fp;
    temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x1E0);
    temp_r8 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 4) + 0x1E0), s32 *, 4);
    temp_sb = M2C_FIELD((M2C_FIELD(arg0, u8 **, 4) + 0x1E0), s32 *, 8);
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0), s32 (**)(u8 *, s32, s32), 0x130)(M2C_FIELD(arg0, u8 **, 4), temp_r5_2, 0x12);
    rec_0.m_0 = 0;
    TwinHeld(rec_0, 1);
    sub_DllBattle_00000A30(temp_sb, 0, temp_fp_c, 3);
    sub_DllBattle_000001A8(temp_sb, temp_r8, temp_r5_2);
    sub_DllBattle_000009A0(M2C_FIELD(arg0, s32 *, 0x2C), temp_r8, -1);
    temp_r5_3 = sub_DllBattle_0007A934(M2C_FIELD(arg0, s32 *, 0xC), 0xD);
    sub_DllBattle_0002B174(arg0, sub_DllBattle_0007A934(M2C_FIELD(arg0, s32 *, 0xC), 0xE), temp_r5_3);
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r5_3;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_r5_3;
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x24);
    M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE);
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x28);
    if (!(temp_r0_4 == 0)) {
        M2C_FIELD(temp_r0_4, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xFE);
    }
    if (sub_DllBattle_000009B0(temp_r0) != 0) {
        sp8 = 0;
        spC = 0;
        rec_0.m_0 = 0;
        rec_0.m_4 = 0;
        spA = 0;
        spE = 0;
        sub_DllBattle_00000A38(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 8));
        temp_r0_5 = sub_DllBattle_00000A40();
        M2C_FIELD(*temp_r0_5, s32 (**)(s32 *, u8 **, s32 *), 0x10)(&sp14, temp_r0_5, ((s32 *)"..."));
        rec_0.m_0 = M2C_FIELD(&sp14, s32 *, 0);
        rec_0.m_4 = M2C_FIELD(&sp14, s32 *, 4);
        sp8 = M2C_FIELD(&sp14, s32 *, 8);
        spC = M2C_FIELD(&sp14, s32 *, 0xC);
        sp10 = M2C_FIELD(&sp14, s32 *, 0x10);
        if (M2C_FIELD(arg0, u8 **, 0x28) != 0) {
            goto block_21;
        }
        goto block_22;
block_9:
        sub_DllBattle_00000300(&sp18, 0xA, M2C_FIELD(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 0x1C), s32 (**)(...), 0x34)(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 ***, 0x1C)));
        temp_r0_6 = M2C_FIELD(arg0, u8 **, 4);
        M2C_FIELD(M2C_FIELD(temp_r0_6, u8 **, 0), s32 (**)(u8 *, s32 *, s32), 0x130)(temp_r0_6, &sp18, 0x14);
        sub_DllBattle_00000A18(&rec_0.m_0, &sp18);
        sub_DllBattle_00000A20(&sp18);
        goto block_4;
block_10:
        sub_DllBattle_00000300(&sp18, 0xA, temp_r1());
        temp_r0_7 = M2C_FIELD(arg0, u8 **, 4);
        M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(u8 *, s32 *, s32), 0x130)(temp_r0_7, &sp18, 0x15);
        sub_DllBattle_00000A18(&rec_0.m_0, &sp18);
        sub_DllBattle_00000A20(&sp18);
        goto block_4;
    }
    if (!(((sub_DllBattle_00000740(temp_r0) - 0x100) - 0x7E) != 0)) {
        if (sub_DllBattle_000009B8(temp_r0) == 1) {
            goto block_17;
        }
    }
    temp_r1_2 = (sub_DllBattle_00000740(temp_r0) - 0x100) - 0x7F;
    if (!(temp_r1_2 != 0)) {
        if (sub_DllBattle_000009B8(temp_r0, temp_r1_2) == 1) {
            goto block_20;
        }
    }
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0), s32 (**)(...), 0x60)(M2C_FIELD(arg0, u8 **, 4)) != 0) {
        goto block_26;
    }
    goto block_23;
block_17:
    sp1C = 0;
    sp20 = 0;
    sp14 = 0;
    TwinHeld(sp18, 0);
    sp1E = 0;
    sp22 = 0;
    sub_DllBattle_00000A38(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 8));
    temp_r0_8 = sub_DllBattle_00000A40();
    M2C_FIELD(*temp_r0_8, s32 (**)(s32 *, u8 **, s32 *), 0x10)(&rec_0.m_0, temp_r0_8, ((s32 *)"..."));
    M2C_FIELD(&sp14, s32 *, 0) = rec_0.m_0;
    M2C_FIELD(&sp14, s32 *, 4) = rec_0.m_4;
    M2C_FIELD(&sp14, s32 *, 8) = sp8;
    M2C_FIELD(&sp14, s32 *, 0xC) = spC;
    M2C_FIELD(&sp14, s32 *, 0x10) = sp10;
    temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x28);
    if (!(temp_r0_9 == 0)) {
        M2C_FIELD(temp_r0_9, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_9, u8 *, 0xB7) & 0xFE) | 1);
        temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x28);
        sub_DllBattle_00064AAC(M2C_FIELD(M2C_FIELD(temp_r0_10, u8 **, 0), s32 (**)(u8 *, s32), 0x28)(temp_r0_10, 0), 0, &sp14);
        goto block_26;
    }
    temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x24);
    M2C_FIELD(temp_r0_11, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_11, u8 *, 0xB7) & 0xFE) | 1);
    temp_r0_12 = M2C_FIELD(arg0, u8 **, 0x24);
    sub_DllBattle_00064AAC(M2C_FIELD(M2C_FIELD(temp_r0_12, u8 **, 0), s32 (**)(u8 *, s32), 0x28)(temp_r0_12, 0), 0, &sp14);
    goto block_26;
block_20:
    sp8 = 0;
    spC = 0;
    rec_0.m_0 = 0;
    rec_0.m_4 = 0;
    spA = 0;
    spE = 0;
    sub_DllBattle_00000A38(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 8));
    temp_r0_13 = sub_DllBattle_00000A40();
    M2C_FIELD(*temp_r0_13, s32 (**)(s32 *, u8 **, s32 *), 0x10)(&sp14, temp_r0_13, ((s32 *)"..."));
    s32 h0 = M2C_FIELD(&sp14, s32 *, 4);
    rec_0.m_0 = M2C_FIELD(&sp14, s32 *, 0);
    rec_0.m_4 = h0;
    sp8 = M2C_FIELD(&sp14, s32 *, 8);
    spC = M2C_FIELD(&sp14, s32 *, 0xC);
    sp10 = M2C_FIELD(&sp14, s32 *, 0x10);
    if (M2C_FIELD(arg0, u8 **, 0x28) == 0) {
        goto block_22;
    }
block_21:
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0xB7) = (u8) ((M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 *, 0xB7) & 0xFE) | 1);
    temp_r0_14 = M2C_FIELD(arg0, u8 **, 0x28);
    sub_DllBattle_00064AAC(M2C_FIELD(M2C_FIELD(temp_r0_14, u8 **, 0), s32 (**)(u8 *, s32), 0x28)(temp_r0_14, 0), 0, &rec_0.m_0);
    goto block_26;
block_22:
    temp_r0_15 = M2C_FIELD(arg0, u8 **, 0x24);
    M2C_FIELD(temp_r0_15, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_15, u8 *, 0xB7) & 0xFE) | 1);
    temp_r0_16 = M2C_FIELD(arg0, u8 **, 0x24);
    sub_DllBattle_00064AAC(M2C_FIELD(M2C_FIELD(temp_r0_16, u8 **, 0), s32 (**)(u8 *, s32), 0x28)(temp_r0_16, 0), 0, &rec_0.m_0);
    goto block_26;
block_23:
    if (!(reinterpret_cast<Unk_DllBattle_vtable_000E5314 *>(arg0)->vf10() != 0)) {
        temp_r0_17 = M2C_FIELD(arg0, u8 **, 4);
        if (reinterpret_cast<Unk_DllBattle_vtable_000E5314_Poly *>(temp_r0_17)->vf48(M2C_FIELD(arg0, s32 *, 0xC)) == 0) {
            goto block_26;
        }
        temp_r0_18 = M2C_FIELD(arg0, u8 **, 0x24);
        M2C_FIELD(temp_r0_18, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_18, u8 *, 0xB7) & 0xFE) | 1);
        sp8 = 0;
        spC = 0;
        rec_0.m_0 = 0;
        rec_0.m_4 = 0;
        spA = 0;
        spE = 0;
        sub_DllBattle_00000A38(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 8));
        temp_r0_19 = sub_DllBattle_00000A40();
        M2C_FIELD(*temp_r0_19, s32 (**)(s32 *, u8 **, s32 *), 0x10)(&sp14, temp_r0_19, ((s32 *)"..."));
        rec_0.m_0 = M2C_FIELD(&sp14, s32 *, 0);
        rec_0.m_4 = M2C_FIELD(&sp14, s32 *, 4);
        sp8 = M2C_FIELD(&sp14, s32 *, 8);
        spC = M2C_FIELD(&sp14, s32 *, 0xC);
        sp10 = M2C_FIELD(&sp14, s32 *, 0x10);
        temp_r0_20 = M2C_FIELD(arg0, u8 **, 0x24);
        sub_DllBattle_00064AAC(M2C_FIELD(M2C_FIELD(temp_r0_20, u8 **, 0), s32 (**)(u8 *, s32), 0x28)(temp_r0_20, 0), 0, &rec_0.m_0);
    }
block_26:
    sub_DllBattle_00063DE8(arg0, sub_DllBattle_0007399C(M2C_FIELD(arg0, s32 *, 0xC)));
block_27:
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s8 *, 0x499) = 1;
    return;
}
