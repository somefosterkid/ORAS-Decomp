//! 0x004A178C sub_main_004A178C
#include "types.h"
#include "main/Unk_main_004A178C.h"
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


extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_0049521C(...);
extern "C" u8 *sub_main_004A0EE0(u8 *);



extern s32 data_005813F0;
extern s32 data_0062F818;

extern "C" void sub_main_004A178C(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3, s16 arg4) {
    Unk_main_004A178C_Self *arg0_t = (Unk_main_004A178C_Self *)arg0;
    u8 spE;
    s8 sp50;
    u8 *sp8;
    s32 sp18;
    u8 *sp2C;
    s32 sp30;
    s32 sp48;
    s16 *temp_r0_5;
    s16 *var_r0;
    s16 temp_ip;
    s16 *var_r7_2;
    s16 temp_r0;
    s16 temp_r0_4;
    s16 temp_r3;
    s16 temp_r3_4;
    s16 temp_r3_4_c;
    s16 temp_r6;
    u16 temp_sl;
    s32 temp_r8_2;
    s16 var_r0_3;
    u32 var_r0_4;
    s32 var_r6;
    s16 var_r7;
    s32 temp_fp;
    s32 temp_fp_2;
    s32 temp_fp_2_c;
    s32 temp_r1;
    s32 temp_r4_2;
    s32 temp_r7;
    s32 temp_r8_2_c;
    s32 temp_sb;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r4;
    s32 var_sb;
    s8 temp_r0_7;
    s8 temp_r0_7_c;
    s8 temp_r3_5;
    s8 temp_r3_6;
    u16 temp_r2;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r3_3;
    u8 *temp_r4;
    u8 *temp_r8;
    s32 temp_r0_3;
    s32 temp_r3_2;
    s32 *rt_6;
    s32 sp10[2];
    sp8 = arg2;
    sp30 = sub_main_0049521C(data_0062F818);
    temp_r8 = M2C_FIELD(arg0, u8 **, 8);
    var_r1 = 2;
    var_r0 = (s16 *)(&spE);
loop_1:;
    M2C_FIELD(var_r0, s16 *, 2) = -1;
    var_r1 -= 1;
    var_r0 = (s16 *)((u8 *)(var_r0) + 4);
    *var_r0 = -1;
    if (var_r1 != 0) {
        goto loop_1;
    }
    temp_r1 = M2C_FIELD(temp_r8, s32 *, 0x2C);
    temp_sl = sp50 - 7;
    var_r6 = 0;
    temp_r0 = temp_sl;
    temp_fp = (temp_r0 * 2) + 2;
    s16 temp_r0_2 = *(u16 *)(temp_r1 + temp_fp) - *(u16 *)(temp_r1 + (temp_r0 * 2));
    var_sb = (s32) (temp_r0_2 + ((u32) temp_r0_2 >> 0x1F)) >> 1;
    if (!(var_sb <= 4)) {
        sub_00126174(0, 0, 0);
        var_sb = 4;
        var_r4 = 0;
        goto loop_5;
    }
    var_r4 = 0;
    if (!(var_sb <= 0)) {
loop_5:;
        temp_r0_3 = M2C_FIELD(temp_r8, s32 *, 0x2C);
        var_r7 = -1;
        temp_ip = *(s32 *)(temp_r0_3 + (temp_sl * 2));
        temp_r3 = *(u16 *)(temp_r0_3 + temp_fp) - temp_ip;
        temp_r3_2 = (s32) (temp_r3 + ((u32) temp_r3 >> 0x1F)) >> 1;
        if (!(temp_r3_2 <= 0)) {
            var_r0_2 = temp_r0_3 + temp_ip;
        } else {
            var_r0_2 = 0;
        }
        if (!(var_r4 >= temp_r3_2)) {
            if (var_r0_2 == 0) {
                goto block_14;
            }
            temp_r0_4 = *(s32 *)(var_r0_2 + (var_r4 * 2));
            if (!(M2C_FIELD(temp_r8, u8 *, 4) != 0)) {
                var_r0_3 = temp_r0_4 + 0x41;
            } else {
                var_r0_3 = temp_r0_4 + 0x47;
            }
            var_r7 = var_r0_3;
        } else {
block_14:;
            sub_00126174(0, 0, 0);
        }
        if ((u8) M2C_FIELD(arg0, s8 *, 4) != 0) {
        } else if (((var_r7 - 0x100) - 0x85) != 0) {
        } else {
            goto block_19;
        }
        temp_r0_5 = ((s16 *)&sp10[0]) + var_r6;
        var_r6 += 1;
        *temp_r0_5 = var_r7;
block_19:;
        if ((var_r4 = (s32) (s16) (var_r4 + 1)) < var_sb) {
            goto loop_5;
        }
    }
    temp_sb = M2C_FIELD(&sp48, s32 *, 4);
    temp_fp_2 = M2C_FIELD(&sp48, s32 *, 8);
    temp_fp_2_c = temp_fp_2;
    var_r7_2 = (s16 *)(&sp10[0]);
    temp_r4 = arg0 + (arg4 * 0x16C) + 0x2C;
    sp18 = M2C_FIELD(&sp48, s32 *, 0);
    sp2C = temp_r4 + 4;
    M2C_FIELD(&sp8, u8 **, 0) = temp_r4 + 0x18;
    M2C_FIELD(&sp8, u8 **, 4) = (u8 *) (temp_r4 + 8);
    temp_r0_6 = sub_main_004A0EE0(arg0);
    if (temp_r0_6 != 0) {
        u8 *temp_r0_6_in;
        M2C_FIELD(temp_r0_6, s32 *, 0xC) = sp30;
        M2C_FIELD(temp_r0_6, s32 *, 0) = 3;
        M2C_FIELD(temp_r0_6, s32 *, 4) = sp18;
        M2C_FIELD(temp_r0_6, s32 *, 8) = temp_sb;
        M2C_FIELD(temp_r0_6, s16 *, 0x10) = (s16) temp_fp_2_c;
        M2C_FIELD(temp_r0_6, u8 **, 0x14) = temp_r4;
        temp_r0_6_in = temp_r0_6;
        M2C_FIELD(temp_r0_6_in, u8 **, 0x18) = sp2C;
        M2C_FIELD(temp_r0_6, s16 *, 0x1C) = var_r6;
        if (!((s32) var_r6 <= 0)) {
            var_r1_2 = 0;
        } else {
            goto block_25;
        }
loop_24:;
        temp_r2 = (u16) *var_r7_2;
        var_r7_2 = (s16 *)((u8 *)(var_r7_2) + 2);
        temp_r3_3 = temp_r0_6 + (var_r1_2 * 2);
        var_r6 -= 1;
        var_r1_2 += 1;
        M2C_FIELD(temp_r3_3, u16 *, 0x1E) = temp_r2;
        if (var_r6 != 0) {
            goto loop_24;
        }
block_25:;
        M2C_FIELD(temp_r0_6, s32 *, 0x30) = 0;
        M2C_FIELD(temp_r0_6, s32 *, 0x28) = arg3;
        M2C_FIELD(temp_r0_6, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r0_6, s16 *, 0x38) = 0;
        M2C_FIELD(temp_r0_6, u8 **, 0x2C) = sp8;
    }
    s32 h1 = M2C_FIELD(arg0, s8 *, 0x21C0);
    if (!(h1 != -1)) {
        if (arg0_t->m_4 != 0) {
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x21C0) = 0;
    }
    var_r2 = -1;
    temp_r3_4 = M2C_FIELD((arg0 + (arg4 * 2)), s16 *, 0x141C);
    temp_r3_4_c = temp_r3_4;
    var_r1_3 = -1;
    var_r0_4 = -1;
    if ((s32) temp_r3_4_c < 0) {
        goto block_35;
    }
    if (M2C_FIELD(temp_r8, s32 *, 0x10) == 0) {
        goto block_33;
    }
    u8 * h0 = temp_r8;
    temp_r4_2 = M2C_FIELD(h0, s32 *, 0x14);
    switch (temp_r4_2) {
    default:
        var_r0_4 = *(s16 *)(temp_r4_2 + ((temp_r3_4_c * 6) + 2));
    case 0:
block_35:;
block_33:;
        if (!(arg4 == 2)) {
            if (arg4 == 5) {
                goto block_56;
            }
            if (!(arg4 != 6)) {
                var_r2 = 1;
                var_r1_3 = 0;
            }
            goto block_64;
        }
        var_r2 = 0;
        temp_r3_5 = M2C_FIELD(arg0, s8 *, 4);
        if (!(temp_r3_5 == 0)) {
            if (temp_r3_5 == 1) {
                goto block_48;
            }
            goto block_64;
        }
        if (var_r0_4 == 7) {
            goto block_63;
        } else {
            if (var_r0_4 != 9) {
                if (var_r0_4 == 0xB) {
                    goto block_54;
                }
                if (var_r0_4 == 8) {
                    goto block_55;
                }
                goto block_64;
block_48:;
                if (var_r0_4 == 7) {
                    goto block_63;
                }
                if (var_r0_4 == 9) {
                    goto block_53;
                }
                if (var_r0_4 == 0xB) {
                    goto block_54;
                }
                if (var_r0_4 == 8) {
                    goto block_55;
                }
                goto block_64;
            }
block_53:;
            var_r1_3 = 2;
            goto block_64;
block_54:;
            var_r1_3 = 1;
            goto block_64;
block_55:;
            var_r1_3 = 3;
            goto block_64;
block_56:;
            temp_r3_6 = M2C_FIELD(arg0, s8 *, 4);
            var_r2 = 1;
            if (temp_r3_6 == 0) {
                break;
            }
            s8 h2 = temp_r3_6;
            if (h2 == 1) {
                goto block_73;
            }
            goto block_64;
        }
    }
    if (var_r0_4 == 0x19) {
        goto block_63;
    }
    if (var_r0_4 == 0x1D) {
        goto block_63;
    }
    switch (var_r0_4) {
    case 0x1C:
block_63:;
block_77:;
        var_r1_3 = 0;
    default:
block_64:;
        temp_r0_7 = M2C_FIELD(arg0, s8 *, 0x21C0);
        temp_r0_7_c = temp_r0_7;
        if (var_r2 == -1) {
            break;
        }
        if (var_r1_3 == -1) {
            break;
        }
        if (temp_r0_7_c == -1) {
            break;
        }
        temp_r6 = *(((s16 *)((u8 *)&data_005813F0 + (temp_r0_7_c * 0x10) + (var_r2 * 8) + (var_r1_3 * 2))));
        if (temp_r6 == -1) {
            break;
        }
        temp_r7 = M2C_FIELD(&sp48, s32 *, 0);
        temp_r8_2 = M2C_FIELD(&sp48, s32 *, 4);
        temp_r8_2_c = temp_r8_2;
        temp_r0_8 = sub_main_004A0EE0(arg0);
        if (temp_r0_8 == 0) {
            break;
        }
        {
            rt_6 = &M2C_FIELD(temp_r0_8, s32 *, 0x18);
            rt_6[0] = 0;
            rt_6[1] = 0;
        }
        M2C_FIELD(temp_r0_8, s32 *, 0xC) = sp30;
        M2C_FIELD(temp_r0_8, s32 *, 0) = 5;
        M2C_FIELD(temp_r0_8, s32 *, 4) = temp_r7;
        M2C_FIELD(temp_r0_8, s32 *, 8) = temp_r8_2_c;
        M2C_FIELD(temp_r0_8, s16 *, 0x10) = temp_r6;
        M2C_FIELD(temp_r0_8, u8 **, 0x14) = (u8 *) (arg0 + (var_r2 * 4) + 0x2000 + 0x1C4);
        break;
    }
    return;
block_73:;
    if (var_r0_4 == 0x1B) {
        goto block_77;
    }
    if (var_r0_4 == 0x1F) {
        goto block_77;
    }
    if (var_r0_4 == 0x1E) {
        goto block_77;
    }
    goto block_64;
}
