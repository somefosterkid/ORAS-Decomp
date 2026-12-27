//! 0x0038AB6C _ZN10Unk_KeyMap9FindEntryEjPiPh
#include "types.h"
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



extern "C" u8 *_ZN10Unk_KeyMap9FindEntryEjPiPh(u8 *arg0, u8 *arg1, u8 **arg2, u8 *arg3) {
    u8 *arg0_s2 = arg0;
    u8 *arg1_s = arg1;
    u8 * h5;
    u32 h1;
    u8 * h20 = arg0;
    u8 * h17 = arg1;
    u8 *arg0_s = arg0;
    s16 var_r8;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4_5;
    u8 *temp_r0_6;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    s16 temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u32 temp_r2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_6;
    u8 *var_r0;
    u8 *var_r5;
    u8 *var_r5_2;
    u8 *var_r5_3;
    u8 *var_r5_4;
    u8 *var_r5_5;
    u8 *var_r5_6;
    temp_r0 = M2C_FIELD(arg1_s, u8 *, 0x1C);
    temp_r2 = temp_r0 - 6;
    *arg3 = temp_r0;
    u32 h8 = temp_r2;
    switch (h8) {
    case 2:
        var_r0 = 0;
        var_r8 = 0;
        if (!((s32) M2C_FIELD(arg0, s16 *, 0x1E) <= 0)) {
loop_11:
            s32 val_3 = 4;
            h5 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + ((var_r8 << 5) + val_3)), u8 **, 0);
            temp_r4 = h5;
            temp_r0_2 = temp_r4 + 0xC;
            var_r5 = M2C_FIELD(temp_r4, u8 **, 0x20);
            s32 h2 = 0;
            u8 * h6 = temp_r0_2;
            if (var_r5 != temp_r0_2) {
loop_14:
                { u32 rc = M2C_FIELD(temp_r4, s32 *, 0x40); h1 = rc; }
                if (M2C_FIELD(temp_r4, s32 (**)(u8 *, u8 *, s32), 0x38)(var_r5, arg1_s, h1) == h2) {
                    goto block_19;
                }
                var_r5 = M2C_FIELD(var_r5, u8 **, 0x14);
                if (h6 != var_r5) {
                    goto loop_14;
                }
            }
            var_r0 = 0;
block_17:
            var_r8 += 1;
            if ((s32) M2C_FIELD(arg0, s16 *, 0x1E) > (s32) var_r8) {
                goto loop_11;
            }
        }
block_18:
        return var_r0;
