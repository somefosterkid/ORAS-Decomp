//! DllBattle:0x0000607C sub_DllBattle_0000607C
#include "types.h"
#include "DllBattle/Unk_DllBattle_Obj2.h"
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


extern "C" s32 sub_DllBattle_000065CC(u8 *, u8 *, u16 *);
extern "C" s32 sub_DllBattle_0003C144(s32);
extern "C" s32 sub_DllBattle_0003F7B4(s32);
extern "C" s32 sub_DllBattle_00078FBC(s32, int);
extern "C" s32 sub_DllBattle_0007A148(s32, u16 *);
extern "C" s32 sub_DllBattle_0007A1C8(s32, u8 *, u8 *, int);
extern "C" s32 sub_DllBattle_0007A4C4(s32);
extern "C" s32 sub_DllBattle_0007A4E8(u8 *, int);
extern "C" s32 sub_DllBattle_0007A520(u8 *, int, int);
extern "C" s32 sub_DllBattle_0007A56C(s32, u8 *);
extern "C" s32 sub_DllBattle_0007AEAC(s32);
extern "C" s32 sub_DllBattle_0007B274(s32);












extern s32 data_DllBattle_000DB258;
extern s32 data_DllBattle_000DB3B0;
extern s32 data_DllBattle_000DB3C0;

extern "C" s32 sub_DllBattle_0000607C(u8 *arg0, u32 *arg1) {
    u16 sp0;
    /* compiler-managed */
    u8 sp4;
    s32 *temp_r0_4;
    s32 temp_r0_3;
    s32 var_z;
    u32 temp_r0;
    u32 var_r0;
    u8 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r4_3;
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
    default:
        return 0;
    }
block_2:
    return 0;
sw0_0:
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 **, 0x10);
    temp_r1 = M2C_FIELD(temp_r0_2, u8 *, 0);
    if (temp_r1 != 0) {
        if (temp_r1 != 1) {
            if (!(temp_r1 == 2)) {
                if (temp_r1 == 3) {
                    goto block_14;
                }
                goto block_15;
            }
block_14:
            goto block_23;
        }
block_15:
        sub_DllBattle_0007A520(arg0 + 0x1F8, 1, 0x4F);
    } else {
        if (!(!(M2C_FIELD(temp_r0_2, s32 *, 0xA8) & 0x20000))) {
            sub_DllBattle_0007A520(arg0 + 0x1F8, 1, 0x10C);
            goto block_22;
        }
        sp4 = 0x1F;
        sp0 = 0;
        if (sub_DllBattle_000065CC(arg0, &sp4, &sp0) == 5) {
            *arg1 = 5;
            goto block_44;
        }
        if (!(sp0 == 0)) {
            sub_DllBattle_0007A520(arg0 + 0x1F8, 2, 0x368);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, sp4);
            sub_DllBattle_0007A4E8(arg0 + 0x1F8, sp0);
            goto block_22;
        }
        sub_DllBattle_0007A520(arg0 + 0x1F8, 1, 0x4D);
    }
block_22:
    sub_DllBattle_0007A56C(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x1F8);
    M2C_FIELD(arg0, s8 *, 0xC0) = 1;
    *arg1 = 1;
    goto block_44;
block_23:
    sub_DllBattle_0007A520(arg0 + 0x1F8, 1, 0x50);
    M2C_FIELD(arg0, Unk_DllBattle_Obj2 *, 0x1F8).Set2(0);
    sub_DllBattle_0007A56C(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x1F8);
    var_r0 = 3;
    M2C_FIELD(arg0, s8 *, 0xC0) = 1;
    goto block_30;
sw0_1:
    if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) != 0) {
        goto block_33;
sw0_2:
        if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
            goto block_44;
        }
        goto block_33;
