//@flags: fpreg
//! DllSangoZukan:0x0001A530 sub_DllSangoZukan_0001A530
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


extern "C" s32 sub_DllSangoZukan_00000358(int, int, int);
extern "C" s32 sub_DllSangoZukan_00000360(void* dev, u32 i);
extern "C" s32 sub_DllSangoZukan_00000368(...);
extern "C" s32 sub_DllSangoZukan_00000370(...);
extern "C" s32 *sub_DllSangoZukan_00000378(...);
extern "C" s32 sub_DllSangoZukan_00000380(void* p);
extern "C" s32 sub_DllSangoZukan_00000388(s32 *);
extern "C" s32 sub_DllSangoZukan_00000390(s32 *, u16 *, u16 *);
extern "C" s32 sub_DllSangoZukan_00000398(void* p);
extern "C" s32 sub_DllSangoZukan_000003A8(s32, int, int);
extern "C" s32 sub_DllSangoZukan_000003B0(s32, int);
extern "C" s32 sub_DllSangoZukan_000003B8(s32, int, int);
extern "C" u16 sub_DllSangoZukan_000004A8(s32 *);
extern "C" u16 sub_DllSangoZukan_000004B0(s32 *);
extern "C" s32 sub_DllSangoZukan_000004B8(s32 *);
extern "C" s32 sub_DllSangoZukan_000004D0(u32 v);
extern "C" s32 sub_DllSangoZukan_000009D0(void* p);
extern "C" s32 sub_DllSangoZukan_00014940(u8 *);
extern "C" s32 sub_DllSangoZukan_00014F10(u8 *);
extern "C" s32 sub_DllSangoZukan_000150FC(u8 *);
extern "C" s32 sub_DllSangoZukan_00015210(u8 *);
extern "C" s32 sub_DllSangoZukan_000184C8(s32, u16, u32, s32, f32 *);
extern "C" s32 sub_DllSangoZukan_0002A3B8(u8 *, u16, int);























extern "C" void sub_DllSangoZukan_0001A530(u8 *arg0) {
    s32 *sp4;
    s32 sp10;
    u16 sp8;
    f32 sp14;
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s1_3;
    s32 *temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r7;
    s32 var_r1;
    s32 var_r1_2;
    u16 temp_r0_3;
    u16 var_r7;
    u16 var_r8;
    u32 temp_r0;
    u32 temp_r0_13;
    u32 var_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    s32 kept = 2;
    sub_DllSangoZukan_00000360(*M2C_FIELD(arg0, void ***, 0x284), 1);
    sub_DllSangoZukan_00000368(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x284), s32 *, 0), 1);
    sub_DllSangoZukan_00000370(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x284), s32 *, 0), 0);
    sp4 = sub_DllSangoZukan_00000378(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x284), s32 *, 0), 0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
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
    case 6:
        goto sw0_6;
    case 7:
        goto sw0_7;
    default:
        return;
    }
block_2:
    return;
sw0_0:
    temp_r0_2 = M2C_FIELD(arg0, s32 **, 0x284);
    if (!(M2C_FIELD(temp_r0_2, s32 *, 0xBFC) == 2)) {
        if (M2C_FIELD(arg0, s32 *, 0x314) == 1) {
            goto block_15;
        }
        M2C_FIELD(arg0, u8 *, 0x30C) = 0;
        M2C_FIELD(arg0, s32 *, 0x308) = 4;
        M2C_FIELD((arg0 + 0x308), s32 *, 8) = 0;
    }
    return;