block_19:
        var_r0 = var_r5;
        if (var_r0 == 0) {
            goto block_17;
        }
        for (;;) {
            *arg2 = (u8 *) var_r8;
            return var_r0;
        case 5:
            var_r0 = 0;
            var_r8 = 0;
            if ((s32) M2C_FIELD(arg0, s16 *, 0x1E) <= 0) {
                return var_r0;
            }
loop_22:
            temp_r4_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + ((var_r8 << 5) + 8)), u8 **, 0);
            temp_r0_3 = temp_r4_2 + 0xC;
            var_r5_2 = M2C_FIELD(temp_r4_2, u8 **, 0x18);
            if (var_r5_2 != temp_r0_3) {
loop_25:
                if (M2C_FIELD(temp_r4_2, s32 (**)(u8 *, u8 *, s32), 0x30)(var_r5_2, arg1_s, M2C_FIELD(temp_r4_2, s32 *, 0x38)) == 0) {
                    goto block_30;
                }
                var_r5_2 = M2C_FIELD(var_r5_2, u8 **, 0xC);
                if (var_r5_2 != temp_r0_3) {
                    goto loop_25;
                }
            }
            var_r0 = 0;
            for (;;) {
                s32 h15 = (s32) M2C_FIELD(arg0, s16 *, 0x1E);
                var_r8 += 1;
                if (h15 > (s32) var_r8) {
                    goto loop_22;
                }
                return var_r0;
block_30:
                var_r0 = var_r5_2;
                if (var_r0 != 0) {
                    continue;
                }
                continue;
            case 3:
                var_r0 = 0;
                var_r8 = 0;
                if ((s32) M2C_FIELD(arg0, s16 *, 0x1E) <= 0) {
                    return var_r0;
                }
loop_33:
                s32 val_2 = 0xC;
                s32 h24 = val_2;
                s32 h13 = ((var_r8 << 5) + h24) + (u8)M2C_FIELD(arg0, s32 *, 0x24);
                temp_r4_3 = M2C_FIELD((h13), u8 **, 0);
                temp_r0_4 = temp_r4_3 + 0xC;
                var_r5_3 = M2C_FIELD(temp_r4_3, u8 **, 0x18);
                if (var_r5_3 != temp_r0_4) {
loop_36:
                    u32 h7 = M2C_FIELD(temp_r4_3, s32 *, 0x38);
                    bool h21 = M2C_FIELD(temp_r4_3, s32 (**)(u8 *, u8 *, s32), 0x30)(var_r5_3, arg1_s, h7) == 0;
                    if (h21) {
                        goto block_41;
                    }
                    var_r5_3 = M2C_FIELD(var_r5_3, u8 **, 0xC);
                    u8 * h16 = temp_r0_4;
                    if (var_r5_3 != h16) {
                        goto loop_36;
                    }
                }
                var_r0 = 0;
block_39:
                var_r8 += 1;
                if ((s32) M2C_FIELD(h20, s16 *, 0x1E) > (s32) var_r8) {
                    goto loop_33;
                }
                return var_r0;
block_41:
                var_r0 = var_r5_3;
                if (var_r0 != 0) {
                    continue;
                }
                goto block_39;
            case 4:
                var_r0 = 0;
                var_r8 = 0;
                if ((s32) M2C_FIELD(arg0_s2, s16 *, 0x1E) <= 0) {
                    return var_r0;
                }
loop_44:
                {
                    s32 val_4 = 0xC;
                    s32 h18 = val_4;
                    temp_r4_4 = M2C_FIELD((M2C_FIELD(arg1_s, s32 *, 0x24) + ((var_r8 << 5) + h18)), u8 **, 0);
                }
                temp_r0_5 = temp_r4_4 + 0xC;
                var_r5_4 = M2C_FIELD(temp_r4_4, u8 **, 0x18);
                u8 * h3 = temp_r0_5;
                u8 * h10 = h3;
                if (var_r5_4 != h3) {
loop_47:
                    bool h23 = M2C_FIELD(temp_r4_4, s32 (**)(u8 *, u8 *, s32), 0x30)(var_r5_4, arg1_s, M2C_FIELD(temp_r4_4, s32 *, 0x38)) == 0;
                    if (h23) {
                        goto block_52;
                    }
                    var_r5_4 = M2C_FIELD(var_r5_4, u8 **, 0xC);
                    u8 * h14 = var_r5_4;
                    if (h14 != h10) {
                        goto loop_47;
                    }
                }
                var_r0 = 0;
block_50:
                var_r8 += 1;
                if ((s32) M2C_FIELD(arg0_s, s16 *, 0x1E) > (s32) var_r8) {
                    goto loop_44;
                }
                return var_r0;
block_52:
                var_r0 = var_r5_4;
                if (var_r0 != 0) {
                    continue;
                }
                goto block_50;
            case 6:
                var_r0 = 0;
                var_r8 = 0;
                if ((s32) M2C_FIELD(arg0_s, s16 *, 0x1E) <= 0) {
                    return var_r0;
                }
loop_55:
                temp_r4_5 = M2C_FIELD((M2C_FIELD(arg0_s, s32 *, 0x24) + ((var_r8 << 5) + 0x10)), u8 **, 0);
                temp_r0_6 = temp_r4_5 + 0xC;
                var_r5_5 = M2C_FIELD(temp_r4_5, u8 **, 0x18);
                u8 * h22 = temp_r0_6;
                if (h22 != var_r5_5) {
loop_58:
                    if (M2C_FIELD(temp_r4_5, s32 (**)(u8 *, u8 *, s32), 0x30)(var_r5_5, h17, M2C_FIELD(temp_r4_5, s32 *, 0x38)) == 0) {
                        goto block_63;
                    }
                    var_r5_5 = M2C_FIELD(var_r5_5, u8 **, 0xC);
                    if (var_r5_5 != h22) {
                        goto loop_58;
                    }
                }
                var_r0 = 0;
                for (;;) {
                    var_r8 += 1;
                    s32 h4 = M2C_FIELD(arg0_s, s16 *, 0x1E);
                    if ((s32) h4 > (s32) var_r8) {
                        goto loop_55;
                    }
                    return var_r0;
block_63:
                    var_r0 = var_r5_5;
                    if (var_r0 != 0) {
                        continue;
                    }
                    continue;
                case 0:
                    s16 h25 = M2C_FIELD(arg0_s, s16 *, 0x1E);
                    s32 h11 = (s32) h25;
                    var_r0 = 0;
                    var_r8 = 0;
                    if (h11 <= 0) {
                        return var_r0;
                    }
loop_66:
                    s32 val = 0x14;
                    temp_r4_6 = M2C_FIELD((M2C_FIELD(arg0_s, s32 *, 0x24) + ((var_r8 << 5) + val)), u8 **, 0);
                    temp_r0_7 = temp_r4_6 + 0xC;
                    var_r5_6 = M2C_FIELD(temp_r4_6, u8 **, 0x20);
                    if (temp_r0_7 != var_r5_6) {
loop_69:
                        u8 * h9 = temp_r4_6;
                        u8 * h0 = arg1_s;
                        s8 h12 = M2C_FIELD(h9, s32 (**)(u8 *, u8 *, s32), 0x38)(var_r5_6, h0, M2C_FIELD(h9, s32 *, 0x40)) == 0;
                        if (h12) {
                            goto block_74;
                        }
                        var_r5_6 = M2C_FIELD(var_r5_6, u8 **, 0x14);
                        if (var_r5_6 != temp_r0_7) {
                            goto loop_69;
                        }
                    }
                    var_r0 = 0;
block_72:
                    s16 h19 = M2C_FIELD(arg0_s, s16 *, 0x1E);
                    var_r8 += 1;
                    if ((s32) h19 > (s32) var_r8) {
                        goto loop_66;
                    }
                    return var_r0;
block_74:
                    var_r0 = var_r5_6;
                    if (var_r0 != 0) {
                        continue;
                    }
                    goto block_72;
                case 1:
                default:
                    return 0;
                }
                break;
            }
        }
    }
}
