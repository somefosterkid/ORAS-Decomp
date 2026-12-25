//! DllBattleMatch:0x000084D0 sub_DllBattleMatch_000084D0
#include "types.h"
#include "InlineCopy.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 _ZN26Unk_DllBattleMatch_Owned40D1Ev(...);
extern "C" s32 sub_DllBattleMatch_000005AC(s32, int);
extern "C" s32 sub_DllBattleMatch_000007DC(...);
extern "C" s32 sub_DllBattleMatch_000008E4(float *);
extern "C" s32 sub_DllBattleMatch_000008EC(...);
extern "C" s32 sub_DllBattleMatch_000008F4(u8 *, u8 *, s32, s32);
extern "C" s32 sub_DllBattleMatch_000008FC(void);
extern "C" s32 sub_DllBattleMatch_0000EB04(...);








extern s32 data_DllBattleMatch_00007544;
extern s32 data_DllBattleMatch_00015FA4;
extern s32 sub_DllBattleMatch_000005DC;

extern "C" u8 sub_DllBattleMatch_000084D0(u8 *arg0) {
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 spC;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    s32 sp20;
    s32 sp38;
    s32 temp_r0_4;
    s32 temp_r4;
    s32 temp_r4_2;
    u32 temp_r0;
    u32 var_r0_2;
    u8 var_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r2_2;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x38);
    switch (temp_r0) {
    default:
        break;
    case 0:
        sub_DllBattleMatch_000008E4(&sp0);
        sub_DllBattleMatch_000007DC(&sp0);
        temp_r4 = sub_DllBattleMatch_000008EC(&sp0);
        if ((u32) (temp_r4 - sub_DllBattleMatch_000008EC(arg0 + 0x60)) >= (u32) &sub_DllBattleMatch_000005DC) {
            M2C_FIELD(arg0, u32 *, 0x38) = 1U;
        }
        _ZN26Unk_DllBattleMatch_Owned40D1Ev(&sp0);
        break;
    case 1:
        temp_r4_2 = sub_DllBattleMatch_000005AC(M2C_FIELD(arg0, s32 *, 0x24), 0x19);
        sub_DllBattleMatch_000007DC(arg0 + 0x40);
        temp_r1 = M2C_FIELD(arg0, u8 **, 0x18);
        if (temp_r1 != 0) {
            M2C_FIELD(&sp38, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x58);
            M2C_FIELD(&sp38, s32 *, 4) = temp_r4_2;
            temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x1C);
            temp_r2 = temp_r0_2 + 8;
            temp_r2_2 = temp_r0_2 + 0x28;
            sp0 = M2C_FIELD(temp_r0_2, f32 *, 8);
            sp4 = M2C_FIELD(temp_r2, f32 *, 4);
            sp8 = M2C_FIELD(temp_r2, f32 *, 8);
            spC = M2C_FIELD(temp_r2, f32 *, 0xC);
            sp10 = M2C_FIELD(temp_r2, f32 *, 0x10);
            sp14 = M2C_FIELD(temp_r2, f32 *, 0x14);
            sp18 = M2C_FIELD(temp_r2, f32 *, 0x18);
            sp1C = M2C_FIELD(temp_r2, f32 *, 0x1C);
            M2C_FIELD(&sp20, s32 *, 0) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x28);
            CopyBlockTo<u32, 5>((u32 *) &M2C_FIELD(&sp20, s32 *, 4), (const u32 *) &M2C_FIELD(temp_r2_2, s32 *, 4));
            sub_DllBattleMatch_000008F4(temp_r1, temp_r1, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4));
        }
        var_r0_2 = 2;
block_14:
        M2C_FIELD(arg0, u32 *, 0x38) = var_r0_2;
        break;
    case 2:
        temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x18);
        if ((temp_r0_3 != 0) && (M2C_FIELD(temp_r0_3, u8 *, 0x3C) == 1)) {
            if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
                M2C_FIELD(arg0, u8 *, 0x48) = 0x19U;
            }
            M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
        }
        if ((u8) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), s32 *, 0) != 1) {
            if (sub_DllBattleMatch_0000EB04(arg0, &data_DllBattleMatch_00007544) != 0) {
                temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x58) + 1;
                M2C_FIELD(arg0, s32 *, 0x58) = temp_r0_4;
                if (temp_r0_4 != 3) {
                    var_r0_2 = 3;
                    goto block_14;
                }
                if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
                    goto block_28;
                }
                goto block_25;
            }
        } else if (sub_DllBattleMatch_0000EB04(arg0, &data_DllBattleMatch_00015FA4) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
block_28:
                M2C_FIELD(arg0, u8 *, 0x48) = 0x1AU;
            }
block_25:
            M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
        }
        break;
    case 3:
        if (M2C_FIELD(arg0, u8 **, 0x18) != 0) {
            sub_DllBattleMatch_000008FC();
        }
        M2C_FIELD(arg0, u32 *, 0x38) = 4U;
        break;
    case 4:
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 *, 0x3D) != 0) {
            M2C_FIELD(arg0, u32 *, 0x38) = 1U;
        }
        break;
    }
    var_r0 = M2C_FIELD(arg0, u8 *, 0x3C);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
