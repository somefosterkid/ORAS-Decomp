//! DllBattle:0x00004FD8 sub_DllBattle_00004FD8
#include "types.h"
#include "Unk_StateEntry_DllBattle_00004FD8.h"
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


extern "C" s32 sub_DllBattle_0000A014(u8 *, u8 *, u8 *);
extern "C" s32 sub_DllBattle_0000B6B0(u8 *, u32 *, s32);
extern "C" s32 sub_DllBattle_00046E08(s32, u8 *, u8, s32, s32);
extern "C" s32 sub_DllBattle_00047194(s32);
extern "C" s32 sub_DllBattle_0007A4E8(u8 *, u8);
extern "C" s32 sub_DllBattle_0007A520(u8 *, int, int);
extern "C" s32 sub_DllBattle_0007A56C(s32, u8 *);
extern "C" s32 sub_DllBattle_0007A5C4(u8 *, u8 *, s32);
extern "C" s32 sub_DllBattle_0007A6C0(u8 *, u32 *);
extern "C" s32 sub_DllBattle_0007B274(s32);
extern "C" s32 sub_DllBattle_0007B5DC(s32);











extern const Unk_StateFunc_DllBattle_00004FD8 data_DllBattle_000DB3C0;

extern "C" s32 sub_DllBattle_00004FD8(u8 *arg0, u32 *arg1, s32 arg2) {
    u32 temp_r0;
    u32 var_r0;
    temp_r0 = *arg1;
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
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
    case 8:
        goto sw0_8;
    case 9:
        goto sw0_9;
    default:
        return 0;
    }
block_2:
    return 0;
sw0_0:
    sub_DllBattle_0007A6C0(arg0, arg1);
    if (sub_DllBattle_0007A5C4(arg0, M2C_FIELD(arg0, u8 **, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4)) != 0) {
        u8 *arg0_s1EC = arg0 + 0x1EC;
        M2C_FIELD(arg0_s1EC, Unk_StateEntry_DllBattle_00004FD8 *, 0x0) = Unk_StateEntry_DllBattle_00004FD8(data_DllBattle_000DB3C0);
        goto block_35;
block_15:
        *arg1 = var_r0;
        goto block_35;
sw0_1:
        if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) != 0) {
            goto block_34;
        }
        goto block_35;
sw0_2:
        if (!(M2C_FIELD(arg0, s8 *, 0xBE) != M2C_FIELD(arg0, u8 *, 0xBD))) {
            if (M2C_FIELD(arg0, u8 *, 0xC0) != 0) {
                goto block_21;
            }
        } else {
block_21:
            sub_DllBattle_0000A014(arg0, M2C_FIELD(arg0, u8 **, 0xC), arg0 + 0x1F8);
            sub_DllBattle_0007A56C(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x1F8);
            M2C_FIELD(arg0, u8 *, 0xC0) = 0U;
            {
                s8 *at_2 = &M2C_FIELD(arg0, s8 *, 0xC1);
                *at_2 = 1;
            }
            var_r0 = 3;
            u8 * arg0_in = arg0;
            M2C_FIELD(arg0_in, s8 *, 0xBE) = (s8) M2C_FIELD(arg0_in, u8 *, 0xBD);
            goto block_15;
sw0_3:
            *arg1 = 4;
sw0_4:
            sub_DllBattle_00046E08(M2C_FIELD(arg0, s32 *, 0xC8), M2C_FIELD(arg0, u8 **, 0xC), M2C_FIELD(arg0, u8 *, 0xBD), M2C_FIELD(arg0, u8 *, 0xBD) > M2C_FIELD(arg0, u8 *, 0xBF), M2C_FIELD(arg0, s32 *, 0x10));
            var_r0 = 5;
            goto block_15;
sw0_5:
            return sub_DllBattle_0000B6B0(arg0, arg1, arg2);
sw0_6:
            if (sub_DllBattle_0007B5DC(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
                goto block_35;
            }
        }
        var_r0 = 4;
        goto block_15;
sw0_7:
        sub_DllBattle_00047194(M2C_FIELD(arg0, s32 *, 0xC8));
        var_r0 = 8;
        goto block_15;
sw0_8:
        if (sub_DllBattle_0007B5DC(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
            goto block_35;
        }
        sub_DllBattle_0007A520(arg0 + 0x1F8, 1, 0xCB);
        sub_DllBattle_0007A4E8(arg0 + 0x1F8, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 *, 0x19));
        sub_DllBattle_0007A56C(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x1F8);
        {
            u8 *at = &M2C_FIELD(arg0, u8 *, 0xC0);
            *at = 1U;
        }
        var_r0 = 9;
        goto block_15;
sw0_9:
        if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
            goto block_35;
        }
    }
block_34:
    var_r0 = 2;
    goto block_15;
block_35:
    return 0;
}
