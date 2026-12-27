//! DllBattle:0x000A8C2C sub_DllBattle_000A8C2C
#include "types.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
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


extern "C" s8 _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(...);
extern "C" s16 sub_DllBattle_00000420(...);
extern "C" s32 sub_DllBattle_0006D88C(u8 *, u8 *);
extern "C" u8 *sub_DllBattle_0006FCCC(...);
extern "C" s32 sub_DllBattle_00077808(u32);
extern "C" u32 sub_DllBattle_0007A934(u8 *, int);






extern "C" void sub_DllBattle_000A8C2C(u8 *arg0, s32 arg2, u8 *arg1) {
    s32 var_r0_2;
    s16 var_r5;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    u16 temp_r1;
    u16 temp_r1_2;
    u32 temp_r1_2_c;
    u32 temp_r0;
    u32 var_r0;
    u16 temp_r7;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    if (!(sub_DllBattle_0007A934(arg0, 0xD) == 0)) {
        {
            u8 *g_19 = &M2C_FIELD(arg2, u8 *, 0x19);
            temp_r7 = (*g_19);
            goto block_3;
        }
    }
    return;
block_3:
    {
        u32 rc = M2C_FIELD(arg1, u32 *, 0x3C);
        temp_r0 = rc;
    }
    var_r5 = -1;
    u32 h4 = temp_r0;
    temp_r0_2 = sub_DllBattle_00077808(h4);
    s32 h8 = temp_r0_2;
    if (!(h8 != 0xFA)) {
        var_r5 = 0x2B6;
    } else {
        if (!(h8 >= 0xFA)) {
            if (!(h8 != 0x14)) {
                var_r5 = 0x2B1;
                goto block_21;
            }
            if (!(h8 != 0x23)) {
                var_r5 = 0x2B2;
                goto block_21;
            }
            if (!(h8 != 0x53)) {
                var_r5 = 0x2B3;
                goto block_21;
            }
            if (!(h8 != 0x80)) {
                var_r5 = 0x2B5;
            }
            goto block_21;
        }
        if (!(h8 != 0x148)) {
            var_r5 = 0x2B7;
            goto block_21;
        }
        temp_r0_3 = (h8 - 0x100) - 0xCF;
        if (!(temp_r0_3 != 0)) {
            var_r5 = 0x2B4;
            goto block_21;
        }
        if (!(temp_r0_3 != 0x94)) {
            var_r5 = 0x2B9;
        }
    }
block_21:
    {
        s32 k = 6;
        {
            u8 * rc = sub_DllBattle_0006FCCC(arg0 + 0x4000 + 0x37C, k, temp_r7);
            temp_r0_4 = rc;
        }
    }
    {
        u8 *at = &M2C_FIELD(temp_r0_4, u8 *, 6);
        *at = temp_r7;
    }
    temp_r0_5 = h4 & 7;
    if (!(temp_r0_5 == 1)) {
        if (temp_r0_5 == 3) {
            goto block_24;
        }
    } else {
block_24:
        goto block_28;
    }
    if (!(temp_r0_5 != 4)) {
        u32 h7 = h4;
        var_r0 = h7 >> 0x1F;
    } else {
        if (temp_r0_5 != 2) {
            goto block_32;
        }
block_28:
        var_r0 = (u32) (h4 & 0x02000000) >> 0x19;
    }
    if (var_r0 == 0) {
        goto block_32;
    }
    u8 * arg1_in_2 = arg1;
    const s32 &k_2 = 6;
    var_r0_2 = sub_DllBattle_00000420(sub_DllBattle_0007A934(arg1_in_2, 0xE), k_2);
    if (var_r0_2 == 0) {
block_31:
        var_r0_2 = 1;
        goto block_33;
block_32:
        u8 * h1 = arg1;
        u8 * arg1_in = h1;
        var_r0_2 = (s32) ((u32) sub_DllBattle_0007A934(arg1_in, 0xE) >> 3);
        if (var_r0_2 == 0) {
            goto block_31;
        }
    }
block_33:
    M2C_FIELD(temp_r0_4, s16 *, 4) = var_r0_2;
    if (!(var_r5 == -1)) {
        M2C_FIELD(temp_r0_4, u8 *, 7) = (u8) (M2C_FIELD(temp_r0_4, u8 *, 7) | 2);
        M2C_FIELD(temp_r0_4, s16 *, 8) = var_r5;
        M2C_FIELD(temp_r0_4, s8 *, 0xA) = _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), temp_r7);
        M2C_FIELD(temp_r0_4, s8 *, 0xB) = 0xA;
    }
    s32 h0 = (M2C_FIELD(temp_r0_4, u16 *, 0xE) & ~0x7F) | 2;
    s16 const &c0 = 0x174;
    M2C_FIELD(temp_r0_4, s16 *, 0xC) = c0;
    temp_r1 = (u16) (h0);
    u16 temp_r1_s = temp_r1;
    temp_r0_6 = temp_r0_4 + 0xC;
    M2C_FIELD(temp_r0_4, u16 *, 0xE) = temp_r1;
    u32 h6 = temp_r1_s << 0x12;
    if (!((u32) ((u32) (h6) >> 0x19) >= 8U)) {
        s32 val = 0x12;
        M2C_FIELD(temp_r0_6, u16 *, 2) = ROTATE_RIGHT(ROTATE_RIGHT(temp_r1_s, 0xE) + 0x02000000, val);
        {
            s32 *at_2 = &M2C_FIELD(((0x1FC & (temp_r1_s >> 5)) + temp_r0_6), s32 *, 4);
            *at_2 = (s32) temp_r7;
        }
    }
    {
        u16 rc = M2C_FIELD(temp_r0_6, u16 *, 2);
        temp_r1_2 = rc;
    }
    temp_r1_2_c = temp_r1_2;
    if (!((u32) ((u32) (temp_r1_2_c << 0x12) >> 0x19) >= 8U)) {
        s32 kept = 0x12;
        u8 * h3 = temp_r0_6;
        M2C_FIELD(h3, u16 *, 2) = ROTATE_RIGHT(ROTATE_RIGHT(temp_r1_2_c, 0xE) + 0x02000000, kept);
        u8 * h5 = temp_r0_6;
        M2C_FIELD(((0x1FC & (temp_r1_2_c >> 5)) + h5), s32 *, 4) = temp_r0_2;
    }
    sub_DllBattle_0006D88C(arg0, temp_r0_4);
    return;
}
