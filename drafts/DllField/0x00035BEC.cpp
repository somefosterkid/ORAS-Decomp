//@flags: fpreg
//! DllField:0x00035BEC sub_DllField_00035BEC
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


extern "C" s32 sub_DllField_00000328(int, int, int, s32);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001810(s32, u8 *);
extern "C" s32 sub_DllField_000019F0(s32, u16, u8 *);
extern "C" u32 sub_DllField_00001D70(s32);





extern "C" void sub_DllField_00035BEC(u8 * arg2, u8 * arg1, s32 arg0) {
    u8 *temp_r5_5;
    s32 spE;
    s32 sp0;
    u8 sp8;
    f32 temp_s0;
    f32 var_s16;
    f32 var_s17;
    s32 temp_r0_11;
    s32 temp_r0_8;
    s32 var_r1;
    s32 var_r1_2;
    u32 var_r8;
    u8 temp_r0_5;
    u8 temp_r7;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r6;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    s32 spC;
    u8 *var_r4;
    var_r4 = (u8 *) (arg2 + 4);
    var_r8 = 0;
    sp0 = *M2C_FIELD(arg1, s32 **, 0x1C) + 0x19C00 + 0x1DC;
    {
        u8 *ptr0 = M2C_FIELD(arg2, u8 **, 0x100);
        temp_r6 = M2C_FIELD(ptr0, u8 ***, 0xAA4);
    }
loop_1:
    if (M2C_FIELD(var_r4, u8 *, 0) == 0) {
        if (sub_DllField_000019F0(sp0, M2C_FIELD(var_r4, u16 *, 0xC), &sp8) != 0) {
            temp_r5 = M2C_FIELD(var_r4, u8 **, 4);
            temp_r7 = M2C_FIELD(temp_r5, u8 *, 0x14);
            if (sp8 == 0) {
                goto block_13;
            }
            var_s16 = 0.0f;
            if (!((u32) sp8 >= 6U)) {
                switch (sp8) {
                case 2:
                    goto sw1_2;
                case 3:
                    goto sw1_3;
                case 4:
                    goto sw1_4;
                case 5:
                    goto sw1_5;
                case 0:
                    goto sw1_0;
                case 1:
                    goto sw1_1;
                }
            }
            goto block_18;
block_13:
            M2C_FIELD(temp_r5, u8 *, 0x14) = sp8;
            if (temp_r7 != 0) {
                goto block_32;
sw1_2:
                var_s16 = 2.0f;
                goto block_18;
sw1_3:
                var_s16 = 4.0f;
                goto block_18;
sw1_4:
sw1_5:
                var_s16 = 6.0f;
sw1_0:
sw1_1:
block_18:
                var_s17 = 0.0f;
                if (spC != 0) {
                    var_s16 += 1.0f;
                }
                if (!((u32) sp8 >= 6U)) {
                    switch (sp8) {
                    case 4:
                        goto sw2_4;
                    case 5:
                        goto sw2_5;
                    case 0:
                        goto sw2_0;
                    case 1:
                        goto sw2_1;
                    case 2:
                        goto sw2_2;
                    case 3:
                        goto sw2_3;
                    }
                }
                goto block_31;
sw2_4:
                var_s17 = 1.0f;
                goto block_31;
sw2_5:
                var_s17 = (f32) sub_DllField_00001D70(spE) + 16.0f;
sw2_0:
sw2_1:
sw2_2:
sw2_3:
block_31:
                temp_r0 = M2C_FIELD(temp_r5, u8 ***, 0x30);
                M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0, 0, var_s16);
                temp_r0_2 = M2C_FIELD(temp_r5, u8 ***, 0x30);
                M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_2, 1, var_s17);
                M2C_FIELD(temp_r5, u8 *, 0x14) = sp8;
                if (sp8 == temp_r7) {
                    goto block_33;
                }
block_32:
                temp_r5_2 = M2C_FIELD(var_r4, u8 **, 8);
                M2C_FIELD(temp_r5_2, u8 *, 4) = 1U;
                M2C_FIELD(temp_r5_2, f32 *, 0xC) = 0.0f;
                temp_r0_3 = M2C_FIELD(temp_r5_2, u8 ***, 0x34);
                M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_3, 0, 0.0f);
                temp_r0_4 = M2C_FIELD(temp_r5_2, u8 ***, 0x34);
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_4, 1, M2C_FIELD(temp_r5_2, f32 *, 0xC));
                sub_DllField_00000328(0xA0094, 0, -1, 0);
            }
