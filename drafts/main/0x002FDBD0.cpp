//@flags: fpreg
//! 0x002FDBD0 sub_main_002FDBD0
#include "types.h"
#include "nw_gfx_ResPtr.h"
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
extern "C" u8 * sub_main_004B2AA4(const void *);


extern "C" s32 sub_main_002FF220(u8 *);
extern "C" u8 *sub_main_004B2C04(...);


static __forceinline bool Ask6(s32 *var_r0) {
    if (!(var_r0 == 0)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask1(s32 *var_r0) {
    if (Ask6(var_r0)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(s32 *var_r0_2) {
    if (!(var_r0_2 == 0)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask3(s32 var_r7, u8 *val_2, s32 *temp_r0) {
    if (!(var_r7 >= (s32) ((s32) (val_2 - (u8 *)temp_r0) >> 2))) {
        return true;
    }
    return false;
}

static __forceinline bool Ask4(s32 var_r5) {
    if (!(var_r5 >= 0)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask5(s32 var_r7) {
    if (!(var_r7 <= 0)) {
        return true;
    }
    return false;
}

extern "C" s32 sub_main_002FDBD0(u8 *arg0, u8 *arg1) {
    u8 *sp0;
    s32 *temp_r0;
    s32 *temp_r0_3;
    s32 *temp_r2_2;
    s32 *temp_r5;
    s32 *temp_r8;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 *var_r1;
    s32 *var_r2;
    s32 temp_fp;
    s32 temp_r0_6;
    u8 *temp_r0_8;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_8;
    s32 *temp_r2;
    s32 temp_r2_3;
    s32 var_r0_3;
    s32 var_r0_6;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r7;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_sb;
    s32 var_sl;
    u32 temp_r1_9;
    u8 **temp_r0_2;
    u8 **temp_r0_4;
    u8 *temp_r0_10;
    u8 *temp_r0_5;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *temp_r1_2;
    u8 *temp_r1_4;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r1_2;
    u8 *var_r7_2;
    var_r7 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), s32 *, 0x10);
    temp_r0 = M2C_FIELD(arg0, s32 **, 0x14);
    var_r5 = var_r7;
    if (Ask3(var_r7, M2C_FIELD(arg0, u8 **, 0x18), temp_r0)) {
        if (Ask4(var_r5)) {
            var_r5 = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x18) = (u8 *) ((s32 *)((u8 *)(temp_r0) + (var_r5 * 4)));
    } else {
        {
            s32 rc = M2C_FIELD(arg0, s32 *, 0x1C);
            temp_r1 = rc;
        }
        if (!((s32) (temp_r1 & ~0xC0000000) >= var_r5)) {
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x10);
            u8 ** h4 = temp_r0_2;
            if (!(temp_r0_2 == 0)) {
                if ((temp_r1 & 0xC0000000) != 0x40000000) {
                    goto block_16;
                }
                s32 * (*fn)(u8 **, s32, s32) = M2C_FIELD(*temp_r0_2, s32 *(**)(u8 **, s32, s32), 8);
                var_r0 = fn(h4, var_r5 * 4, 0x20);
                temp_r8 = var_r0;
                if (temp_r8 == 0) {
                    goto block_16;
                }
                u8 * arg2_0 = arg0;
                temp_r1_2 = sub_main_004B2AA4(arg2_0);
                var_r2 = M2C_FIELD(arg0, s32 **, 0x14);
                var_sb = 0;
                if (!((u8 *)var_r2 == temp_r1_2)) {
                    do {
                        if (Ask1(var_r0)) {
                            *var_r0 = *var_r2;
                        }
                        var_r2 = (s32 *)((u8 *)(var_r2) + 4);
                        var_r0 = (s32 *)((u8 *)(var_r0) + 4);
                    } while ((u8 *)var_r2 != temp_r1_2);
                    { s32 rc = (s32) (M2C_FIELD(arg0, u8 **, 0x18) - M2C_FIELD(arg0, u8 **, 0x14)) >> 2; var_sb = rc; }
                }
                if (!(M2C_FIELD(arg0, s32 **, 0x14) == 0)) {
                    M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x10), s32 (**)(...), 0xC)(M2C_FIELD(arg0, u8 ***, 0x10));
                }
                M2C_FIELD(arg0, u8 **, 0x18) = (u8 *) ((s32 *)((u8 *)(temp_r8) + (var_sb * 4)));
                M2C_FIELD(arg0, s32 **, 0x14) = temp_r8;
                {
                    s32 *at = &M2C_FIELD(arg0, s32 *, 0x1C);
                    *at = (s32) ((M2C_FIELD(arg0, s32 *, 0x1C) & 0xC0000000) | var_r5);
                }
                goto block_17;
            }
block_16:
            { s32 rc = M2C_FIELD(arg0, s32 *, 0x1C) & ~0xC0000000; var_r5 = rc; }
        }
block_17:
        M2C_FIELD(arg0, u8 **, 0x18) = (u8 *) ((s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x14)) + (var_r5 * 4)));
    }
    {
        s32 arg2_2 = 0x18;
        temp_fp = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x54), s32 *, arg2_2);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 **, 0x24);
    var_sl = temp_fp;
    if (!(temp_fp >= (s32) ((s32) (M2C_FIELD(arg0, u8 **, 0x28) - (u8 *)temp_r0_3) >> 2))) {
        if (!(var_sl >= 0)) {
            var_sl = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x28) = (u8 *) ((s32 *)((u8 *)(temp_r0_3) + (var_sl * 4)));
    } else {
        if (!((s32) (M2C_FIELD(arg1, s32 *, 0x2C) & ~0xC0000000) >= var_sl)) {
            if (!(M2C_FIELD(arg0, u8 ***, 0x20) == 0)) {
                if ((M2C_FIELD(arg0, s32 *, 0x2C) & 0xC0000000) != 0x40000000) {
                    goto block_34;
                }
                temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x20);
                const s32 &k = 0x20;
                var_r0_2 = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x20), s32 *(**)(u8 **, s32, s32), 8)(M2C_FIELD(arg0, u8 ***, 0x20), var_sl * 4, 0x20);
                temp_r5 = var_r0_2;
                if (temp_r5 == 0) {
                    goto block_34;
                }
                var_r8 = 0;
                var_r1 = M2C_FIELD(arg0, s32 **, 0x24);
                temp_r2 = M2C_FIELD((arg0 + 0x24), s32 **, 4);
                if (!(var_r1 == temp_r2)) {
                    do {
                        if (Ask2(var_r0_2)) {
                            *var_r0_2 = *var_r1;
                        }
                        var_r1 = (s32 *)((u8 *)(var_r1) + 4);
                        var_r0_2 = (s32 *)((u8 *)(var_r0_2) + 4);
                    } while (var_r1 != temp_r2);
                    var_r8 = (s32) (M2C_FIELD(arg0, u8 **, 0x28) - M2C_FIELD(arg0, u8 **, 0x24)) >> 2;
                }
                if (!(M2C_FIELD(arg0, s32 **, 0x24) == 0)) {
                    M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x20), s32 (**)(...), 0xC)(M2C_FIELD(arg0, u8 ***, 0x20));
                }
                {
                    u8 **at_6 = &M2C_FIELD(arg0, u8 **, 0x28);
                    *at_6 = (u8 *) ((s32 *)((u8 *)(temp_r5) + (var_r8 * 4)));
                }
                M2C_FIELD(arg0, s32 **, 0x24) = temp_r5;
                M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((M2C_FIELD(arg0, s32 *, 0x2C) & 0xC0000000) | var_sl);
                goto block_35;
            }
