//@flags: fpreg
//! DllSangoZukan:0x00014940 sub_DllSangoZukan_00014940
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"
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


extern "C" void *sub_DllSangoZukan_00000360(void* dev, u32 i);
extern "C" s32 sub_DllSangoZukan_00000368(...);
extern "C" s32 sub_DllSangoZukan_00000370(...);
extern "C" s32 sub_DllSangoZukan_00000378(...);
extern "C" s32 sub_DllSangoZukan_000003A8(void *, int, int);
extern "C" s32 sub_DllSangoZukan_00000428(void* p, u32 mask, u32 b);
extern "C" s32 sub_DllSangoZukan_00015210(u8 *);







extern s32 data_DllSangoZukan_0002FC9C;

extern "C" s32 sub_DllSangoZukan_00014940(Unk_DllSangoZukan_vtable_00031070 *arg0) {
    s32 h0 = *(s32 *)&arg0->m_1a0;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s0_3;
    f32 temp_s0_4;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 var_s0;
    f32 var_s16;
    s32 temp_fp;
    void *temp_fp_p;
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r3;
    s32 var_r5;
    temp_fp_p = sub_DllSangoZukan_00000360(*M2C_FIELD(((u8 *)arg0), void ***, 0x14), 1);
    sub_DllSangoZukan_00000368(*M2C_FIELD(((u8 *)arg0), s32 **, 0x14), 1);
    sub_DllSangoZukan_00000370(*M2C_FIELD(((u8 *)arg0), s32 **, 0x14), 0);
    u8 * h3 = (u8 *)arg0;
    sub_DllSangoZukan_00000378(*M2C_FIELD(((u8 *)arg0), s32 **, 0x14), 0);
    temp_r5 = sub_DllSangoZukan_00000360(*M2C_FIELD(((u8 *)arg0), void ***, 0x14), 1);
    sub_DllSangoZukan_00000368(*M2C_FIELD(((u8 *)arg0), s32 **, 0x14), 1);
    sub_DllSangoZukan_00000370(*M2C_FIELD((h3), s32 **, 0x14), 0);
    sub_DllSangoZukan_00000378(*M2C_FIELD((h3), s32 **, 0x14), 0);
    if (sub_DllSangoZukan_00000428(temp_r5, 8, 0) == 0) {
    } else {
        var_r5 = 8;
        goto block_3;
    }
    goto block_6;
block_3:
    if (arg0->m_148 == 0) {
        goto block_21;
    }
    arg0->m_148 = 0U;
    (*(s32 *)&arg0->m_18c) = var_r5;
    (*(s32 *)&arg0->m_14c) = 1;
    M2C_FIELD(((h3) + 0x14C), s32 *, 4) = 0;
    if (var_r5 == 0x10) {
        goto block_15;
    }
    goto block_28;
block_6:
    if (sub_DllSangoZukan_00000428(temp_r5, 4, 0) == 0) {
    } else {
        var_r5 = 4;
        goto block_3;
    }
    if (sub_DllSangoZukan_00000428(temp_r5, 2, 0) == 0) {
    } else {
        var_r5 = 2;
        goto block_3;
    }
    if (sub_DllSangoZukan_00000428(temp_r5, 1, 0) == 0) {
    } else {
        var_r5 = 1;
        goto block_3;
    }
    if (sub_DllSangoZukan_00000428(temp_r5, 0x10, 0) == 0) {
    } else {
        var_r5 = 0x10;
        goto block_3;
    }
    goto block_32;
block_15:
    if (sub_DllSangoZukan_000003A8(temp_fp_p, 0x10, 0) == 0) {
        goto block_32;
    }
    if (sub_DllSangoZukan_00015210((h3)) != 0) {
        goto block_32;
    }
    temp_r0 = (*(s32 *)&arg0->m_12c);
    if (!(*(u16 *)((u8 *)M2C_FIELD((h3), s32 **, 0x14) + ((temp_r0 * 4) + 0x6A)) & 0x200)) {
    } else {
        (*(s32 *)&arg0->m_144) = temp_r0;
        (*(s8 *)&arg0->m_140) = 1;
        goto block_20;
    }
    goto block_32;
block_20:
    goto block_83;
block_21:
    if ((*(s32 *)&arg0->m_18c) != var_r5) {
    } else {
        (*(s32 *)&arg0->m_14c) = (s32) ((*(s32 *)&arg0->m_14c) + 1);
        goto block_28;
    }
    if (sub_DllSangoZukan_000003A8(temp_fp_p, 8, 0) == var_r5) {
    } else if (sub_DllSangoZukan_000003A8(temp_fp_p, 4, 0) == var_r5) {
    } else if (sub_DllSangoZukan_000003A8(temp_fp_p, 2, 0) == var_r5) {
    } else {
        if (sub_DllSangoZukan_000003A8(temp_fp_p, 1, 0) != var_r5) {
            goto block_32;
        }
    }
    (*(s32 *)&arg0->m_18c) = var_r5;
    (*(s32 *)&arg0->m_14c) = 1;
    M2C_FIELD(((h3) + 0x14C), s32 *, 4) = 0;
block_28:
    if ((*(s32 *)&arg0->m_194) != 6) {
    } else {
        u32 h2 = *(s32 *)&arg0->m_14c;
        (h2) = 2;
        M2C_FIELD(((h3) + 0x14C), s32 *, 4) = 1;
        goto block_83;
    }
    s32 chk_15210 = sub_DllSangoZukan_00015210((h3));
    var_s16 = 0.0f;
    if (chk_15210 == 0) {
        goto block_33;
    }
    goto block_53;
block_32:
    return 0;
block_33:
    temp_s0 = arg0->m_128;
    if (temp_s0 != 0.0f) {
        goto block_43;
    }
    if (var_r5 == 4) {
    } else {
        if (var_r5 == 1) {
            goto block_39;
        }
        goto block_53;
    }
    if (sub_DllSangoZukan_000003A8(temp_fp_p, 4, 0) != 0) {
        goto block_40;
    }
    goto block_58;
block_39:
    if (sub_DllSangoZukan_000003A8(temp_fp_p, 1, 0) != 0) {
block_40:
        var_r0 = 1;
        temp_s0_2 = (f32) arg0->m_134 - 1.0f;
        arg0->m_130 = temp_s0_2;
        (*(s32 *)&arg0->m_190) = 6;
        arg0->m_19c = 140.0f;
        temp_s1 = arg0->m_128;
        if (temp_s0_2 >= temp_s1) {
            goto block_52;
        }
        if (!(temp_s0_2 >= temp_s1)) {
block_42:
            var_r0 = -1;
            goto block_52;
block_43:
            if (temp_s0 != ((f32) arg0->m_134 - 1.0f)) {
                goto block_53;
            }
            if (var_r5 == 8) {
            } else {
                if (var_r5 == 2) {
                    goto block_49;
                }
                goto block_54;
            }
            if (sub_DllSangoZukan_000003A8(temp_fp_p, 8, 0) != 0) {
                goto block_50;
            }
            goto block_58;
block_49:
            if (sub_DllSangoZukan_000003A8(temp_fp_p, 2, 0) == 0) {
                goto block_58;
            }
block_50:
            {
                f32 *at_15 = &arg0->m_130;
                *at_15 = var_s16;
            }
            (*(s32 *)&arg0->m_190) = 6;
            arg0->m_19c = 140.0f;
            temp_s0_3 = arg0->m_128;
            var_r0 = 1;
            if (temp_s0_3 <= 0.0f) {
                goto block_52;
            }
            if (!(temp_s0_3 <= 0.0f)) {
                goto block_42;
            }
        }
block_52:
        (*(s32 *)&arg0->m_1a0) = var_r0;
        (*(s8 *)&arg0->m_1a4) = 1;
        goto block_83;
block_53:
        if (var_r5 == 8) {
            goto block_58;
        }
block_54:
        if (var_r5 == 4) {
            goto block_58;
        }
        if (var_r5 == 2) {
            goto block_58;
        }
        if (var_r5 == 1) {
            goto block_58;
        }
        goto block_83;
    }
block_58:
    u32 h6 = *(s32 *)&arg0->m_14c;
    temp_r0_2 = (h6);
    if (temp_r0_2 >= 0xB) {
        goto block_70;
    }
    s32 h4 = temp_r0_2;
    if (h4 == 1) {
    } else {
        if ((s32) (h4 - (*(s32 *)&arg0->m_150)) < 0xA) {
            goto block_78;
        }
    }
    (*(s8 *)&arg0->m_1a4) = 1;
    if (var_r5 != 8) {
        (*(s32 *)&arg0->m_150) = temp_r0_2;
    } else {
        (*(s32 *)&arg0->m_150) = temp_r0_2;
        (*(s32 *)&arg0->m_1a0) = 5;
        goto block_69;
    }
    if (var_r5 != 2) {
    } else {
        (*(s32 *)&arg0->m_1a0) = 1;
        goto block_66;
    }
    (*(s32 *)&arg0->m_1a0) = -1;
    if (var_r5 == 4) {
        goto block_69;
    }
block_66:
    var_r0_2 = 7;
    var_s0 = 2.1000001f;
    (*(s32 *)&arg0->m_190) = 5;
block_67:
    arg0->m_19c = var_s0;
block_68:
    arg0->m_130 = (f32) (((*(s32 *)&arg0->m_1a0) * var_r0_2) + (*(s32 *)&arg0->m_12c));
    goto block_78;
block_69:
    var_s0 = 0.3f;
    var_r0_2 = 1;
    (*(s32 *)&arg0->m_190) = 4;
    goto block_67;
block_70:
    if (temp_r0_2 >= 0x33) {
        goto block_85;
    }
    (*(s8 *)&arg0->m_1a4) = 0;
    (*(s32 *)&arg0->m_150) = temp_r0_2;
    if (var_r5 != 8) {
    } else {
        var_r3 = 1;
        (h0) = 1;
        goto block_84;
    }
    if (var_r5 != 2) {
    } else {
        var_r3 = 1;
        (*(s32 *)&arg0->m_1a0) = 1;
        goto block_76;
    }
    var_r3 = -1;
    (*(s32 *)&arg0->m_1a0) = -1;
    if (var_r5 == 4) {
        goto block_84;
    }
block_76:
    (*(s32 *)&arg0->m_190) = 5;
    int kHeldE = 0xE;
    var_r0_3 = (s8)kHeldE;
    arg0->m_19c = (f32) (M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002FC9C) + (temp_r0_2 * 4))), f32 *, -0x2C) * 7.0f);
    for (;;) {
        arg0->m_130 = (f32) ((var_r3 * var_r0_3) + (*(s32 *)&arg0->m_12c));
block_78:
        temp_s1_2 = (f32) arg0->m_134 - 1.0f;
        temp_s0_4 = arg0->m_130;
        if (!(!(temp_s0_4 >= temp_s1_2))) {
            var_s16 = temp_s1_2;
            goto block_82;
        }
        if (!(temp_s0_4 > 0.0f)) {
            goto block_82;
        }
        var_s16 = temp_s0_4;
block_82:
        arg0->m_130 = var_s16;
block_83:
        return 1;
block_84:
        u32 * h1 = &arg0->m_190;
        (*(s32 *)h1) = 4;
        var_r0_3 = 2;
        arg0->m_19c = (f32) M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002FC9C) + (temp_r0_2 * 4))), f32 *, -0x2C);
        continue;
block_85:
        s32 h5 = 4;
        (*(s8 *)&arg0->m_1a4) = 0;
        (*(s32 *)&arg0->m_150) = temp_r0_2;
        if (var_r5 != 8) {
        } else {
            (*(s32 *)&arg0->m_1a0) = 1;
            goto block_91;
        }
        if (var_r5 != 2) {
        } else {
            (*(s32 *)&arg0->m_1a0) = 1;
            goto block_90;
        }
        (*(s32 *)&arg0->m_1a0) = -1;
        if (var_r5 == h5) {
            goto block_91;
        }
block_90:
        (*(s32 *)&arg0->m_190) = 5;
        var_r0_2 = kHeldE;
        arg0->m_19c = 7.0f;
        goto block_68;
block_91:
        (*(s32 *)&arg0->m_190) = h5;
        var_r0_2 = 2;
        arg0->m_19c = 1.0f;
        goto block_68;
    }
}
