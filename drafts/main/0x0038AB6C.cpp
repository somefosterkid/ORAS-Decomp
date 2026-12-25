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
    u8 *arg0_s = arg0;
    s16 var_r8;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u32 temp_r2;
    u8 temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *var_r0;
    u8 *var_r5;
    u8 *var_r5_2;
    u8 *var_r5_3;
    u8 *var_r5_4;
    u8 *var_r5_5;
    u8 *var_r5_6;
    temp_r0 = M2C_FIELD(arg1, u8 *, 0x1C);
    temp_r2 = temp_r0 - 6;
    *arg3 = temp_r0;
    switch (temp_r2) {
    case 2:
        var_r0 = 0;
        var_r8 = 0;
        if (!((s32) M2C_FIELD(arg0, s16 *, 0x1E) <= 0)) {
loop_11:
            s32 val_3 = 4;
            temp_r4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + ((var_r8 << 5) + val_3)), u8 **, 0);
            temp_r0_2 = temp_r4 + 0xC;
            var_r5 = M2C_FIELD(temp_r4, u8 **, 0x20);
            if (var_r5 != temp_r0_2) {
loop_14:
                if (M2C_FIELD(temp_r4, s32 (**)(u8 *, u8 *, s32), 0x38)(var_r5, arg1, M2C_FIELD(temp_r4, s32 *, 0x40)) == 0) {
                    goto block_19;
                }
                var_r5 = M2C_FIELD(var_r5, u8 **, 0x14);
                if (var_r5 != temp_r0_2) {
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
                if (M2C_FIELD(temp_r4_2, s32 (**)(u8 *, u8 *, s32), 0x30)(var_r5_2, arg1, M2C_FIELD(temp_r4_2, s32 *, 0x38)) == 0) {
                    goto block_30;
                }
                var_r5_2 = M2C_FIELD(var_r5_2, u8 **, 0xC);
                if (var_r5_2 != temp_r0_3) {
                    goto loop_25;
                }
            }
            var_r0 = 0;
            for (;;) {
                var_r8 += 1;
                if ((s32) M2C_FIELD(arg0, s16 *, 0x1E) > (s32) var_r8) {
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
                temp_r4_3 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + ((var_r8 << 5) + val_2)), u8 **, 0);
                temp_r0_4 = temp_r4_3 + 0xC;
                var_r5_3 = M2C_FIELD(temp_r4_3, u8 **, 0x18);
                if (var_r5_3 != temp_r0_4) {
loop_36:
                    if (M2C_FIELD(temp_r4_3, s32 (**)(u8 *, u8 *, s32), 0x30)(var_r5_3, arg1, M2C_FIELD(temp_r4_3, s32 *, 0x38)) == 0) {
                        goto block_41;
                    }
                    var_r5_3 = M2C_FIELD(var_r5_3, u8 **, 0xC);
                    if (var_r5_3 != temp_r0_4) {
                        goto loop_36;
                    }
                }
                var_r0 = 0;
block_39:
                var_r8 += 1;
                if ((s32) M2C_FIELD(arg0, s16 *, 0x1E) > (s32) var_r8) {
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
                if ((s32) M2C_FIELD(arg0, s16 *, 0x1E) <= 0) {
                    return var_r0;
                }
loop_44:
                temp_r4_4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x24) + ((var_r8 << 5) + 0xC)), u8 **, 0);
                temp_r0_5 = temp_r4_4 + 0xC;
                var_r5_4 = M2C_FIELD(temp_r4_4, u8 **, 0x18);
                if (var_r5_4 != temp_r0_5) {
loop_47:
                    if (M2C_FIELD(temp_r4_4, s32 (**)(u8 *, u8 *, s32), 0x30)(var_r5_4, arg1, M2C_FIELD(temp_r4_4, s32 *, 0x38)) == 0) {
                        goto block_52;
                    }
                    var_r5_4 = M2C_FIELD(var_r5_4, u8 **, 0xC);
                    if (var_r5_4 != temp_r0_5) {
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
                if (var_r5_5 != temp_r0_6) {
loop_58:
                    if (M2C_FIELD(temp_r4_5, s32 (**)(u8 *, u8 *, s32), 0x30)(var_r5_5, arg1, M2C_FIELD(temp_r4_5, s32 *, 0x38)) == 0) {
                        goto block_63;
                    }
                    var_r5_5 = M2C_FIELD(var_r5_5, u8 **, 0xC);
                    if (var_r5_5 != temp_r0_6) {
                        goto loop_58;
                    }
                }
                var_r0 = 0;
                for (;;) {
                    var_r8 += 1;
                    if ((s32) M2C_FIELD(arg0_s, s16 *, 0x1E) > (s32) var_r8) {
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
                    var_r0 = 0;
                    var_r8 = 0;
                    if ((s32) M2C_FIELD(arg0_s, s16 *, 0x1E) <= 0) {
                        return var_r0;
                    }
loop_66:
                    s32 val = 0x14;
                    temp_r4_6 = M2C_FIELD((M2C_FIELD(arg0_s, s32 *, 0x24) + ((var_r8 << 5) + val)), u8 **, 0);
                    temp_r0_7 = temp_r4_6 + 0xC;
                    var_r5_6 = M2C_FIELD(temp_r4_6, u8 **, 0x20);
                    if (var_r5_6 != temp_r0_7) {
loop_69:
                        if (M2C_FIELD(temp_r4_6, s32 (**)(u8 *, u8 *, s32), 0x38)(var_r5_6, arg1, M2C_FIELD(temp_r4_6, s32 *, 0x40)) == 0) {
                            goto block_74;
                        }
                        var_r5_6 = M2C_FIELD(var_r5_6, u8 **, 0x14);
                        if (var_r5_6 != temp_r0_7) {
                            goto loop_69;
                        }
                    }
                    var_r0 = 0;
block_72:
                    var_r8 += 1;
                    if ((s32) M2C_FIELD(arg0_s, s16 *, 0x1E) > (s32) var_r8) {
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
