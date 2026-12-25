//! 0x001C3E24 sub_main_001C3E24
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


extern "C" s32 sub_main_001C24B4(u8 *, int, s32, u32, u32, int, int);
extern "C" s32 sub_main_001C2524(u8 *, u32, s32);
extern "C" s32 sub_main_001C4934(u8 *, int, int);
extern "C" s32 sub_main_001CF6A4(...);
extern "C" s32 sub_main_001CFC08(s32, int, int, int, u8 * *, int);
extern "C" u32 sub_main_001D1EB0(u32);
extern "C" u32 sub_main_001D1EEC(...);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_0050E7B4(u8 *);
extern "C" s32 sub_main_0050E81C(u8 *, s32, s32, s32, u8 *, s32);









extern "C" s32 sub_main_001C3E24(u8 *arg0, s32 arg1, u32 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *arg0_c = arg0;
    u8 *sp10;
    u8 *sp14;
    u8 *sp24;
    u8 *sp28;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r3;
    u32 temp_r5;
    u32 temp_r7;
    u32 var_r0;
    u32 var_r5_2;
    u8 *temp_r4;
    u8 *temp_r7_2;
    u8 *temp_sb;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r1;

    temp_r4 = M2C_FIELD(arg0_c, u8 **, 0x8C);
    var_r5 = 0;
    if (arg3 != -1) {
        if (arg3 < 0x20) {
            if (temp_r4 != 0) {
                if (sub_main_001CFC08(arg1, arg4, arg5, 0, &sp14, 0) == 0) {
                    sub_main_001C24B4(temp_r4, 0, arg3, M2C_FIELD(sp14, u32 *, 0xC), M2C_FIELD(sp14, u32 *, 0x10), 0, 0);
                    M2C_FIELD(temp_r4, u32 *, 0x18) = (u32) M2C_FIELD(sp14, u32 *, 0x10);
                    M2C_FIELD(temp_r4, u32 *, 0x14) = (u32) M2C_FIELD(sp14, u32 *, 0x10);
                } else {
                    goto block_62;
                }
            } else {
                goto block_51;
            }
        } else {
            temp_r3 = arg3 - 0x40;
            switch (temp_r3) {
            case 1:
                if (temp_r4 != 0) {
                    if (sub_main_001CFC08(arg1, arg4, arg5, 0, &sp14, 0) == 0) {
                        sub_main_001C24B4(temp_r4, 0, M2C_FIELD(sp14, s32 *, 8), M2C_FIELD(sp14, u32 *, 0xC), M2C_FIELD(sp14, u32 *, 0x10), 0, 0);
                        M2C_FIELD(temp_r4, u32 *, 0x18) = (u32) M2C_FIELD(sp14, u32 *, 0x10);
                        var_r0 = M2C_FIELD(sp14, u32 *, 0x10);
block_39:
                        M2C_FIELD(temp_r4, u32 *, 0x14) = var_r0;
                    } else {
block_62:
                        var_r5 = 0x2718;
                    }
                } else {
block_51:
                    var_r5 = 0x2711;
                }
                break;
            case 4:
                if (sub_main_001CFC08(arg1, arg4, arg5, 0, &sp14, 0) == 0) {
                    *arg2 = M2C_FIELD(sp14, u32 *, 0x10);
                } else {
                    goto block_62;
                }
                break;
            case 5:
                if (temp_r4 != 0) {
                    if (sub_main_001CFC08(arg1, arg4, arg5, 0, &sp14, 0) == 0) {
                        sub_main_001C2524(temp_r4, M2C_FIELD(sp14, u32 *, 0xC), M2C_FIELD((sp14 + 0xC), s32 *, 4));
                        M2C_FIELD(temp_r4, u32 *, 0x18) = (u32) M2C_FIELD(sp14, u32 *, 0x10);
                        M2C_FIELD(temp_r4, u32 *, 0x14) = (u32) M2C_FIELD(sp14, u32 *, 0x10);
                        M2C_FIELD(temp_r4, u8 *, 0x24) = 8U;
                    } else {
                        goto block_62;
                    }
                } else {
                    goto block_51;
                }
                break;
            case 9:
                if (temp_r4 != 0) {
                    M2C_FIELD(temp_r4, u8 *, 0x24) = 8U;
block_32:
                    if (sub_main_001CFC08(arg1, 1, 0x10, 0, &sp14, 0) != 0) {
                        if (sub_main_001CFC08(arg1, arg4, arg5, 0, &sp14, 0) == 0) {
                            sub_main_001C2524(temp_r4, M2C_FIELD(sp14, u32 *, 0xC), M2C_FIELD((sp14 + 0xC), s32 *, 4));
                            M2C_FIELD(temp_r4, u32 *, 0x18) = (u32) M2C_FIELD(sp14, u32 *, 0x10);
                            M2C_FIELD(temp_r4, u32 *, 0x14) = (u32) M2C_FIELD(sp14, u32 *, 0x10);
                        }
                    } else if (M2C_FIELD(sp14, u32 *, 0x10) != 0) {
                        M2C_FIELD(temp_r4, u32 *, 4) = (u32) M2C_FIELD(sp14, u32 *, 0xC);
                        M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
                        M2C_FIELD(temp_r4, u32 *, 0x18) = (u32) M2C_FIELD(sp14, u32 *, 0x10);
                        if (arg3 != 0x49) {
                            M2C_FIELD(temp_r4, u8 *, 0x26) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x26) & ~0x40);
                            M2C_FIELD(temp_r4, u32 *, 0) = (u32) M2C_FIELD(sp14, u32 *, 0x10);
                            M2C_FIELD(temp_r4, u32 *, 0x14) = (u32) M2C_FIELD(sp14, u32 *, 0x10);
                        } else {
                            var_r5 = 0x2712;
                            M2C_FIELD(temp_r4, u32 *, 0) = (u32) (M2C_FIELD(sp14, u32 *, 0x10) + M2C_FIELD(temp_r4, u32 *, 0));
                            var_r0 = M2C_FIELD(temp_r4, u32 *, 0x14) + M2C_FIELD(sp14, u32 *, 0x10);
                            goto block_39;
                        }
                    }
                } else {
                    goto block_51;
                }
                break;
            case 10:
                if (temp_r4 != 0) {
                    goto block_32;
                }
                goto block_51;
            case 6:
                if (temp_r4 != 0) {
                case 2:
                    var_r5 = sub_main_0050E81C(arg0_c, arg3, arg4, arg5, temp_r4, arg1);
                } else {
                    goto block_51;
                }
                break;
            case 3:
                if (sub_main_001CF6A4(arg1, arg4, arg5, 2, 0U, *arg2, 0x10) != 0) {
block_60:
                    var_r5 = 0x2715;
                }
                break;
            case 7:
                if (temp_r4 != 0) {
                    if (sub_main_001CFC08(arg1, 1, 0x10, 0, &sp24, 0) != 0) {
                        var_r5_2 = M2C_FIELD(temp_r4, u32 *, 0);
                        if (sub_main_001CFC08(arg1, arg4, arg5, 0, &sp10, 0) != 0) {
                            if (M2C_FIELD(temp_r4, u8 *, 0x24) & 2) {
                                var_r5_2 -= 2;
                            }
                            if (sub_main_001CF6A4(arg1, arg4, arg5, M2C_FIELD(temp_r4, s32 *, 0x20), M2C_FIELD(temp_r4, u32 *, 4), var_r5_2) == 0) {
                                goto block_59;
                            }
                            goto block_60;
                        }
                        if (M2C_FIELD(sp10, s32 *, 0x14) & 2) {
                            temp_r7 = M2C_FIELD(sp10, u32 *, 0xC);
                            temp_r0 = sub_main_001D1EEC(temp_r7, M2C_FIELD((sp10 + 0xC), s32 *, 4) + var_r5_2);
                            M2C_FIELD(sp10, u32 *, 0xC) = temp_r0;
                            if (temp_r0 == 0) {
                                var_r5 = 0x2715;
                                M2C_FIELD(sp10, u32 *, 0xC) = temp_r7;
                            } else {
                                goto block_58;
                            }
                        } else {
                            temp_r0_2 = sub_main_001D1EB0(M2C_FIELD(sp10, s32 *, 0x10) + var_r5_2);
                            if (temp_r0_2 != 0) {
                                sub_main_00300CDC(temp_r0_2, M2C_FIELD(sp10, u32 *, 0xC), M2C_FIELD((sp10 + 0xC), u32 *, 4));
                                M2C_FIELD(sp10, u32 *, 0xC) = temp_r0_2;
                                M2C_FIELD(sp10, s32 *, 0x14) = (s32) (M2C_FIELD(sp10, s32 *, 0x14) | 2);
block_58:
                                sub_main_00300CDC(M2C_FIELD(sp10, s32 *, 0x10) + M2C_FIELD(sp10, u32 *, 0xC), M2C_FIELD(temp_r4, u32 *, 4), var_r5_2);
                                M2C_FIELD(sp10, s32 *, 0x10) = (s32) (M2C_FIELD(sp10, s32 *, 0x10) + var_r5_2);
block_59:
                                var_r5 = 0;
                            } else {
                                goto block_60;
                            }
                        }
                    } else {
                        if (sub_main_001CFC08(arg1, 1, 0x11, 0, &sp28, 0) != 0) {
                            goto block_62;
                        }
                        var_r5 = 0;
                        temp_r7_2 = M2C_FIELD(&sp24, u8 **, 0);
                        temp_sb = M2C_FIELD(&sp24, u8 **, 4);
                        if (M2C_FIELD(temp_r4, u32 *, 0x18) == 0) {
                            if (M2C_FIELD(temp_r4, s32 *, 0x2C) == 0) {
                                if (M2C_FIELD(temp_r4, u32 *, 0) != 0) {
                                    goto block_66;
                                }
                                goto block_67;
                            }
                        } else {
block_67:
                            temp_r1 = M2C_FIELD(temp_r7_2, s32 *, 0x10);
                            M2C_FIELD(temp_r7_2, s32 *, 8) = (s32) M2C_FIELD(temp_r4, s32 *, 0x20);
                            temp_r5 = M2C_FIELD(temp_sb, s32 *, 0x10) - temp_r1;
                            if ((u32) M2C_FIELD(temp_r4, u32 *, 0x18) <= temp_r5) {
                                var_r5 = 0;
                                temp_r0_3 = M2C_FIELD(temp_r7_2, s32 *, 0xC);
                                if (M2C_FIELD(temp_r4, u8 *, 0x26) & 0x80) {
                                    sub_main_00300CDC(temp_r0_3 + temp_r1, (u32) (temp_r4 + 9), (u32) M2C_FIELD(temp_r4, u8 *, 0x25));
                                    M2C_FIELD(temp_r7_2, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, u8 *, 0x25) + M2C_FIELD(temp_r7_2, s32 *, 0x10));
                                } else {
                                    sub_main_00300CDC(temp_r0_3 + temp_r1, M2C_FIELD(temp_r4, u32 *, 4));
                                    M2C_FIELD(temp_r7_2, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, u32 *, 0x18) + M2C_FIELD(temp_r7_2, s32 *, 0x10));
                                }
                                M2C_FIELD(temp_r4, u32 *, 0x18) = 0U;
                                M2C_FIELD(temp_r4, u8 *, 0x26) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x26) | 0x10);
                                if (M2C_FIELD(temp_r4, u8 **, 0x30) != 0) {
                                    sub_main_0050E7B4(arg0);
                                }
                                var_r0_2 = M2C_FIELD(temp_r4, u8 **, 0x28);
                                if (var_r0_2 != 0) {
                                    do {
                                        M2C_FIELD(var_r0_2, s32 *, 0x18) = 0;
                                        var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0x28);
                                    } while (var_r0_2 != 0);
                                }
                                temp_r0_4 = M2C_FIELD(temp_r4, u32 *, 0);
                                if (temp_r0_4 != 0) {
                                    if (temp_r0_4 <= (u32) M2C_FIELD(temp_r4, u32 *, 0x14)) {
                                        goto block_77;
                                    }
                                    goto block_66;
                                }
                                temp_r2 = M2C_FIELD(temp_r7_2, s32 *, 0x10);
                                if (temp_r2 > 0) {
                                    var_r0_3 = M2C_FIELD(temp_r4, u8 **, 0x30);
                                    if (var_r0_3 != 0) {
                                        var_r1 = M2C_FIELD(var_r0_3, u8 **, 0x2C);
                                        if (var_r1 != 0) {
                                            do {
                                                var_r0_3 = var_r1;
                                                var_r1 = M2C_FIELD(var_r1, u8 **, 0x2C);
                                            } while (var_r1 != 0);
                                        }
                                        if ((M2C_FIELD(var_r0_3, s32 *, 0x20) == 0) && (M2C_FIELD(var_r0_3, u8 *, 0x24) == 0)) {
                                            var_r5 = 0;
                                            M2C_FIELD(temp_r7_2, s32 *, 0x10) = (s32) (temp_r2 - 2);
                                        } else {
                                            goto block_66;
                                        }
                                    } else {
block_66:
                                        var_r5 = 0x2712;
                                    }
                                } else {
block_77:
                                    if ((M2C_FIELD(arg0_c, s32 *, 0x90) & 0x2000) && (temp_r0_4 != 0)) {
                                        if (M2C_FIELD(temp_r4, u32 *, 0x14) == temp_r0_4) {
                                            sub_main_001C4934(arg0_c, 0, 0x2000);
                                        }
                                    }
                                }
                            } else {
                                sub_main_00300CDC(M2C_FIELD(temp_r7_2, s32 *, 0xC) + temp_r1, M2C_FIELD(temp_r4, u32 *, 4), temp_r5);
                                M2C_FIELD(temp_r7_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_sb, s32 *, 0x10);
                                M2C_FIELD(temp_r4, u32 *, 4) = (u32) (M2C_FIELD(temp_r4, u32 *, 4) + temp_r5);
                                M2C_FIELD(temp_r4, u32 *, 0x18) = (u32) (M2C_FIELD(temp_r4, u32 *, 0x18) - temp_r5);
                                var_r0_4 = M2C_FIELD(temp_r4, u8 **, 0x30);
                                if (var_r0_4 == 0) {

                                } else {
loop_95:
                                    temp_r1_2 = M2C_FIELD(var_r0_4, s32 *, 0x18);
                                    if (temp_r1_2 == 0) {
                                        var_r0_4 = M2C_FIELD(var_r0_4, u8 **, 0x2C);
                                        goto block_94;
                                    }
                                    M2C_FIELD(var_r0_4, s32 *, 0x18) = (s32) (temp_r1_2 - M2C_FIELD(temp_sb, s32 *, 0x10));
                                    M2C_FIELD(var_r0_4, s32 *, 4) = (s32) (M2C_FIELD(temp_sb, s32 *, 0x10) + M2C_FIELD(var_r0_4, s32 *, 4));
                                    var_r0_4 = M2C_FIELD(var_r0_4, u8 **, 0x30);
                                    if (var_r0_4 != 0) {
block_94:
                                        if (var_r0_4 != 0) {
                                            goto loop_95;
                                        }
                                    }
                                }
                                var_r0_5 = M2C_FIELD(temp_r4, u8 **, 0x28);
                                if (var_r0_5 != 0) {
                                    do {
                                        M2C_FIELD(var_r0_5, s32 *, 0x18) = (s32) (M2C_FIELD(var_r0_5, s32 *, 0x18) - M2C_FIELD(temp_sb, s32 *, 0x10));
                                        M2C_FIELD(var_r0_5, s32 *, 4) = (s32) (M2C_FIELD(temp_sb, s32 *, 0x10) + M2C_FIELD(var_r0_5, s32 *, 4));
                                        var_r0_5 = M2C_FIELD(var_r0_5, u8 **, 0x28);
                                    } while (var_r0_5 != 0);
                                }
                                var_r5 = 0x2720;
                            }
                        }
                    }
                } else {
                    goto block_51;
                }
                break;
            case 8:
                sub_main_001CFC08(arg1, arg4, arg5, 0, &sp14, 0);
                if (sp14 == 0) {
                    *arg2 = (u32) sp14;
                    sub_main_001CFC08(arg1, 1, 0x10, 0, &sp14, 0);
                    var_r0_6 = sp14;
                    if (var_r0_6 == 0) {

                    } else {
                        goto block_109;
                    }
                } else {
block_109:
                    var_r0_6 = (u8 *)1;
                }
block_105:
                *arg2 = (u32) var_r0_6;
                break;
            case 0:
                sub_main_001CFC08(arg1, arg4, arg5, 0, &sp14, 0);
                var_r0_6 = sp14;
                if (var_r0_6 != 0) {
                    goto block_109;
                }
                goto block_105;
            default:
                var_r5 = 0x271B;
                break;
            }
        }
    }
    return var_r5;
}