block_33:
            temp_r5_3 = M2C_FIELD(var_r4, u8 **, 8);
            temp_r0_5 = M2C_FIELD(temp_r5_3, u8 *, 4);
            if (temp_r0_5 != 0) {
                if (temp_r0_5 != 1) {
                    goto block_37;
                }
                temp_r0_6 = M2C_FIELD(temp_r5_3, u8 ***, 0x34);
                M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_6, 0, M2C_FIELD(temp_r5_3, f32 *, 0xC));
                temp_r0_7 = M2C_FIELD(temp_r5_3, u8 ***, 0x34);
                M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, f32), 0xCC)(temp_r0_7, 1, M2C_FIELD(temp_r5_3, f32 *, 0xC));
                temp_s0 = M2C_FIELD(temp_r5_3, f32 *, 0xC) + 1.0f;
                M2C_FIELD(temp_r5_3, f32 *, 0xC) = temp_s0;
                if (M2C_BITWISE(s32, temp_s0) <= 0x42F00000) {
                    goto block_37;
                }
                M2C_FIELD(temp_r5_3, u8 *, 4) = 0U;
                M2C_FIELD(temp_r5_3, f32 *, 0xC) = 0.0f;
            }
block_37:
            u8 ** temp_r6_c = temp_r6;
            temp_r5_4 = M2C_FIELD(var_r4, u8 **, 4);
            if (M2C_FIELD(temp_r5_4, u8 *, 0x14) == 0) {
                goto block_44;
            }
            temp_r0_8 = M2C_FIELD(*temp_r6_c, s32 (**)(...), 0x4C)(temp_r6_c);
            if (temp_r0_8 != 0) {
                if (sub_DllField_00001810(temp_r0_8, temp_r5_4 + 0x18) != 0) {
                    var_r1 = 0;
                } else {
                    goto block_49;
                }
block_42:
                if (M2C_FIELD(temp_r5_4, u8 ***, 0x30) == 0) {
                    goto block_50;
                }
                goto block_45;
block_44:
                var_r1 = 0;
                if (M2C_FIELD(temp_r5_4, u8 ***, 0x30) == 0) {
                    goto block_50;
                }
block_45:
                { s32 *at_7 = &M2C_FIELD(temp_r5_4, s32 *, 4); *at_7 = var_r1; }
                M2C_FIELD(*M2C_FIELD(temp_r5_4, u8 ***, 0x30), s32 (**)(...), 0x40)(M2C_FIELD(temp_r5_4, u8 ***, 0x30));
                M2C_FIELD(*M2C_FIELD((temp_r5_4 + 4), u8 ***, 0x2C), s32 (**)(u8 **, s32), 0x48)(M2C_FIELD((temp_r5_4 + 4), u8 ***, 0x2C), M2C_FIELD(temp_r5_4, s32 *, 4));
block_46:
                temp_r5_5 = M2C_FIELD(var_r4, u8 **, 8);
                if (M2C_FIELD(temp_r5_5, u8 *, 4) == 1) {
                    goto block_55;
                }
                var_r1_2 = 0;
                if (M2C_FIELD(temp_r5_5, u8 ***, 0x34) == 0) {
                    goto block_51;
                }
                goto block_52;
            }
block_49:
            var_r1 = 1;
            goto block_42;
block_50:
            sub_DllField_00000330(0, 0, 0);
            goto block_46;
        }
block_51:
        sub_DllField_00000330(0, 0, 0);
        goto block_53;
block_52:
        M2C_FIELD(temp_r5_5, s32 *, 8) = var_r1_2;
        M2C_FIELD(*M2C_FIELD(temp_r5_5, u8 ***, 0x34), s32 (**)(...), 0x40)(M2C_FIELD(temp_r5_5, u8 ***, 0x34));
        M2C_FIELD(*M2C_FIELD((temp_r5_5 + 8), u8 ***, 0x2C), s32 (**)(u8 **, s32), 0x48)(M2C_FIELD((temp_r5_5 + 8), u8 ***, 0x2C), M2C_FIELD(temp_r5_5, s32 *, 8));
    }
block_53:
    var_r8 += 1;
    var_r4 += 0x10;
    if (var_r8 < 6U) {
        goto loop_1;
    }
    return;
block_55:
    temp_r0_11 = M2C_FIELD(*temp_r6, s32 (**)(...), 0x4C)(temp_r6);
    if (temp_r0_11 != 0) {
        if (sub_DllField_00001810(temp_r0_11, temp_r5_5 + 0x1C) != 0) {
            var_r1_2 = 0;
        } else {
            goto block_61;
        }
block_59:
        if (M2C_FIELD(temp_r5_5, u8 ***, 0x34) != 0) {
            goto block_52;
        }
        goto block_51;
    }
block_61:
    var_r1_2 = 1;
    goto block_59;
}
