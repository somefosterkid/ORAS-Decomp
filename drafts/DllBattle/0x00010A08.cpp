//@flags: fpreg
//! DllBattle:0x00010A08 sub_DllBattle_00010A08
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


extern "C" s32 _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(...);
extern "C" s32 _Z16Btl_ApplyFilteredP17Unk_DllBattle_Ctxj(...);
extern "C" s32 sub_DllBattle_00076BF0(s32, s32);
extern "C" s32 sub_DllBattle_00077D8C(s32);
extern "C" s32 sub_DllBattle_000789E8(s32);
extern "C" s32 sub_DllBattle_00078A54(s32, s32, int);
extern "C" s32 sub_DllBattle_0007B274(s32);









extern s32 _ZN17Unk_DllBattle_Cmd8Step7608EPiPKj;
extern s32 data_DllBattle_001092B0;
extern s32 data_DllBattle_001092E8;
extern s32 data_DllBattle_001092EC;
extern "C" s32 sub_DllBattle_000788E8(s32);
extern "C" s32 sub_DllBattle_00078968(s32);
extern "C" s32 sub_DllBattle_00010A08(u8 *arg0, s32 *arg1, u8 *arg2) {
    u8 *arg0_c;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r6;
    s32 afret0;
    arg0_c = arg0;
    u8 * h0 = arg0;
    if (!(M2C_FIELD(arg0_c, s32 **, 0x30) != &_ZN17Unk_DllBattle_Cmd8Step7608EPiPKj)) {
        if (M2C_FIELD(arg0_c, s32 *, 0x34) != 0) {
            goto block_3;
        }
    } else {
block_3:
        var_r6 = 0;
        const int &k1 = 1;
        if (!(*arg1 != 0)) {
            {
                s32 *rt_0 = &M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x38);
                rt_0[0] = 0;
                rt_0[1] = 0;
            }
            *arg1 = k1;
        }
        if (!(M2C_FIELD(arg0_c, s32 **, 0x30) != &_ZN17Unk_DllBattle_Cmd8Step7608EPiPKj)) {
            if (M2C_FIELD(arg0_c, s32 *, 0x34) != 0) {
                goto block_8;
            }
        } else {
block_8:
            temp_r7 = _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(M2C_FIELD(arg0_c, s32 *, 0), M2C_FIELD(arg0_c, s32 *, 8), (u8) M2C_FIELD(arg2, s32 *, 0));
            s32 h1 = temp_r7;
            u8 * h2 = arg0_c;
            if (!(data_DllBattle_001092E8 == 0)) {
                if (data_DllBattle_001092E8 != 1) {
                    goto block_24;
                }
            } else {
                if (h1 == 0xA) {
                    goto block_24;
                }
                afret0 = sub_DllBattle_00076BF0(M2C_FIELD(h2, s32 *, 8), temp_r7);
                if (sub_DllBattle_00077D8C(afret0) == 0) {
                    goto block_24;
                }
                s32 h4 = temp_r7;
                temp_r7_2 = _Z16Btl_ApplyFilteredP17Unk_DllBattle_Ctxj(M2C_FIELD(arg0_c, s32 *, 0), h4);
                temp_r0 = M2C_FIELD(arg2, s32 *, 4);
                if (!(temp_r0 == 1)) {
                    if (temp_r0 == 2) {
                        goto block_16;
                    }
                } else {
block_16:
                    sub_DllBattle_00078A54(M2C_FIELD(arg0_c, s32 *, 0xC8), temp_r7_2, 0x278);
                }
                temp_r0_2 = M2C_FIELD(arg2, s32 *, 4);
                if (!(temp_r0_2 == 0)) {
                    if (temp_r0_2 == 2) {
                        goto block_20;
                    }
                } else {
block_20:
                    sub_DllBattle_00078A54(M2C_FIELD(arg0_c, s32 *, 0xC8), temp_r7_2, 0x275);
                }
block_21:
                data_DllBattle_001092E8 += 1;
                goto block_25;
            }
            if (sub_DllBattle_000789E8(M2C_FIELD(arg0_c, s32 *, 0xC8)) != 0) {
                goto block_21;
            }
            goto block_25;
        }
block_24:
        var_r6 = k1;
block_25:
        {
            temp_r1 = M2C_FIELD(arg2, s32 *, 8);
        }
        var_r0_2 = 1;
        if (!(temp_r1 == 1)) {
            if (temp_r1 != 2) {
                goto block_47;
            }
            goto block_37;
        }
        if (!(M2C_FIELD(arg0, s32 **, 0x30) != &_ZN17Unk_DllBattle_Cmd8Step7608EPiPKj)) {
            if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
                goto block_31;
            }
        } else {
block_31:
            if (!(data_DllBattle_001092EC == 0)) {
                if (data_DllBattle_001092EC != 1) {
                    goto block_46;
                }
            } else {
                sub_DllBattle_000788E8(M2C_FIELD(arg0, s32 *, 0xC8));
                data_DllBattle_001092EC += 1;
                goto block_46;
            }
            if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) != 0) {
                goto block_43;
            }
            goto block_46;
block_37:
            if (!(M2C_FIELD(h0, s32 **, 0x30) != &_ZN17Unk_DllBattle_Cmd8Step7608EPiPKj)) {
                if (M2C_FIELD(h0, s32 *, 0x34) != 0) {
                    goto block_40;
                }
                goto block_43;
            }
block_40:
            if (data_DllBattle_001092EC != 0) {
            } else {
                goto block_44;
            }
            if (data_DllBattle_001092EC != 1) {
                goto block_46;
            }
            goto block_45;
        }
block_43:
        var_r0_2 = 1;
        goto block_47;
block_44:
        sub_DllBattle_00078968(M2C_FIELD(arg0, s32 *, 0xC8));
        data_DllBattle_001092EC += 1;
        goto block_46;
block_45:
        if (sub_DllBattle_0007B274(M2C_FIELD(arg0, s32 *, 0xC8)) != 0) {
            goto block_43;
        }
block_46:
        var_r0_2 = 0;
block_47:
        var_r0 = var_r0_2 & var_r6;
        if (var_r0 == 0) {
            return var_r0;
        }
    }
    var_r0 = 1;
block_49:
    return var_r0;
}
