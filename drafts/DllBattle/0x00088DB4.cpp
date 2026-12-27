//! DllBattle:0x00088DB4 sub_DllBattle_00088DB4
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


extern "C" s32 sub_DllBattle_00077808(s32);

extern s32 data_DllBattle_000DC7B4;

extern "C" s32 sub_DllBattle_00088DB4(s32 arg0, s32 arg1, u8 *arg2, s32 arg3, u8 *arg4) {
    s32 arg0_c = arg0;
    s32 arg0_s = arg0_c;
    s16 var_ip;
    s32 temp_r0_3;
    s32 var_r6;
    u16 temp_r0_2;
    u16 temp_r0_4;
    u16 temp_r1;
    u32 var_r0;
    if (!(arg3 == 0)) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    var_r0 = 0;
    do {
        u8 * h1 = (u8 *)(&data_DllBattle_000DC7B4) + (var_r0 * 6);
        if (M2C_FIELD((h1), u16 *, 0) == arg0_s) {
            if (!(var_r6 == 0)) {
                var_ip = M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DC7B4) + (var_r0 * 6))), u16 *, 4);
            } else {
                var_ip = M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DC7B4) + (var_r0 * 6))), u16 *, 2);
            }
            if (!((s32) var_ip >= 0)) {
                var_ip = M2C_FIELD(((u8 *)(&data_DllBattle_000DC7B4) + (var_r0 * 6)), s16 *, 2);
            }
            if ((s32) var_ip < 0) {
                return 0;
            }
            M2C_FIELD(arg4, u16 *, 0) = var_ip;
            u16 h2 = M2C_FIELD(arg4, u16 *, 2);
            s16 val = (u16) ((h2 & ~0x7F) | 2);
            M2C_FIELD(arg4, s16 *, 2) = ((u16) (val & ~0x3F80));
            {
                u16 temp_r0_in = ((u16) (val & ~0x3F80));
                if (!((u32) ((u32) (temp_r0_in << 0x12) >> 0x19) >= 8U)) {
                    u8 ahead = M2C_FIELD(arg2, s8 *, 0x19);
                    M2C_FIELD(arg4, s16 *, 2) = ROTATE_RIGHT(ROTATE_RIGHT(temp_r0_in, 0xE) + 0x02000000, 0x12);
                    M2C_FIELD(((0x1FC & (temp_r0_in >> 5)) + arg2), s32 *, 4) = (s32) ahead;
                }
            }
            if (!(var_r6 == 0)) {
                temp_r0_2 = M2C_FIELD(arg4, s16 *, 2);
                if ((u32) ((u32) (temp_r0_2 << 0x12) >> 0x19) >= 8U) {
                    goto block_16;
                }
                M2C_FIELD(arg4, s16 *, 2) = ROTATE_RIGHT(ROTATE_RIGHT(temp_r0_2, 0xE) + 0x02000000, 0x12);
                {
                    s32 *at_3 = &M2C_FIELD(((0x1FC & (temp_r0_2 >> 5)) + arg4), s32 *, 4);
                    *at_3 = arg3;
                }
            }
block_16:
            switch (arg0_c) {
            case 8:
                {
                    goto block_21;
                }
                break;
            case 0x12:
                {
                    goto block_23;
                }
                break;
            default:
                {
                    goto block_25;
                }
                break;
            }
        }
        var_r0 += 1;
    } while (var_r0 < 0x11U);
block_20:
    return 0;
block_21:
    {
        s32 rc = sub_DllBattle_00077808(arg1);
        temp_r0_3 = rc;
    }
    temp_r1 = M2C_FIELD(arg4, s16 *, 2);
    if (!((u32) ((u32) (temp_r1 << 0x12) >> 0x19) >= 8U)) {
        M2C_FIELD(arg4, s16 *, 2) = ROTATE_RIGHT(ROTATE_RIGHT(temp_r1, 0xE) + 0x02000000, 0x12);
        {
            s32 *at_4 = &M2C_FIELD(((0x1FC & (temp_r1 >> 5)) + arg4), s32 *, 4);
            *at_4 = temp_r0_3;
        }
        goto block_25;
block_23:
        temp_r0_4 = M2C_FIELD(arg4, s16 *, 2);
        u16 h0 = temp_r0_4;
        if (!((u32) ((u32) (temp_r0_4 << 0x12) >> 0x19) >= 8U)) {
            M2C_FIELD(arg4, s16 *, 2) = ROTATE_RIGHT(ROTATE_RIGHT(temp_r0_4, 0xE) + 0x02000000, 0x12);
            {
                s32 *at_4 = &M2C_FIELD(((0x1FC & (h0 >> 5)) + arg4), s32 *, 4);
                *at_4 = 0x49;
            }
        }
    }
block_25:
    return 1;
}
