//! DllBattle:0x000A1804 sub_DllBattle_000A1804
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000015F0(s32, int, int);
extern "C" s32 sub_DllBattle_00001600(s32, int, int);
extern "C" s32 sub_DllBattle_00001BA8(s32);
extern "C" s32 sub_DllBattle_00001BB0(s32);
extern "C" s32 sub_DllBattle_00001D70(u8 *, s32, s32);
extern "C" s32 sub_DllBattle_0005335C(u8 *);
extern "C" s32 sub_DllBattle_000533B4(u8 *);
extern "C" s32 sub_DllBattle_00053500(u8 *);
extern "C" s32 sub_DllBattle_00053594(u8 *, int, int);
extern "C" s32 sub_DllBattle_000A1BA4(u8 *);











extern s32 data_DllBattle_000D81C0;

extern "C" void sub_DllBattle_000A1804(u8 *arg0) {
    u8 temp_r0;
    u8 temp_r0_3;
    s32 *temp_r0_2;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x30D);
    switch (temp_r0) {
    case 0:
        if (M2C_FIELD(arg0, u8 *, 0xDC) != 0) {
            sub_DllBattle_000A1BA4(arg0);
            return;
        }
        if (sub_DllBattle_00001BA8(M2C_FIELD(arg0, s32 *, 0xF0)) != 0) {
            temp_r0_2 = ((s32 *)((u8 *)&data_DllBattle_000D81C0 + ((u8)sub_DllBattle_00001BB0(M2C_FIELD(arg0, s32 *, 0xF0)) * 0x1C)));
            M2C_FIELD(arg0, u8 *, 0xE0) = (u8) M2C_FIELD(temp_r0_2, u8 *, 1);
            temp_r0_3 = M2C_FIELD(temp_r0_2, u8 *, 0);
            if ((u32) temp_r0_3 < 6U) {
                s32 val = 0xF8;
                u8 v_30C = M2C_FIELD(arg0, u8 *, 0x30C);
                { u8 c18_0 = M2C_FIELD(arg0, u8 *, 0xD4); M2C_FIELD(arg0, s32 *, 0xE4) = (s32) M2C_FIELD((arg0 + (c18_0 * 0x84) + val + ((u8) (temp_r0_3 + (v_30C * 6)) * 4)), u16 *, 4); }
            }
        int k0 = 1U;
        int k1 = 4;
        { s32 c22_0 = M2C_FIELD(arg0, s32 *, 0xF0); M2C_FIELD(arg0, u8 *, 0x30F) = (u8) M2C_FIELD((((s32 *)((u8 *)&data_DllBattle_000D81C0 + ((u8)sub_DllBattle_00001BB0(c22_0) * 0x1C)))), u8 *, 0xE); }
            {
                sub_DllBattle_00053594(arg0, k0, k1);
            }
            return;
        }
        break;
    case 2:
        M2C_FIELD(arg0, u8 *, 0x30C) = (u8) (M2C_FIELD(arg0, u8 *, 0x30C) + 1);
        sub_DllBattle_00053500(arg0);
        sub_DllBattle_000533B4(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x30C) != 0) {
block_15:
            sub_DllBattle_000015F0(M2C_FIELD(arg0, s32 *, 0xF0), 6, 1);
        } else {
block_16:
            sub_DllBattle_00001600(M2C_FIELD(arg0, s32 *, 0xF0), 6, 1);
        }
        sub_DllBattle_0005335C(arg0);
        sub_DllBattle_00053594(arg0, 0U, 5);
        return;
    case 3:
        M2C_FIELD(arg0, u8 *, 0x30C) = (u8) (M2C_FIELD(arg0, u8 *, 0x30C) - 1);
        sub_DllBattle_00053500(arg0);
        sub_DllBattle_000533B4(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x30C) != 0) {
            goto block_15;
        }
        goto block_16;
        /* Duplicate return node #17. Try simplifying control flow for better match */
        sub_DllBattle_0005335C(arg0);
        sub_DllBattle_00053594(arg0, 0U, 5);
        return;
    case 1:
        if (((u32) M2C_FIELD(arg0, u8 *, 0x30F) >= 0x32U) || (sub_DllBattle_00001D70(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE8), *(u8 *)((u8 *)arg0 + 0x30F)) != 0)) {
            sub_DllBattle_00053594(arg0, M2C_FIELD(arg0, u8 *, 0x30E), 5);
            return;
        }
        break;
    default:
        sub_DllBattle_000003A8(0, 0, 0);
    case 4:
        if (M2C_FIELD(arg0, u8 *, 0xE0) == 2) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        M2C_FIELD(arg0, s8 *, 0x24) = 1;
        return;
    }
}
