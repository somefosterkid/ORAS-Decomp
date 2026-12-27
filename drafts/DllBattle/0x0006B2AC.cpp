//! DllBattle:0x0006B2AC sub_DllBattle_0006B2AC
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


extern "C" s32 sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_0007A934(s32, int);


//! DllBattle:0x0006B2AC sub_DllBattle_0006B2AC
extern "C" s32 sub_DllBattle_0006B2AC(s32 *arg0, u8 *arg1, s32 *arg2) {
    s32 *arg0_c = arg0;
    s32 temp_r0_6;
    s32 var_r0;
    s32 var_r0_2;
    u8 temp_r0_7;
    s32 var_r0_4;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 var_r0_3;
    u8 var_r6;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r5;
    u8 *var_r5;
    u8 *temp_r0_2;
    if (!(M2C_FIELD(arg1, u8 *, 2) == 0)) {
        var_r0 = 0;
        goto block_29;
    }
    u8 temp_r0 = M2C_FIELD(arg1, u8 *, 0);
    if (!((u32) temp_r0 >= 4U)) {
        temp_r0_2 = (u8 *) (*arg0_c + (temp_r0 * 0xC));
        {
            u8 *g_27 = &M2C_FIELD(temp_r0_2, u8 *, 0x27);
            if ((*g_27) == 0xFF) {
                goto block_6;
            }
            var_r5 = temp_r0_2 + 0x1C;
            if (var_r5 == 0) {
                goto block_7;
            }
            goto block_8;
        }
    }
block_6:
    var_r5 = 0;
block_7:
    sub_DllBattle_000003B8(0, 0, 0);
block_8:
    temp_r0_3 = M2C_FIELD(var_r5, u8 **, 4);
    temp_r1 = M2C_FIELD(arg1, u8 *, 1);
    if (!((u32) M2C_FIELD(temp_r0_3, u8 *, 0x18) <= (u32) temp_r1)) {
        var_r0_2 = M2C_FIELD((temp_r0_3 + (temp_r1 * 4)), s32 *, 0);
        goto block_11;
    }
    var_r0_2 = 0;
block_11:
    *arg2 = var_r0_2;
    M2C_FIELD(arg1, u8 *, 1) = (u8) (M2C_FIELD(arg1, u8 *, 1) + 1);
    var_r0_3 = M2C_FIELD(arg1, u8 *, 0);
    if (!((u32) var_r0_3 >= 4U)) {
        goto loop_14;
    }
    goto block_32;
loop_14:
    temp_r0_4 = (u8 *) (*arg0_c + (var_r0_3 * 0xC));
    if (!(M2C_FIELD(temp_r0_4, u8 *, 0x27) == 0xFF)) {
        if ((temp_r5 = temp_r0_4 + 0x1C) == 0) {
            goto block_17;
        }
        goto block_18;
    }
block_17:
    goto block_31;
block_18:
    if (!(M2C_FIELD(arg1, u8 *, 3) != 0)) {
        u8 * h0 = temp_r5;
        var_r6 = M2C_FIELD(h0, u8 *, 9);
        goto block_21;
    }
    var_r6 = 3;
block_21:
    if (!((u32) M2C_FIELD(arg1, u8 *, 1) >= (u32) var_r6)) {
loop_22:
        temp_r0_5 = M2C_FIELD(temp_r5, u8 **, 4);
        temp_r1_2 = M2C_FIELD(arg1, u8 *, 1);
        u8 h2 = temp_r1_2;
        if ((u32) M2C_FIELD(temp_r0_5, u8 *, 0x18) <= (u32) h2) {
            goto block_30;
        }
        temp_r0_6 = M2C_FIELD((temp_r0_5 + (h2 * 4)), s32 *, 0);
        if (temp_r0_6 == 0) {
            goto block_30;
        }
        if (!(sub_DllBattle_0007A934(temp_r0_6, 0xD) != 0)) {
            var_r0_4 = 1;
            goto block_27;
        }
        var_r0_4 = 0;
block_27:
        s32 teq;
        s32 h1 = (var_r0_4) ^ 1;
        if ((teq = h1, teq == 0)) {
            goto block_30;
        }
        var_r0 = 1;
block_29:
        return var_r0;
block_30:
        temp_r0_7 = M2C_FIELD(arg1, u8 *, 1) + 1;
        M2C_FIELD(arg1, u8 *, 1) = temp_r0_7;
        if ((u32) temp_r0_7 < (u32) var_r6) {
            goto loop_22;
        }
    }
block_31:
    M2C_FIELD(arg1, u8 *, 1) = 0U;
    var_r0_3 = M2C_FIELD(arg1, u8 *, 0) + 1;
    M2C_FIELD(arg1, u8 *, 0) = var_r0_3;
    if ((u32) var_r0_3 < 4U) {
        goto loop_14;
    }
block_32:
    M2C_FIELD(arg1, u8 *, 2) = 1U;
    return 1;
}