block_34:
            var_sl = M2C_FIELD(arg0, s32 *, 0x2C) & ~0xC0000000;
        }
block_35:
        M2C_FIELD(arg0, u8 **, 0x28) = (u8 *) ((s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x24)) + (var_sl * 4)));
    }
    var_r8_2 = 0;
    if (Ask5(var_r7)) {
        var_r0_3 = 0;
    } else {
        goto block_40;
    }
loop_39:
    var_r7 -= 1;
    temp_r2_2 = (s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x14)) + (var_r0_3 * 4));
    var_r0_3 += 1;
    *temp_r2_2 = -1;
    if (var_r7 != 0) {
        goto loop_39;
    }
block_40:
    var_r5_2 = 0;
    s32 h3 = 0x20;
    if (!(temp_fp <= 0)) {
loop_43:
        temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x54);
        temp_r1_3 = M2C_FIELD(temp_r0_5, s32 *, 0x1C);
        var_r0_4 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) (temp_r0_5 + 0x1C)).m_Data;
        if (!(var_r0_4 == 0)) {
            temp_r1_4 = var_r0_4 + (var_r5_2 * 0x10);
            temp_r0_6 = M2C_FIELD(temp_r1_4, s32 *, h3);
            if (!(temp_r0_6 != 0)) {
                var_r0_4 = 0;
                goto block_50;
            }
            var_r0_4 = temp_r0_6 + (temp_r1_4 + 0x28);
        }
