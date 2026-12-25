//! 0x0046DC98 sub_main_0046DC98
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_00126174(s32);
extern "C" s32 sub_main_0013FA78(...);
extern "C" u32 sub_main_0014FD54(s32);
extern "C" u32 sub_main_0014FFDC(s32, int);
extern "C" u32 sub_main_0015314C(s32, u8);
extern "C" u32 sub_main_001531F8(s32, u8);
extern "C" s32 sub_main_00153310(...);
extern "C" u32 sub_main_001533A4(s32);
extern "C" s32 sub_main_003B7B9C(s32, s32, s32);
extern "C" s32 sub_main_0046BA9C(s32, s32);
extern "C" u32 sub_main_004D2914(s32);
extern "C" u32 sub_main_004D2A2C(s32, int);
extern "C" u32 sub_main_004D2F90(s32);
extern "C" s32 sub_main_004D30A8(s32);
extern "C" s32 sub_main_004D3C84(s32, int);
















extern "C" s32 sub_main_0046DC98(s32 arg0, s32 arg1, u8 arg2, s32 arg3) {
    u32 sp0;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r5;
    s32 temp_r7_2;
    s32 var_r4;
    u32 temp_fp;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u32 temp_r5_3_c;
    u32 temp_r5_4;
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_sb;
    u32 temp_sl;
    u32 var_r5;
    {
        s32 rc = sub_main_0013FA78(0x28, arg3, 1);
        temp_r0 = rc;
    }
    if (!(temp_r0 != 0)) {
        var_r4 = 0;
    } else {
        var_r4 = sub_main_003B7B9C(temp_r0, arg1, arg3);
    }
    if (sub_main_004D3C84(var_r4, 0xF) != 1) {
        if (var_r4 == 0) {
            return 0;
        }
block_5:
        sub_00126174(var_r4);
        _ZdlPv();
    } else {
        temp_r5 = sub_main_004D30A8(arg0);
        if (!(sub_main_004D3C84(var_r4, 0x14) == 0)) {
            if (temp_r5 == 2) {
                goto block_18;
            }
        }
        if (!(sub_main_004D3C84(var_r4, 0x15) == 0)) {
            if (temp_r5 == 5) {
                goto block_20;
            }
        }
        if (!(sub_main_004D3C84(var_r4, 0x16) == 0)) {
            if (temp_r5 == 4) {
                goto block_22;
            }
        }
        if (!(sub_main_004D3C84(var_r4, 0x17) == 0)) {
            if (temp_r5 == 3) {
                goto block_24;
            }
        }
        if (!(sub_main_004D3C84(var_r4, 0x18) == 0)) {
            if (temp_r5 == 1) {
                goto block_26;
            }
        }
        temp_r5_2 = sub_main_004D2F90(arg0);
        if (sub_main_004D3C84(var_r4, 0x1C) != 0) {
            goto block_29;
        }
        goto block_28;
block_18:
        if (var_r4 != 0) {
block_19:
            sub_00126174(var_r4);
            _ZdlPv();
            goto block_165;
block_20:
            if (var_r4 == 0) {
                goto block_165;
            }
            goto block_19;
block_22:
            if (var_r4 == 0) {
                goto block_165;
            }
            goto block_19;
block_24:
            if (var_r4 == 0) {
                goto block_165;
            }
            goto block_19;
block_26:
            if (var_r4 == 0) {
                goto block_165;
            }
            goto block_19;
block_28:
            if (sub_main_004D3C84(var_r4, 0x1D) == 0) {
                goto block_30;
            }
block_29:
            if (sub_main_004D3C84(var_r4, 0x1E) != 0) {
block_30:
                if (!(sub_main_004D3C84(var_r4, 0x2B) == 0)) {
                    if (temp_r5_2 == 0) {
                        goto block_33;
                    }
                } else {
block_33:
                    goto block_38;
                }
                if (sub_main_001533A4(arg0) <= temp_r5_2) {
                    goto block_38;
                }
                if (var_r4 == 0) {
                    goto block_165;
                }
                goto block_19;
            }
            if (temp_r5_2 != 0) {
block_38:
                if (sub_main_004D3C84(var_r4, 0x1E) == 0) {
                    goto block_44;
                }
                if (sub_main_0014FD54(arg0) >= 0x64U) {
                    goto block_44;
                }
                if (var_r4 == 0) {
                    goto block_165;
                }
                goto block_19;
            }
            if (var_r4 != 0) {
                goto block_19;
            }
            goto block_165;
block_44:
            if (!(sub_main_004D3C84(var_r4, 0x27) != 0)) {
                if (sub_main_004D3C84(var_r4, 0x28) == 0) {
                    goto block_50;
                }
            }
            if (!(sub_main_0015314C((u8)arg0, arg2) >= 3U)) {
                if (sub_main_0014FFDC((u8)arg0, arg2) < 5U) {
                    goto block_50;
                }
                if (var_r4 == 0) {
                    goto block_165;
                }
                goto block_19;
            }
block_50:
            if (!(sub_main_004D3C84(var_r4, 0x29) == 0)) {
                if (sub_main_004D2914(arg0) <= (u32) arg2) {
                    goto block_55;
                }
                temp_r5_3 = sub_main_001531F8((u8)arg0, arg2);
                temp_r5_3_c = temp_r5_3;
                if (sub_main_0014FFDC((u8)arg0, arg2) <= temp_r5_3_c) {
                    goto block_55;
                }
                if (var_r4 == 0) {
                    goto block_165;
                }
                goto block_19;
            }
block_55:
            if (!(sub_main_004D3C84(var_r4, 0x2A) == 0)) {
                var_r5 = 0;
            } else {
                goto block_63;
            }
loop_58:
            if (!(sub_main_004D2914(arg0) <= var_r5)) {
                temp_r7 = sub_main_001531F8(arg0, var_r5);
                if (sub_main_0014FFDC(arg1, (u8)var_r5) <= temp_r7) {
                    goto block_62;
                }
                if (var_r4 == 0) {
                    goto block_165;
                }
                goto block_19;
            }
block_62:
            var_r5 += 1;
            if ((s32) var_r5 < 4) {
                goto loop_58;
            }
block_63:
            temp_fp = (u8) sub_main_004D2A2C(arg0, 0);
            {
                u32 rc = sub_main_004D2A2C(arg0, 1);
                temp_r0_2 = rc;
            }
            sp0 = temp_r0_2;
            {
                u32 rc = sub_main_004D2A2C(arg0, 2);
                temp_r8 = rc;
            }
            temp_sb = (u8) sub_main_004D2A2C(arg0, 5);
            {
                u32 rc = sub_main_004D2A2C(arg0, 3);
                temp_sl = rc;
            }
            temp_r0_3 = sub_main_004D2A2C(arg0, 4);
            sp4 = temp_r0_3;
            u32 temp_sl_in = temp_sl;
            temp_r7_2 = sub_main_004D3C84(var_r4, 0x32);
            temp_r5_4 = temp_r0_2 + temp_fp + (temp_r8 + temp_sb) + temp_sl_in + temp_r0_3;
            if (sub_main_004D3C84(var_r4, 0x2C) != 0) {
                temp_r0_4 = sub_main_004D3C84(var_r4, 0x36);
                if (!(temp_r0_4 <= 0)) {
                    if (sub_main_00153310(arg0) == 0x124) {
                        goto block_81;
                    }
                    if (!(temp_fp < 0x64U)) {
                        if (temp_r7_2 == 0) {
                            goto block_81;
                        }
                    }
                    if (!(temp_fp >= 0xFCU)) {
                        if (temp_r5_4 >= 0x1FEU) {
                            goto block_71;
                        }
                    } else {
block_71:
                        goto block_81;
                    }
                    if (var_r4 == 0) {
                        goto block_165;
                    }
                    goto block_19;
                }
                if (!(temp_r0_4 >= 0)) {
                    if (!((s32) temp_fp <= 0)) {
                        if (var_r4 == 0) {
                            goto block_165;
                        }
                        goto block_19;
                    }
                    if (sub_main_0046BA9C(arg0, var_r4) == 0) {
                        goto block_81;
                    }
                    if (var_r4 == 0) {
                        goto block_165;
                    }
                    goto block_19;
                }
            }
block_81:
            if (sub_main_004D3C84(var_r4, 0x2D) != 0) {
                temp_r0_5 = sub_main_004D3C84(var_r4, 0x37);
                if (!(temp_r0_5 <= 0)) {
                    if (!(sp0 < 0x64U)) {
                        if (temp_r7_2 == 0) {
                            goto block_98;
                        }
                    }
                    if (!(sp0 >= 0xFCU)) {
                        if (temp_r5_4 >= 0x1FEU) {
                            goto block_88;
                        }
                    } else {
block_88:
                        goto block_98;
                    }
                    if (var_r4 == 0) {
                        goto block_165;
                    }
                    goto block_19;
                }
                if (!(temp_r0_5 >= 0)) {
                    if (!((s32) sp0 <= 0)) {
                        if (var_r4 == 0) {
                            goto block_165;
                        }
                        goto block_19;
                    }
                    if (sub_main_0046BA9C(arg0, var_r4) == 0) {
                        goto block_98;
                    }
                    if (var_r4 == 0) {
                        goto block_165;
                    }
                    goto block_19;
                }
            }
block_98:
            if (sub_main_004D3C84(var_r4, 0x2E) != 0) {
                temp_r0_6 = sub_main_004D3C84(var_r4, 0x38);
                if (!(temp_r0_6 <= 0)) {
                    if (!(temp_r8 < 0x64U)) {
                        if (temp_r7_2 == 0) {
                            goto block_115;
                        }
                    }
                    if (!(temp_r8 >= 0xFCU)) {
                        if (temp_r5_4 >= 0x1FEU) {
                            goto block_105;
                        }
                    } else {
block_105:
                        goto block_115;
                    }
                    if (var_r4 == 0) {
                        goto block_165;
                    }
                    goto block_19;
                }
                if (!(temp_r0_6 >= 0)) {
                    if (!((s32) temp_r8 <= 0)) {
                        if (var_r4 == 0) {
                            goto block_165;
                        }
                        goto block_19;
                    }
                    if (sub_main_0046BA9C(arg0, var_r4) == 0) {
                        goto block_115;
                    }
                    if (var_r4 == 0) {
                        goto block_165;
                    }
                    goto block_19;
                }
            }
block_115:
            if (sub_main_004D3C84(var_r4, 0x2F) != 0) {
                temp_r0_7 = sub_main_004D3C84(var_r4, 0x39);
                if (!(temp_r0_7 <= 0)) {
                    if (!(temp_sb < 0x64U)) {
                        if (temp_r7_2 == 0) {
                            goto block_132;
                        }
                    }
                    if (!(temp_sb >= 0xFCU)) {
                        if (temp_r5_4 >= 0x1FEU) {
                            goto block_122;
                        }
                    } else {
block_122:
                        goto block_132;
                    }
                    if (var_r4 == 0) {
                        goto block_165;
                    }
                    goto block_19;
                }
                if (!(temp_r0_7 >= 0)) {
                    if (!((s32) temp_sb <= 0)) {
                        if (var_r4 == 0) {
                            goto block_165;
                        }
                        goto block_19;
                    }
                    if (sub_main_0046BA9C(arg0, var_r4) == 0) {
                        goto block_132;
                    }
                    if (var_r4 == 0) {
                        goto block_165;
                    }
                    goto block_19;
                }
            }
block_132:
            if (sub_main_004D3C84(var_r4, 0x30) != 0) {
                temp_r0_8 = sub_main_004D3C84(var_r4, 0x3A);
                if (!(temp_r0_8 <= 0)) {
                    if (!(temp_sl < 0x64U)) {
                        if (temp_r7_2 == 0) {
                            goto block_149;
                        }
                    }
                    if (!(temp_sl >= 0xFCU)) {
                        if (temp_r5_4 >= 0x1FEU) {
                            goto block_139;
                        }
                    } else {
block_139:
                        goto block_149;
                    }
                    if (var_r4 == 0) {
                        goto block_165;
                    }
                    goto block_19;
                }
                if (!(temp_r0_8 >= 0)) {
                    if (!((s32) temp_sl <= 0)) {
                        if (var_r4 == 0) {
                            goto block_165;
                        }
                        goto block_19;
                    }
                    if (sub_main_0046BA9C(arg0, var_r4) == 0) {
                        goto block_149;
                    }
                    if (var_r4 == 0) {
                        goto block_165;
                    }
                    goto block_19;
                }
            }
block_149:
            if (sub_main_004D3C84(var_r4, 0x31) == 0) {
                goto block_166;
            }
            temp_r0_9 = sub_main_004D3C84(var_r4, 0x3B);
            if (!(temp_r0_9 <= 0)) {
                if (!(sp4 < 0x64U)) {
                    if (temp_r7_2 == 0) {
                        goto block_166;
                    }
                }
                if (!(sp4 >= 0xFCU)) {
                    if (temp_r5_4 >= 0x1FEU) {
                        goto block_156;
                    }
                } else {
block_156:
                    goto block_166;
                }
                if (var_r4 == 0) {
                    goto block_165;
                }
                goto block_19;
            }
            if (temp_r0_9 >= 0) {
                goto block_166;
            }
            if (!((s32) sp4 <= 0)) {
                if (var_r4 == 0) {
                    goto block_165;
                }
                goto block_19;
            }
            if (sub_main_0046BA9C(arg0, var_r4) == 0) {
                goto block_166;
            }
            if (var_r4 != 0) {
                goto block_19;
            }
        }
block_165:
        return 1;
block_166:
        if (var_r4 != 0) {
            goto block_5;
        }
    }
block_167:
    return 0;
}