block_15:
    if (!(M2C_FIELD(arg0, s8 *, 0x31C) == 0)) {
        if (!(M2C_FIELD(arg0, u8 *, 0x2F3) != 5)) {
            M2C_FIELD(arg0, u8 *, 0x2F3) = 6U;
        }
        M2C_FIELD(arg0, u8 *, 0x31C) = 0U;
    }
    M2C_FIELD(temp_r0_2, s32 *, 0xBFC) = 0;
    sp14 = 0.0f;
    var_r8 = 0;
    var_r7 = 0;
    sp10 = 0;
    if (!(sub_DllSangoZukan_00000388(sp4) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x328) = 0;
    } else {
        var_r8 = sub_DllSangoZukan_000004A8(sp4);
        var_r7 = sub_DllSangoZukan_000004B0(sp4);
        if (!(sub_DllSangoZukan_000004B8(sp4) == 0)) {
            M2C_FIELD(arg0, s32 *, 0x328) = 0;
            u16 var_r8_in = var_r8;
            u8 * arg0_in = arg0;
            M2C_FIELD(arg0_in, u16 *, 0x32C) = var_r8_in;
            M2C_FIELD(arg0_in, u16 *, 0x32E) = var_r7;
        }
        M2C_FIELD(arg0, s32 *, 0x328) = (s32) (M2C_FIELD(arg0, s32 *, 0x328) + 1);
    }
    if (!(sub_DllSangoZukan_00000380(M2C_FIELD(arg0, void **, 0x320)) != 0)) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x328) <= 0) {
        } else {
            temp_r0_3 = M2C_FIELD(arg0, u16 *, 0x32E);
            if ((u32) temp_r0_3 <= 0x14U) {
                M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x284), s32 *, 0xBFC) = 1;
                return;
            }
            if ((u32) temp_r0_3 >= 0xD2U) {
                M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x284), s32 *, 0xBFC) = 1;
                return;
            }
        }
    }
    if (sub_DllSangoZukan_00015210(M2C_FIELD(arg0, u8 **, 0x2E4)) != 0) {
        goto block_44;
    }
    temp_r0_4 = sub_DllSangoZukan_00000398(M2C_FIELD(arg0, void **, 0x320));
    int kHeldA = 0xA;
    switch (temp_r0_4) {
    default:
        if (temp_r0_4 == 2) {
            return;
        }
        if ((u32) (M2C_FIELD(arg0, s32 *, 0x328) - 1) >= 0xEU) {
            return;
        }
        if (!((u32) ((M2C_FIELD(arg0, u16 *, 0x32C) - var_r8) + 0xA) >= 0x15U)) {
            temp_r0_5 = M2C_FIELD(arg0, u16 *, 0x32E) - var_r7;
            if (temp_r0_5 < -0xA) {
            } else {
                if (temp_r0_5 <= kHeldA) {
                    return;
                }
            }
        }
        sub_DllSangoZukan_000004D0(M2C_FIELD(arg0, s32 *, 0x320));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E4), s8 *, 0x148) = 1;
        sub_DllSangoZukan_000150FC(M2C_FIELD(arg0, u8 **, 0x2E4));
        var_r0 = 5;
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
            goto block_88;
        case 3:
            temp_r0_6 = sub_DllSangoZukan_000009D0(M2C_FIELD(arg0, void **, 0x320));
            if (temp_r0_6 == 4) {
                goto block_108;
            }
            temp_r0_7 = M2C_FIELD(arg0, u8 **, 0x2E4);
            temp_s0 = (f32) M2C_FIELD((arg0 + (temp_r0_6 * 0x44)), f32 *, 0x50);
            M2C_FIELD(temp_r0_7, f32 *, 0x130) = temp_s0;
            M2C_FIELD(temp_r0_7, s32 *, 0x190) = 7;
            const f32 &c = 0.5f;
            M2C_FIELD(temp_r0_7, f32 *, 0x19C) = c;
            temp_s1 = M2C_FIELD(temp_r0_7, f32 *, 0x128);
            var_r1 = 1;
            if (!(!(temp_s1 > temp_s0))) {
                if (!(temp_s1 > temp_s0)) {
                } else {
                    var_r1 = -1;
                }
            }
            M2C_FIELD(temp_r0_7, s32 *, 0x1A0) = var_r1;
            M2C_FIELD(temp_r0_7, s8 *, 0x1A4) = 1;
            var_r0 = 6;
            if (M2C_FIELD(arg0, u32 *, 8) != 0) {
                goto block_88;
            }
        }
block_43:
        M2C_FIELD(arg0, u32 *, 8) = var_r0;
        M2C_FIELD(arg0, u32 *, 0xC) = var_r0;
        return;
    case 0:
block_44:
        if (!((s32) M2C_FIELD(arg0, s32 *, 0x328) <= 0)) {
            if (!(sub_DllSangoZukan_0002A3B8(M2C_FIELD(arg0, u8 **, 0x2E4), var_r8, (u32) var_r7) == 0)) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E4), s8 *, 0x148) = 1;
                sub_DllSangoZukan_00014F10(M2C_FIELD(arg0, u8 **, 0x2E4));
                var_r0 = 1;
                if (M2C_FIELD(arg0, u32 *, 8) == 0) {
                    goto block_43;
                }
                goto block_88;
            }
            sp4 = &sp10;
            if (!(sub_DllSangoZukan_000184C8(M2C_FIELD(arg0, s32 *, 0x330), var_r8, (u32) var_r7, 0, &sp14) == 0)) {
                temp_r0_8 = M2C_FIELD(arg0, u8 **, 0x2E4);
                var_r1_2 = 1;
                M2C_FIELD(temp_r0_8, f32 *, 0x130) = sp14;
                M2C_FIELD(temp_r0_8, s32 *, 0x190) = 0xA;
                M2C_FIELD(temp_r0_8, f32 *, 0x19C) = 140.0f;
                temp_s1_2 = M2C_FIELD(temp_r0_8, f32 *, 0x128);
                if (!(sp14 >= temp_s1_2)) {
                    if (sp14 >= temp_s1_2) {
                    } else {
                        var_r1_2 = -1;
                    }
                }
                M2C_FIELD(temp_r0_8, s32 *, 0x1A0) = var_r1_2;
                M2C_FIELD(temp_r0_8, s8 *, 0x1A4) = 1;
                var_r0 = 4;
                if (M2C_FIELD(arg0, u32 *, 8) == 0) {
                    goto block_43;
                }
                goto block_88;
            }
            if (!((u32) (var_r8 - 0x82) > 0xB4U)) {
                if ((u32) var_r7 < 0x14U) {
                    goto block_59;
                }
                if ((u32) var_r7 > 0xD2U) {
                    goto block_59;
                }
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E4), s8 *, 0x148) = 1;
                sub_DllSangoZukan_000150FC(M2C_FIELD(arg0, u8 **, 0x2E4));
                var_r0 = 5;
                if (M2C_FIELD(arg0, u32 *, 8) != 0) {
                    goto block_88;
                }
                goto block_43;
            }
block_59:
            var_r0 = 7;
            if (M2C_FIELD(arg0, u32 *, 8) == 0) {
                goto block_43;
            }
            goto block_88;
        }
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x2E4);
        temp_r7 = sub_DllSangoZukan_00000360(*M2C_FIELD(temp_r5, void ***, 0x14), 1);
        sub_DllSangoZukan_00000368(*M2C_FIELD(temp_r5, s32 **, 0x14), 1);
        sub_DllSangoZukan_00000370(*M2C_FIELD(temp_r5, s32 **, 0x14), 0);
        sub_DllSangoZukan_00000378(*M2C_FIELD(temp_r5, s32 **, 0x14), 0);
        if (!(sub_DllSangoZukan_000003B8(temp_r7, 8, 0) != 0)) {
            if (sub_DllSangoZukan_000003B8(temp_r7, 4, 0) != 0) {
                goto block_66;
            }
            if (sub_DllSangoZukan_000003B8(temp_r7, 2, 0) != 0) {
                goto block_66;
            }
            if (sub_DllSangoZukan_000003B8(temp_r7, 1, 0) != 0) {
                goto block_66;
            }
            if (sub_DllSangoZukan_000003A8(temp_r7, 0x10, 0) == 0) {
                goto block_71;
            }
        }
block_66:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x2E4), s8 *, 0x148) = 1;
        sub_DllSangoZukan_00014940(M2C_FIELD(arg0, u8 **, 0x2E4));
        temp_r0_9 = M2C_FIELD(arg0, u8 **, 0x2E4);
        if (!(M2C_FIELD(temp_r0_9, u8 *, 0x140) == 0)) {
            break;
        }
        goto block_73;
    }
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x284), s16 *, 0xBD0) = (s16) M2C_FIELD(temp_r0_9, s32 *, 0x144);
    sub_DllSangoZukan_000003B0(M2C_FIELD(arg0, s32 *, 0x320), 4);
    var_r0 = 3;
    if (M2C_FIELD(arg0, u32 *, 8) == 0) {
        goto block_43;
    }
    goto block_88;
block_71:
    if (sub_DllSangoZukan_00015210(M2C_FIELD(arg0, u8 **, 0x2E4)) != 0) {
        return;
    }
block_72:
    M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x284), s32 *, 0xBFC) = 1;
    return;
block_73:
    var_r0 = 2;
    if (M2C_FIELD(arg0, u32 *, 8) != 0) {
        goto block_88;
    }
    goto block_43;
sw0_1:
    if (sub_DllSangoZukan_00014F10(M2C_FIELD(arg0, u8 **, 0x2E4)) != 0) {
        return;
    }
    temp_r0_10 = M2C_FIELD(arg0, u8 **, 0x2E4);
    if (!(!(!(M2C_FIELD(temp_r0_10, u8 *, 0x140) == 0)))) {
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x284), s16 *, 0xBD0) = (s16) M2C_FIELD(temp_r0_10, s32 *, 0x144);
        const s32 &k = 0;
        sub_DllSangoZukan_00000358(0x60001, k, -1);
        M2C_FIELD(arg0, s32 *, 0x308) = kept;
        M2C_FIELD((arg0 + 0x308), s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0x310) = 0;
        M2C_FIELD((arg0 + 0x310), s32 *, 4) = 2;
        return;
    }
    if (M2C_FIELD(arg0, u32 *, 8) != 0) {
        s32 var_r1_3;
        u16 spC;
block_81:
        M2C_FIELD(arg0, u32 *, 0xC) = M2C_FIELD(arg0, u32 *, 8);
        goto block_111;
block_82:
        M2C_FIELD(arg0, s32 *, 0x328) = 0;
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x284), s32 *, 0xBFC) = 1;
        return;