block_50:
        temp_r1_5 = M2C_FIELD(var_r0_4, s32 *, 4);
        var_r7_2 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) (var_r0_4 + 4)).m_Data;
        temp_r0_7 = M2C_FIELD(arg1, u8 **, 8);
        temp_r1_6 = M2C_FIELD(temp_r0_7, s32 *, 0x14);
        var_r0_5 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) (temp_r0_7 + 0x14)).m_Data;
        sp0 = var_r0_5;
        if (!(var_r0_5 == 0)) {
            if (var_r7_2 == 0) {
                goto block_59;
            }
        } else {
block_59:
            goto block_62;
        }
        temp_r0_8 = sub_main_004B2C04(&sp0, var_r7_2, sub_main_002FF220(var_r7_2));
        if (!(temp_r0_8 == 0)) {
            var_r0_6 = (s32) ((temp_r0_8 - sp0) - 0x1C) >> 4;
        } else {
block_62:
            var_r0_6 = -1;
        }
        if (var_r0_6 != -1) {
            var_r8_2 += 1;
            u32 h1 = var_r0_6 * 4;
            u8 * h2 = arg0;
            *((s32 *)((u8 *)(M2C_FIELD(h2, s32 **, 0x14)) + (h1))) = var_r5_2;
            *((s32 *)((u8 *)(M2C_FIELD(h2, s32 **, 0x24)) + (var_r5_2 * 4))) = var_r0_6;
            temp_r2_3 = M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), s32 *, 0x14);
            var_r1_2 = (u8 *) nw::gfx::ResOffsetRef<void>((const s32 *) (M2C_FIELD(arg1, u8 **, 8) + 0x14)).m_Data;
            if (!(var_r1_2 == 0)) {
                temp_r0_9 = var_r1_2 + (var_r0_6 * 0x10);
                temp_r1_8 = M2C_FIELD(temp_r0_9, s32 *, 0x28);
                u8 * h0 = temp_r0_9 + 0x28;
                if (!(temp_r1_8 != 0)) {
                    var_r1_2 = 0;
                    goto block_71;
                }
                var_r1_2 = temp_r1_8 + (h0);
            }
block_71:
            {
                s32 arg2_2 = 0x18;
                temp_r0_10 = M2C_FIELD(var_r1_2, u8 **, arg2_2);
            }
            temp_r1_9 = M2C_FIELD(var_r1_2, u32 *, 0x10);
            switch (temp_r1_9) {
            case 1:
                goto sw0_1;
            case 2:
                goto sw0_2;
            case 3:
                goto sw0_3;
            case 4:
                goto sw0_4;
            case 5:
                goto sw0_5;
            default:
                goto block_73;
            }
block_73: ;
        } else {
            *((s32 *)((u8 *)(M2C_FIELD(arg0, s32 **, 0x24)) + (var_r5_2 * 4))) = -1;
            goto block_86;
sw0_1:
            M2C_FIELD(temp_r0_10, s32 *, 0x2B4) = 0;
            goto block_86;
sw0_2:
            M2C_FIELD(temp_r0_10, s32 *, 0x2B0) = 0;
            M2C_FIELD(temp_r0_10, s32 *, 0x2AC) = 0;
            goto block_86;
sw0_3:
            M2C_FIELD(temp_r0_10, s32 *, 0x2B0) = 0;
            goto block_86;
sw0_4:
            M2C_FIELD(temp_r0_10, s32 *, 0x2D0) = 0;
            goto block_86;
sw0_5:
            M2C_FIELD(temp_r0_10, s32 *, 0x2A8) = 0;
        }
block_86:
        var_r5_2 += 1;
        if (var_r5_2 < temp_fp) {
            goto loop_43;
        }
    }
    M2C_FIELD(arg0, u8 **, 8) = arg1;
    if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x54), s32 *, 0x18) != var_r8_2)) {
        return 0;
    }
    if (!(var_r8_2 != 0)) {
        return 0x80000002;
    }
    return 1;
}
