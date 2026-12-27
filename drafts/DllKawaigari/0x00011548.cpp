//@flags: fpreg
//! DllKawaigari:0x00011548 sub_DllKawaigari_00011548
#include "types.h"
#include "Unk_Rec16_DllKawaigari_000133AC.h"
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


extern "C" s32 sub_DllKawaigari_00000DE8(void);
extern "C" s32 sub_DllKawaigari_00012EE4(...);
extern "C" s32 sub_DllKawaigari_000133AC(s32 *, s32 *, s32 *, s32 *);
extern "C" u32 sub_DllKawaigari_00013754(int);
extern "C" s32 sub_DllKawaigari_00021620(s32);





extern "C" s32 sub_DllKawaigari_00011548(s32 arg0, u8 *arg1, u8 *arg2, s16 *arg3, s16 *arg4) {
    Unk_Rec16_DllKawaigari_000133AC rec_18;
    u16 sp50[4];
    s32 twinVec[4];
    u8 sp68;
    u16 sp6A;
    u16 sp6C;
    s16 temp_r3;
    Unk_Rec16_DllKawaigari_000133AC rec_70;
    s16 temp_r0;
    s16 temp_ip;
    s16 temp_sb;
    s16 temp_r1;
    s16 temp_r2;
    s32 temp_r0_2;
    s32 temp_r1_2;
    s32 temp_sb_2;
    s32 temp_sl;
    s32 var_r4;
    s32 h0 = 0x20;
    var_r4 = 0;
    twinVec[3] = -1;
    twinVec[2] = -1;
    sub_DllKawaigari_00000DE8();
    if (!(arg0 == 0)) {
        if (arg1 == 0) {
            goto block_4;
        }
        if (M2C_FIELD(arg1, s32 *, 0) == 0) {
            goto block_4;
        }
        goto block_5;
    }
block_4:
    goto block_32;
block_5:
    temp_r0 = M2C_FIELD(arg1, s16 *, 4);
    if (!((s32) temp_r0 < 0x28)) {
        temp_r1 = M2C_FIELD(arg1, s16 *, 6);
        if ((s32) temp_r1 < 0x28) {
            goto block_8;
        }
        goto block_9;
    }
block_8:
    goto block_32;
block_9:
    s32 h5 = (s32) temp_r0;
    s16 h6 = temp_r1;
    if (!(h5 > 0x280)) {
        if ((s32) h6 > 0x280) {
            goto block_12;
        }
        goto block_13;
    }
block_12:
    goto block_32;
block_13:
    if (arg2 == 0) {
        goto block_32;
    }
    s32 h9 = M2C_FIELD(arg2, s16 *, 0);
    temp_sb = h9;
    if (!((s32) temp_sb < 0)) {
        temp_r2 = M2C_FIELD(arg1, s16 *, 2);
        if ((s32) temp_r2 < 0) {
            goto block_17;
        }
        goto block_18;
    }
block_17:
    goto block_31;
block_18:
    s32 h4 = M2C_FIELD(arg2, s16 *, 4);
    temp_r3 = h4;
    if (!((s32) temp_r3 < 0)) {
        temp_ip = M2C_FIELD(arg2, s16 *, 6);
        if ((s32) temp_ip < 0) {
            goto block_21;
        }
        goto block_22;
    }
block_21:
    goto block_31;
block_22:
    if (!((s32) temp_r0 <= (s32) temp_sb)) {
        if ((s32) temp_r1 <= (s32) temp_r2) {
            goto block_25;
        }
        goto block_26;
    }
block_25:
    goto block_31;
block_26:
    if (!((s32) temp_r0 <= (s32) temp_r3)) {
        if ((s32) temp_r1 <= (s32) temp_ip) {
            goto block_29;
        }
        goto block_30;
    }
block_29:
    goto block_31;
block_30:
    temp_r1_2 = temp_r3 - temp_sb;
    temp_r0_2 = temp_ip - temp_r2;
    temp_sl = (temp_r0_2 * temp_r0_2) + (temp_r1_2 * temp_r1_2);
    temp_sb_2 = sub_DllKawaigari_00021620(temp_sl) & 0xFFFE;
    u32 h7 = sub_DllKawaigari_00013754(temp_sl << temp_sb_2);
    if ((u32) (h7 >> ((s32) (((u32) (temp_sb_2 + h0)) + (((u32) (temp_sb_2 + 0x20)) >> 0x1F)) >> 1)) >= 0xAU) {
        goto block_38;
    }
block_31:
    var_r4 = -1;
    goto block_33;
block_32:
    var_r4 = -2;
block_33:
    if (arg4 == 0) {
        goto block_35;
    }
block_34:
    *arg4 = (s16) twinVec[3];
block_35:
    if (!(arg3 == 0)) {
        *arg3 = (s16) twinVec[2];
    }
    return var_r4;
block_38:
    if (!(arg4 != 0)) {
        var_r4 = -2;
        goto block_35;
    }
    if (!(arg3 != 0)) {
        var_r4 = -2;
        goto block_34;
    }
    M2C_FIELD(sp50, s32 *, 0x4) = M2C_FIELD(arg1, s32 *, 0);
    sp68 = 0x5F;
    s32 h3 = M2C_FIELD(arg1, s16 *, 4);
    sp50[0] = (u16) h3;
    s16 h8 = M2C_FIELD(arg2, s16 *, 6);
    s32 h2 = M2C_FIELD(arg2, s16 *, 4) | ((u16) h8 << 0x10);
    sp6A = 0x4e;
    u16 h1 = M2C_FIELD(arg1, s16 *, 6);
    sp50[1] = (u16) h1;
    sp6C = arg0;
    if (!(sub_DllKawaigari_00012EE4(&sp68, &sp50[0], h2, ((u16) M2C_FIELD(arg2, s16 *, 2) << 0x90) | (u16) M2C_FIELD(arg2, s16 *, 0), &twinVec[1], &twinVec[0]) == 0)) {
        var_r4 = -1;
        goto block_34;
    }
    rec_70.m_0 = sp6C;
    rec_70.m_4 = (s32) sp68;
    rec_18.m_0 = 0x13;
    rec_70.m_C = 0xFF;
    rec_70.m_8 = (s32) sp6A;
    rec_18.m_4 = 0x13;
    rec_18.m_8 = 0x4C;
    rec_18.m_C = 0x13;
    s32 * arg5_1 = (s32 *)&rec_18;
    sub_DllKawaigari_000133AC((s32 *)&rec_70, arg5_1, &twinVec[2], &twinVec[3]);
    goto block_34;
}
