//! DllField:0x000B8610 sub_DllField_000B8610
#include "types.h"
#include "Unk_Rec16_0016BE00.h"
#include "DllField/Unk_DllField_000B8610_Obj.h"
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


extern "C" u8 **sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_00000328(int, int, int, s32);
extern "C" Unk_Rec16_0016BE00 sub_DllField_000005A0(s32);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s8 sub_DllField_000005D8(void);
extern "C" s32 sub_DllField_000005E8(s32, s32 *);
extern "C" s32 sub_DllField_000005F8(void);
extern "C" s32 sub_DllField_00000808(u8 *);
extern "C" s32 sub_DllField_00003AE8(s32);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" s32 sub_DllField_00003D38(void);
extern "C" s32 sub_DllField_00003D40(void);
extern "C" s32 sub_DllField_00003D48(...);
extern "C" s32 sub_DllField_00003D80(s32, s32 *, s32, int, int);
extern "C" s32 sub_DllField_00003DA8(s32, int, int);
extern "C" u8 *sub_DllField_000050A8(s32);
extern "C" s32 sub_DllField_00005148(int);
extern "C" s32 sub_DllField_000052F8(void);
extern "C" u8 **sub_DllField_00005308(u8 **, s32, s32, int);
extern "C" s32 sub_DllField_00005310(u8 **, u8 *);
extern "C" s32 sub_DllField_00005318(...);
extern "C" s32 sub_DllField_00005328(...);
extern "C" s32 sub_DllField_00005330(s32);
extern "C" s32 sub_DllField_00005338(...);
extern "C" s32 sub_DllField_00005348(s32, int);
extern "C" s32 sub_DllField_00005350(...);
extern "C" s32 sub_DllField_00005358(s32);
extern "C" s32 sub_DllField_00005360(s32, int, Unk_Rec16_0016BE00 *, s8 *, int, int);
extern "C" s32 sub_DllField_00070460(u8 *, int);
extern "C" s32 sub_DllField_00070880(u8 *);
extern "C" u8 sub_DllField_000B8498(u8 *);
































extern "C" s32 sub_DllField_000B8610(u8 *arg0) {
    u8 *arg0_s;
    s8 spC;
    s32 sp1C;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_7;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_3_c;
    s32 temp_r7_4;
    s32 temp_r7_5;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_sb;
    u8 temp_r0_2;
    u8 var_r0;
    u8 var_r1;
    u8 var_r8;
    u8 **temp_r0_5;
    u8 **var_r0_2;
    u8 *temp_r0_10;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1;
    int k0;
    int k1;
    u8 *at_10;
    arg0_s = arg0;
    s32 twinVec[2];
    if ((M2C_FIELD(arg0, u8 *, 0x40) != 5) && (temp_r0 = M2C_FIELD(arg0, s32 *, 0x58), (temp_r0 != 0))) {
        if (sub_DllField_00005348(temp_r0, 1) != 0) {
            if (M2C_FIELD(arg0, u8 ***, 0x54) != 0) {
                sub_DllField_000052F8();
            }
            M2C_FIELD(arg0, u8 *, 0xA0) = 0U;
            M2C_FIELD(arg0, u8 *, 0x40) = 5U;
        }
    }
    temp_r5 = sub_DllField_00070880(arg0);
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x40);
    var_r8 = 1;
    switch (temp_r0_2) {
    case 0:
        M2C_FIELD(arg0, u8 *, 0x40) = sub_DllField_000B8498(arg0);
        goto block_61;
    case 1:
        if ((M2C_FIELD(arg0, u8 *, 0xA2) != 0) && (temp_r5_2 = sub_DllField_000005C8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x38)), temp_r7 = sub_DllField_00005328(), (sub_DllField_00005350(M2C_FIELD(arg0, u8 ***, 0x54), sub_DllField_00005330(temp_r5_2), temp_r7, 1, 0xB903) != 0))) {
            var_r8 = 3;
        } else {
            temp_r7_2 = sub_DllField_000005C8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x38));
            if (sub_DllField_00070460(arg0, 0x15F90) != 0) {
                if (M2C_FIELD(arg0, u8 ***, 0x54) != 0) {
                    sub_DllField_000052F8();
                }
                var_r8 = 2;
                M2C_FIELD(arg0, u8 *, 0xA0) = 0U;
            } else {
                temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x9C);
                if (temp_r0_3 != 0) {
                    temp_r0_4 = temp_r0_3 - 1;
                    M2C_FIELD(arg0, s32 *, 0x9C) = temp_r0_4;
                    if (temp_r0_4 == 0) {
                        temp_r5_3 = sub_DllField_00005328(temp_r7_2);
                        sub_DllField_00005350(M2C_FIELD(arg0, u8 ***, 0x54), sub_DllField_00005330(temp_r7_2), temp_r5_3, 0, 0);
                        M2C_FIELD(arg0, s32 *, 0x9C) = 0x12C;
                    }
                }
            }
        }
        M2C_FIELD(arg0, u8 *, 0x40) = var_r8;
        goto block_61;
    case 3:
        if (M2C_FIELD(arg0, u8 *, 0xA4) == 0) {
            var_r0 = 3;
        } else {
            sub_DllField_00005358(M2C_FIELD(arg0, s32 *, 0x58));
            M2C_FIELD(arg0_s, u8 *, 0xA3) = 0U;
            sub_DllField_00000328(0x1000A0, 0, -1, 0);
            var_r0 = 4;
        }
