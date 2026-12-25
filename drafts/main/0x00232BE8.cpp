//! 0x00232BE8 sub_main_00232BE8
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


extern "C" s32 sub_main_0015EBB0(void*, u32, u32);
extern "C" s32 sub_main_001788F4(...);
extern "C" s8 sub_main_00179400(s32, int);
extern "C" s32 sub_main_0017E9BC(s32);
extern "C" s32 sub_main_0017EA10(s32);
extern "C" u8 *sub_main_0018E400(s32);
extern "C" s32 sub_main_00300CDC(...);







extern s32 data_005D4DB0;
extern s32 data_005D4DE0;
extern s32 data_005D6130;
extern s32 data_005D6150;

extern "C" void sub_main_00232BE8(s32 arg0, u8 *arg1, u32 arg2, u8 *arg3, s32 arg4, u8 *arg5, u8 *arg6) {
    s32 arg4_c = arg4;
    s32 *sp4;
    s32 *sp8;
    s32 *spC;
    s32 *sp10;
    u32 sp14;
    u32 sp18;
    s8 sp1C;
    u32 *sp2C;                                      /* compiler-managed */
    s32 *sp30;
    s32 sp34;
    u8 sp38;                                        /* compiler-managed */
    s8 sp39;
    s8 sp3A;
    s8 sp3B;
    s32 sp3C;
    s32 sp40;
    s32 sp4C;
    s32 sp50;
    u32 *sp54;
    u8 *sp58;
    s32 sp5C;
    u8 sp68;
    s8 sp69;
    s8 sp6A;
    s8 sp6B;
    s32 temp_r2;
    s32 temp_r7_3;
    s32 var_r0;
    u16 temp_r0_4;
    u32 temp_r0_3;
    u32 temp_r1;
    u32 temp_r3;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 **temp_r6;
    u8 **temp_r6_2;
    u8 *temp_r0_5;
    u8 *temp_r0_6;

    M2C_FIELD(arg6, s32 *, 0x10) = 0x10;
    switch (arg2) {
    default:
        return;
    case 0:
        sub_main_0015EBB0(arg6, 0x10, 0xAB);
        return;
    case 1:
        temp_r6 = M2C_FIELD(sub_main_0018E400(arg4_c), u8 ***, 0xA4);
        if (temp_r6 != 0) {
            M2C_FIELD(&spC, s32 **, 0) = &data_005D4DE0;
            M2C_FIELD(&spC, s32 *, 4) = 0;
            M2C_FIELD(&sp4, s32 **, 0) = &data_005D6150;
            M2C_FIELD(&sp4, s32 *, 4) = 0;
            sp1C = 0;
            temp_r0 = BSWAP32(M2C_FIELD(arg1, s32 *, 0xE4));
            sp38 = temp_r0;
            sp39 = (s8) (temp_r0 >> 8);
            sp3A = (s8) (temp_r0 >> 0x10);
            sp3B = (s8) (temp_r0 >> 0x18);
            sp10 = (s32 *)4;
            sub_main_00300CDC(&sp14, &sp38);
            temp_r0_2 = BSWAP16X2(M2C_FIELD(arg1, u16 *, 0xE2));
            sp38 = temp_r0_2;
            sp39 = (s8) (temp_r0_2 >> 8);
            sp10 = (s32 *)6;
            sub_main_00300CDC(&sp18, &sp38, 2);
            sp2C = &sp14;
            sp30 = sp10;
            M2C_FIELD(*temp_r6, s32 (**)(u8 **, u32 **, s32 **, s32, u8 *), 0xC)(temp_r6, &sp2C, &sp30, 1, arg6);
            M2C_FIELD(arg6, s32 *, 0x10) = 0x10;
            sp4 = &data_005D6150;
        } else {
dupret_19:
            sub_main_0015EBB0(arg6, 0x10, 0xEF);
            return;
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        temp_r6_2 = M2C_FIELD(sub_main_0018E400(arg4_c), u8 ***, 0xA4);
        if (temp_r6_2 != 0) {
            M2C_FIELD(&sp4C, u8 **, 0) = (u8 *) (arg1 + 0x6C);
            M2C_FIELD(&sp4C, s32 *, 4) = 0;
            M2C_FIELD(&sp30, s32 **, 0) = (s32 *)8;
            M2C_FIELD(&sp30, s32 *, 4) = 0;
            if (arg2 != 6) {

            } else if (arg3 != 0) {
                var_r0 = M2C_FIELD(arg3, s32 *, 0xC);
                if (var_r0 == M2C_FIELD(arg3, s32 *, 0x10)) {
                    var_r0 = 0;
                }
                sp50 = var_r0;
                sp34 = M2C_FIELD((arg3 + 0xC), s32 *, 4) - M2C_FIELD(arg3, s32 *, 0xC);
            }
            M2C_FIELD(&sp10, s32 **, 0) = &data_005D4DB0;
            M2C_FIELD(&sp10, s32 *, 4) = 0;
            sp8 = &data_005D6130;
            spC = 0;
            sp2C = 0;
            temp_r0_3 = M2C_FIELD(sub_main_0018E400(arg4_c), u32 *, 0xC);
            sp68 = (u8) temp_r0_3;
            sp69 = (s8) (temp_r0_3 >> 8);
            var_r0_2 = sp14;
            sp6A = (s8) (temp_r0_3 >> 0x10);
            temp_r7 = var_r0_2 + 4;
            temp_r1 = var_r0_2;
            if (temp_r7 > var_r0_2) {
                var_r0_2 = temp_r7;
            }
            sp6B = (s8) (temp_r0_3 >> 0x18);
            if (var_r0_2 > 0x14U) {
                sub_main_001788F4( 0xEBFD1721, 0x4F, 0xE0000019, 0);
            } else {
                sp14 = var_r0_2;
                sub_main_00300CDC(&sp8 + 8 + temp_r1 + 8, &sp68, 4);
            }
            if (arg5 != 0) {
                temp_r0_4 = M2C_FIELD(arg1, u16 *, 0x3C);
                if (temp_r0_4 & 0xF) {
                    if ((arg2 != 4) || ((temp_r0_4 & 0xF) != 1)) {
                        if (!(temp_r0_4 & 0x200) && !(temp_r0_4 & 0x400)) {
                            if ((temp_r0_4 & 0xF) != 5) {
                                temp_r2 = M2C_FIELD(arg5, s32 *, 0x10);
                                if (temp_r2 != 0) {
                                    var_r0_3 = sp14;
                                    temp_r7_2 = var_r0_3 + temp_r2;
                                    temp_r3 = var_r0_3;
                                    if (temp_r7_2 > var_r0_3) {
                                        var_r0_3 = temp_r7_2;
                                    }
                                    if (var_r0_3 > 0x14U) {
                                        sub_main_001788F4( 0xEBFD1721, 0x4F, 0xE0000019, 0);
                                    } else {
                                        sp14 = var_r0_3;
                                        sub_main_00300CDC(&sp10 + temp_r3 + 8, arg5);
                                    }
                                }
                            }
                        }
                        goto block_44;
                    }
                    goto block_46;
                }
            }
block_44:
            if (arg2 == 7) {
                sp54 = 0;
                sp38 = 0;
            } else {
block_46:
                sp54 = &sp18;
                sp38 = sp14;
            }
            temp_r0_5 = arg1 + 0x98;
            if ((temp_r0_5 != 0) && (M2C_FIELD(temp_r0_5, s32 *, 4) != 0)) {
                sp58 = temp_r0_5 + 8;
                sp3C = M2C_FIELD(temp_r0_5, s32 *, 4);
            } else {
                sp58 = 0;
                sp3C = 0;
            }
            temp_r0_6 = M2C_FIELD(arg1, u8 **, 0xD8);
            if ((temp_r0_6 != 0) && (M2C_FIELD(temp_r0_6, s32 *, 0x10) != 0)) {
                sp5C = M2C_FIELD(temp_r0_6, s32 *, 0xC) + M2C_FIELD(temp_r0_6, s32 *, 0x18);
                sp40 = M2C_FIELD(temp_r0_6, s32 *, 0x10);
            } else {
                sp5C = 0;
                sp40 = 0;
            }
            M2C_FIELD(*temp_r6_2, s32 (**)(u8 **, s32 *, s32 **, s32, u8 *), 0xC)(temp_r6_2, &sp4C, &sp30, 5, arg6);
            M2C_FIELD(arg6, s32 *, 0x10) = 0x10;
            sp8 = &data_005D6130;
            return;
        }
        goto dupret_19;
    case 8:
        temp_r7_3 = arg0 + 0x9D0;
        sub_main_0017E9BC(temp_r7_3);
        var_r4 = 0;
        do {
            *(arg6 + var_r4) = sub_main_00179400(arg0 + 4, 0xFF);
            var_r4 += 1;
        } while (var_r4 < 0x10U);
        if ((s8) ((0x10 & ~0xFF) | 1) != 0) {
            sub_main_0017EA10(temp_r7_3);
            return;
        }
        return;
    }
}