sw0_3:
        if (sub_DllBattle_0007AEAC(M2C_FIELD(arg0, s32 *, 0xC8)) == 0) {
            goto block_44;
        }
        sub_DllBattle_0007A520(arg0 + 0x1F8, 3, 8);
        sub_DllBattle_0007A520(arg0 + 0x21C, 3, 9);
        sp0 = 0;
        sub_DllBattle_0007A1C8(M2C_FIELD(arg0, s32 *, 0xC8), arg0 + 0x1F8, arg0 + 0x21C, 1);
        var_r0 = 4;
block_30:
        *arg1 = var_r0;
        goto block_44;
sw0_4:
        if (sub_DllBattle_0007A148(M2C_FIELD(arg0, s32 *, 0xC8), &sp0) != 0) {
            sub_DllBattle_0007A4C4(M2C_FIELD(arg0, s32 *, 0xC8));
if (sp0 != 0) {
block_33:
                s32 first1 = (s32) M2C_FIELD(&data_DllBattle_000DB3B0, s32 *, 0);
                s32 first2 = (s32) M2C_FIELD(&data_DllBattle_000DB3B0, s32 *, 4);
                M2C_FIELD(arg0, s32 *, 0x1EC) = first1;
                M2C_FIELD(((u8 *) (((u8 *) (arg0 + 0x1EC)))), s32 *, 4) = first2;
                M2C_FIELD(((u8 *) (arg0 + 0x1EC)), s32 *, 8) = 0;
                goto block_44;
            }
            *arg1 = 5;
            goto block_44;
        }
        if (M2C_FIELD(arg0, u16 *, 0xB4) == 0) {
            goto block_44;
        }
        if (M2C_FIELD(arg0, u8 *, 0x96) != 0) {
block_37:
            sub_DllBattle_0007A4C4(M2C_FIELD(arg0, s32 *, 0xC8));
            sub_DllBattle_0003F7B4(M2C_FIELD(arg0, s32 *, 0xC8));
            sub_DllBattle_0003C144(M2C_FIELD(arg0, s32 *, 0xC8));
            M2C_FIELD(arg0, s32 *, 0x1EC) = (s32) M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x170);
            M2C_FIELD(((u8 *) (arg0 + 0x1EC)), s32 *, 4) = (s32) M2C_FIELD(&data_DllBattle_000DB258, s32 *, 0x174);
            M2C_FIELD((((u8 *) (arg0 + 0x1EC)) + 4), s32 *, 4) = 0;
            goto block_44;
        }
        temp_r0_3 = sub_DllBattle_00078FBC(M2C_FIELD(arg0, s32 *, 0xC8), 1);
        var_z = temp_r0_3 == 0;
        if (!(temp_r0_3 != 0)) {
            var_z = M2C_FIELD(arg0, u8 *, 0x96) == 0;
        } else {
            u8 const &c0 = 1U; M2C_FIELD(arg0, u8 *, 0x96) = c0;
        }
        if (!var_z) {
            goto block_37;
        }
        goto block_44;
sw0_5:
        temp_r0_4 = M2C_FIELD(arg0, s32 **, 0x10);
        *temp_r0_4 = (*temp_r0_4 & ~0xF) | 4;
        {
            s32 ahead_3 = M2C_FIELD(&data_DllBattle_000DB3C0, s32 *, 0);
            s32 ahead = M2C_FIELD(&data_DllBattle_000DB3C0, s32 *, 4);
            {
                u8 *at = &M2C_FIELD(arg0, u8 *, 0x9F);
                *at = (u8) (M2C_FIELD(arg0, u8 *, 0x9F) | 4);
            }
            s32 ahead_2 = ahead_3;
            temp_r4_3 = arg0 + 0x1EC;
            M2C_FIELD(arg0, s32 *, 0x1EC) = (s32) ahead_2;
            M2C_FIELD(temp_r4_3, s32 *, 4) = (s32) ahead;
        }
        M2C_FIELD(temp_r4_3, s32 *, 8) = 0;
    }
block_44:
    return 0;
}