sw0_2:
        if (sub_DllSangoZukan_00014940(M2C_FIELD(arg0, u8 **, 0x2E4)) != 0) {
            temp_r0_11 = M2C_FIELD(arg0, u8 **, 0x2E4);
            if (!(!(M2C_FIELD(temp_r0_11, u8 *, 0x140) == 0))) {
                return;
            }
            M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x284), s16 *, 0xBD0) = (s16) M2C_FIELD(temp_r0_11, s32 *, 0x144);
            sub_DllSangoZukan_000003B0(M2C_FIELD(arg0, s32 *, 0x320), 4);
            var_r0 = 3;
            if (M2C_FIELD(arg0, u32 *, 8) == 0) {
                goto block_43;
            }
block_88:
            M2C_FIELD(arg0, u32 *, 0xC) = M2C_FIELD(arg0, u32 *, 8);
            goto block_43;
        }
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
            goto block_81;
        }
        M2C_FIELD(arg0, u32 *, 8) = 0U;
        goto block_82;
sw0_3:
        if (sub_DllSangoZukan_00000398(M2C_FIELD(arg0, void **, 0x320)) != 3) {
            return;
        }
        goto block_108;
sw0_4:
        sp14 = 0.0f;
        sp10 = 0;
        spC = 0;
        sp8 = 0;
        if (!(sub_DllSangoZukan_00000388(sp4) == 0)) {
            sub_DllSangoZukan_00000390(sp4, &sp8, &spC);
            sp4 = &sp10;
            if (!(sub_DllSangoZukan_000184C8(M2C_FIELD(arg0, s32 *, 0x330), sp8, (u32) spC, 1, &sp14) == 0)) {
                temp_r0_12 = M2C_FIELD(arg0, u8 **, 0x2E4);
                var_r1_3 = 1;
                M2C_FIELD(temp_r0_12, f32 *, 0x130) = sp14;
                M2C_FIELD(temp_r0_12, s32 *, 0x190) = 0xA;
                M2C_FIELD(temp_r0_12, f32 *, 0x19C) = 140.0f;
                temp_s1_3 = M2C_FIELD(temp_r0_12, f32 *, 0x128);
                if (!(sp14 >= temp_s1_3)) {
                    if (sp14 >= temp_s1_3) {
                    } else {
                        var_r1_3 = -1;
                    }
                }
                M2C_FIELD(temp_r0_12, s32 *, 0x1A0) = var_r1_3;
                M2C_FIELD(temp_r0_12, s8 *, 0x1A4) = 1;
                return;
            }
            if (M2C_FIELD(arg0, u32 *, 8) != 0) {
                goto block_81;
            }
            M2C_FIELD(arg0, u32 *, 8) = 0U;
            goto block_82;
        }
        temp_r0_13 = M2C_FIELD(arg0, u32 *, 8);
        M2C_FIELD(arg0, u32 *, 8) = 0U;
        if (!(temp_r0_13 == 0)) {
            M2C_FIELD(arg0, u32 *, 0xC) = temp_r0_13;
        }
        goto block_82;
sw0_5:
        if (sub_DllSangoZukan_000150FC(M2C_FIELD(arg0, u8 **, 0x2E4)) != 0) {
            return;
        }
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
            goto block_81;
        }
        goto block_111;
sw0_6:
        if (sub_DllSangoZukan_00015210(M2C_FIELD(arg0, u8 **, 0x2E4)) != 0) {
            return;
        }
block_108:
        temp_r4 = arg0 + 0x308;
        M2C_FIELD(arg0, s32 *, 0x308) = 4;
        temp_r4_2 = temp_r4 + 4;
        M2C_FIELD(temp_r4, s32 *, 4) = 0;
        M2C_FIELD(temp_r4_2, s32 *, 4) = 0;
        M2C_FIELD((temp_r4_2 + 4), s32 *, 4) = 2;
        return;
sw0_7:
        if (sub_DllSangoZukan_00000388(sp4) != 0) {
            return;
        }
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
            goto block_81;
        }
    }
block_111:
    M2C_FIELD(arg0, u32 *, 8) = 0U;
    goto block_82;
}