block_32:
        M2C_FIELD(arg0_s, u8 *, 0x40) = var_r0;
        goto block_61;
    case 2:
        if (M2C_FIELD(arg0_s, u8 *, 0xA0) == 0) {
            var_r1 = 2;
        } else {
            if (M2C_FIELD(arg0_s, u8 ***, 0x54) != 0) {
                sub_DllField_000005F8();
                sub_DllField_00003D38();
                temp_r0_5 = M2C_FIELD(arg0_s, u8 ***, 0x54);
                if (temp_r0_5 != 0) {
                    M2C_FIELD(*temp_r0_5, s32 (**)(...), 4)(temp_r0_5);
                    M2C_FIELD(arg0_s, u8 ***, 0x54) = 0;
                }
            }
            temp_sb = sub_DllField_00000278(0xD);
            temp_r8 = sub_DllField_00000278(0xEE);
            const int &k98 = 0x98;
            var_r0_2 = sub_DllField_000001F8(0x30, temp_sb);
            if (var_r0_2 != 0) {
                var_r0_2 = sub_DllField_00005308(var_r0_2, temp_sb, temp_r8, k98);
            }
            M2C_FIELD(arg0_s, u8 ***, 0x54) = var_r0_2;
            sub_DllField_00005310(var_r0_2, arg0_s + 0x38);
            sub_DllField_00005318(sub_DllField_000005F8(), M2C_FIELD(arg0_s, u8 ***, 0x54));
            temp_r7_3 = sub_DllField_000005C8(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x18), s32 *, 0x38));
            temp_r7_3_c = temp_r7_3;
            temp_r8_2 = sub_DllField_00005328();
            {
                k0 = 0xB901;
                k1 = 0;
                sub_DllField_00005338(M2C_FIELD(arg0_s, u8 ***, 0x54), k0, sub_DllField_00005330(temp_r7_3_c), temp_r8_2, k1);
            }
            sub_DllField_00000808(arg0_s + 8);
            var_r1 = 1;
            {
                at_10 = &M2C_FIELD(arg0_s, u8 *, 0xA0);
                *at_10 = 0U;
            }
        }
        M2C_FIELD(arg0_s, u8 *, 0x40) = var_r1;
        goto block_61;
    case 4:
        if (M2C_FIELD(arg0_s, u8 *, 0xA3) == 0) {
            var_r0 = 4;
            goto block_32;
        } else {
            temp_r5_4 = M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x18), s32 *, 0x38);
            temp_r7_4 = sub_DllField_000005C8(temp_r5_4);
            if (M2C_FIELD(arg0_s, u8 ***, 0x54) != 0) {
                sub_DllField_000052F8();
            }
            M2C_FIELD(arg0_s, u8 *, 0xA0) = 0U;
            temp_r0_6 = sub_DllField_000050A8(temp_r7_4);
            temp_r1 = temp_r0_6 + 4;
            twinVec[0] = M2C_FIELD(temp_r0_6, s32 *, 4);
            sp1C = M2C_FIELD(temp_r1, s32 *, 8);
            sub_DllField_00003D80(temp_r7_4, &twinVec[0], M2C_FIELD(temp_r0_6, s32 *, 0), 1, 1);
            temp_r0_7 = sub_DllField_000005E8(temp_r5_4, &twinVec[0]);
            if (temp_r0_7 != 0) {
                spC = sub_DllField_000005D8();
                {
                    Unk_Rec16_0016BE00 cp0 = sub_DllField_000005A0(temp_r7_4);
                    sub_DllField_00005360(temp_r0_7, 0, &cp0, &spC, 1, 1);
                }
            }
            M2C_FIELD(arg0_s, u8 *, 0x40) = 6U;
        }
    case 5:
        if (M2C_FIELD(arg0_s, u8 *, 0xA0) != 0) {
            temp_r0_8 = M2C_FIELD(arg0_s, u8 **, 0x5C);
            if (temp_r0_8 != 0) {
                if ((M2C_FIELD(M2C_FIELD(temp_r0_8, u8 **, 0), s32 (**)(u8 *, s32), 0xC)(temp_r0_8, M2C_FIELD(arg0_s, s32 *, 0x1C)) != 0) || (sub_DllField_00070460(arg0_s, 0x1388) != 0)) {
                    temp_r0_9 = M2C_FIELD(arg0_s, u8 **, 0x5C);
                    if (temp_r0_9 != 0) {
                        M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(u8 *, s32), 0x14)(temp_r0_9, M2C_FIELD(arg0_s, s32 *, 0x1C));
                        temp_r0_10 = M2C_FIELD(arg0_s, u8 **, 0x5C);
                        temp_r7_5 = M2C_FIELD(temp_r0_10, s32 *, 0x10);
                        if (temp_r0_10 != 0) {
                            M2C_FIELD(M2C_FIELD(temp_r0_10, u8 **, 0), s32 (**)(...), 4)(temp_r0_10);
                            M2C_FIELD(arg0_s, u8 **, 0x5C) = 0;
                        }
                        if (temp_r7_5 != 0) {
                            sub_DllField_00003D48(sub_DllField_00003D40(), temp_r7_5);
                        }
                    }
                    goto block_58;
                }
                goto block_61;
            }
block_58:
            if (M2C_FIELD(arg0_s, s32 *, 0x58) != 0) {
                M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x28), s8 *, 0x54) = 0;
            }
            if (temp_r5 != 0) {
                goto block_61;
            }
            sub_DllField_00003AE8(M2C_FIELD(arg0_s, s32 *, 0x24));
            sub_DllField_00003DA8(M2C_FIELD(arg0_s, s32 *, 0x24), 1, 4);
            sub_DllField_00003AF0(M2C_FIELD(arg0_s, s32 *, 0x24), 1);
            sub_DllField_00005148(1);
            return 0x50;
        }
        goto dupret_r0;
    default:
block_61:
        if ((M2C_FIELD(arg0_s, u8 *, 0xA0) == 0) || (M2C_FIELD(arg0_s, u8 *, 0x40) != 6)) {
dupret_r0:
            return 0;
        }
        sub_DllField_00003DA8(M2C_FIELD(arg0_s, s32 *, 0x24), 1, 0);
        return 0x52;
    }
}
