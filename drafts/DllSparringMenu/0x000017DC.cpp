//@flags: fpreg
//! DllSparringMenu:0x000017DC sub_DllSparringMenu_000017DC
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


extern "C" s32 sub_DllSparringMenu_00000190(s32, int, int, int);
extern "C" s32 sub_DllSparringMenu_00000198(s32, int, int, int);
extern "C" s32 sub_DllSparringMenu_000001A0(s32, s32, int);
extern "C" s32 sub_DllSparringMenu_00000200(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllSparringMenu_00000228(...);
extern "C" s32 sub_DllSparringMenu_00000300(s32, int);
extern "C" s32 sub_DllSparringMenu_00000318(...);
extern "C" s32 sub_DllSparringMenu_00000320(...);
extern "C" s32 sub_DllSparringMenu_00000338(s32);
extern "C" s32 sub_DllSparringMenu_00000340(s32, int);
extern "C" s32 sub_DllSparringMenu_00000348(...);
extern "C" s32 sub_DllSparringMenu_00000350(s32);
extern "C" s32 sub_DllSparringMenu_00000358(s32, int, int, M2C_UNK32 *);
extern "C" s32 sub_DllSparringMenu_00000360(void* p);
extern "C" s32 sub_DllSparringMenu_00000368(...);
extern "C" s32 sub_DllSparringMenu_00000370(u8 *, s32);
extern "C" s32 sub_DllSparringMenu_00000378(int, int, int, s32);
extern "C" s32 sub_DllSparringMenu_00000380(s32, int, int);
extern "C" s32 sub_DllSparringMenu_00000388(int, int, int, s32);
extern "C" s32 sub_DllSparringMenu_00000390(int, int, s32, s32 *);
extern "C" s32 sub_DllSparringMenu_00000398(s32);
extern "C" s32 sub_DllSparringMenu_000003A0(s32);
extern "C" s32 sub_DllSparringMenu_000003A8(s32);
extern "C" s32 sub_DllSparringMenu_000003B0(s32, int);
extern "C" s32 sub_DllSparringMenu_000003B8(s32, int);
extern "C" s32 sub_DllSparringMenu_000003C0(s32, int, s32);
extern "C" s32 sub_DllSparringMenu_00002A44(u8 *, s32);
extern "C" s32 sub_DllSparringMenu_00003108(u8 *, int);
extern "C" s32 sub_DllSparringMenu_00003294(u8 *, s32);





























static __forceinline void Piece1(u8 *arg0, s32 val1) { M2C_FIELD ( M2C_FIELD ( arg0 , u8 * * , 0x18 ) , s8 * , 1 ) = 0 ; M2C_FIELD ( arg0 , s32 * , 0x20 ) = 6 ; sub_DllSparringMenu_00000378 ( 2 , 0 , 8 , 0 ) ; M2C_FIELD ( arg0 , s32 * , 0x24 ) = val1 ; }
static __forceinline void Piece2(u8 *arg0, s32 val2) { sub_DllSparringMenu_00000378 ( 2 , 0 , 8 , 0 ) ; M2C_FIELD ( arg0 , s32 * , 0x24 ) = val2 ; }
extern "C" s32 sub_DllSparringMenu_000017DC(u8 *arg0) {
    M2C_UNK32 sp0[3];
    s32 var_r1;
    s32 var_r6;
    s32 temp_fp;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r1_2;
    s32 temp_r5_3;
    s32 temp_r5_5;
    s32 temp_r5_7;
    s32 temp_r5_9;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0_2;
    u32 temp_r0_5;
    u32 temp_r2;
    u8 temp_r0_2;
    u8 **temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r5_2;
    u8 *temp_r5_4;
    u8 *temp_r5_6;
    u8 *temp_r5_8;
    u8 *var_r0;
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x28);
    temp_r2 = M2C_FIELD(arg0, u32 *, 0x54);
    temp_r0 = M2C_FIELD(temp_r1, u8 **, 0);
    temp_r5 = M2C_FIELD(temp_r0, u8 ***, 0x1C);
    temp_fp = M2C_FIELD(temp_r0, s32 *, 4);
    temp_r0_2 = M2C_FIELD(temp_r0, u8 *, 0x24);
    switch (temp_r2) {
    case 0:
        goto sw1_0;
    case 1:
        goto sw1_1;
    case 6:
        goto sw1_6;
    case 2:
        goto sw1_2;
    case 3:
        goto sw1_3;
    case 4:
        goto sw1_4;
    case 5:
        goto sw1_5;
    default:
        goto block_2;
    }
block_2:
    goto block_106;
sw1_0:
    var_r6 = 0;
    if (!(sub_DllSparringMenu_00000338(M2C_FIELD(arg0, s32 *, 4)) != 1)) {
        var_r6 = 0x9B;
        M2C_FIELD(arg0, u8 *, 0x71) = 1U;
    } else {
        if (!(sub_DllSparringMenu_00000338(M2C_FIELD(arg0, s32 *, 4)) != 2)) {
            var_r6 = 0xA0;
            goto block_20;
        }
        if (!(sub_DllSparringMenu_00000338(M2C_FIELD(arg0, s32 *, 4)) != 5)) {
            var_r6 = 0xA2;
            goto block_20;
        }
        M2C_FIELD(arg0, u32 *, 0x54) = 2U;
    }
block_18:
    if (M2C_FIELD(arg0, u8 *, 0x71) != 0) {
        sub_DllSparringMenu_00003108(arg0, 1);
        sub_DllSparringMenu_000001A0(temp_fp, M2C_FIELD(arg0, s32 *, 0xC), var_r6);
        M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32), 0x10)(temp_r5, M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, u32 *, 0x54) = 1U;
        goto block_106;
block_20:
        M2C_FIELD(arg0, u8 *, 0x71) = 1U;
        goto block_18;
sw1_1:
sw1_6:
        if (temp_r0_2 == 0) {
            if (!(sub_DllSparringMenu_00000340(M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 4), s32 *, 0x10), 0) & 0x30)) {
                if (sub_DllSparringMenu_00000348(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 4), s32 *, 0x14)) == 0) {
                    goto block_106;
                }
            }
            sub_DllSparringMenu_00003108(arg0, 0);
            if (M2C_FIELD(arg0, u32 *, 0x54) == 1) {
                if (sub_DllSparringMenu_00000338(M2C_FIELD(arg0, s32 *, 4)) != 1) {
                    sub_DllSparringMenu_00000350(M2C_FIELD(arg0, s32 *, 4));
                }
                if (!(sub_DllSparringMenu_00000338(M2C_FIELD(arg0, s32 *, 4)) < 5)) {
                    M2C_FIELD(arg0, u8 *, 0x71) = 0U;
                } else {
                    if (!(sub_DllSparringMenu_00000338(M2C_FIELD(arg0, s32 *, 4)) != 1)) {
                        sp0[0] = 0;
                        sp0[1] = 0xC1A00000;
                    } else {
                        sp0[0] = 0x430C0000;
                        sp0[1] = 0xC2D20000;
                    }
                    M2C_UNK32 *sp0_at = sp0;
                    M2C_FIELD(sp0_at, f32 *, 0x8) = 0.0f;
                    temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0);
                    const s32 &k_11 = 0x13D;
                    sub_DllSparringMenu_00000200(M2C_FIELD(temp_r5_2, void **, 4), 4, k_11, 1);
                    sub_DllSparringMenu_00000358(M2C_FIELD(temp_r5_2, s32 *, 4), 4, 0x13D, sp0_at);
                }
                if (!(sub_DllSparringMenu_00000338(M2C_FIELD(arg0, s32 *, 4)) != 6)) {
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s8 *, 2) = 1;
                    sub_DllSparringMenu_00000300(M2C_FIELD(arg0, s32 *, 4), 1);
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0xC) = 1;
                    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x10) = 1;
                    sub_DllSparringMenu_00000318(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0), s32 *, 0xC), 0);
                    sub_DllSparringMenu_00000320(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 4), s32 *, 0x18), 0);
                    M2C_FIELD(arg0, u32 *, 0x54) = 0U;
                    return 5;
                }
            }
block_37:
            M2C_FIELD(arg0, u32 *, 0x54) = 2U;
            goto block_106;
sw1_2:
            if (sub_DllSparringMenu_00000360(M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 4), void **, 0x18)) == 0) {
                if (sub_DllSparringMenu_00000368(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 4), s32 *, 0x10), 0x100) != 0) {
                    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x28);
                    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), u8 **, 0xC), s32 *, 0x88) != 0) {
                        goto block_44;
                    }
                    if ((s32) M2C_FIELD(arg0, s32 *, 0x48) <= 1) {
                        goto block_44;
                    }
                    M2C_FIELD(arg0, s32 *, 0x104) = 0x11;
                    var_r1 = 0x10;
                    var_r0 = M2C_FIELD(M2C_FIELD(temp_r0_3, u8 **, 0), u8 **, 0xC);
block_43:
                    sub_DllSparringMenu_00000370(var_r0, var_r1);
                    goto block_48;
                }
block_44:
                if (!(sub_DllSparringMenu_00000368(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 4), s32 *, 0x10), 0x200) == 0)) {
                    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x28);
                    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), u8 **, 0xC), s32 *, 0x88) != 0) {
                        goto block_48;
                    }
                    if ((s32) M2C_FIELD(arg0, s32 *, 0x48) <= 1) {
                        goto block_48;
                    }
                    M2C_FIELD(arg0, s32 *, 0x104) = 0x12;
                    var_r1 = 0x11;
                    var_r0 = M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), u8 **, 0xC);
                    goto block_43;
                }
            }
block_48:
            temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x104) - 0xE;
            switch (temp_r0_5) {
            case 2:
                goto sw2_2;
            case 3:
                goto sw2_3;
            case 0:
                goto sw2_0;
            case 4:
                goto sw2_4;
            case 1:
                goto sw2_1;
            case 5:
                goto sw2_5;
            default:
                goto block_50;
            }
block_50:
            goto block_71;
sw2_2:
            if (M2C_FIELD(arg0, u8 *, 0x71) != 0) {
                if (sub_DllSparringMenu_00000338(M2C_FIELD(arg0, s32 *, 4)) != 2) {
                    goto block_62;
                }
                sub_DllSparringMenu_00000350(M2C_FIELD(arg0, s32 *, 4));
            }
block_62:
            sub_DllSparringMenu_00000318(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0), s32 *, 0xC), 0);
            s32 kept = 2;
            sub_DllSparringMenu_00000320(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 4), s32 *, 0x18), 0);
            Piece1(arg0, 1);
            return kept;
sw2_3:
            temp_r5_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0), s32 *, 0xC);
            sub_DllSparringMenu_00000380(temp_r5_3, 0x10, -1);
            sub_DllSparringMenu_00000380(temp_r5_3, 0x11, -1);
sw2_0:
            temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
            M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_6;
            if (!(temp_r0_6 >= 0)) {
                M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) - 1);
            }
            M2C_FIELD(arg0, s32 *, 0x58) = 8;
            temp_r5_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0);
            {
                int k0 = 1;
                int k1 = 8;
                int k2 = 0;
                sub_DllSparringMenu_00000190(M2C_FIELD(temp_r5_4, s32 *, 4), k0, k1, k2);
            }
            sp0[0] = 1;
            const s32 &k = 1;
            const s32 &k_2 = 8;
            const s32 &k_3 = 1;
            sub_DllSparringMenu_00000198(M2C_FIELD(temp_r5_4, s32 *, 4), k, k_2, k_3);
            M2C_FIELD(arg0, u32 *, 0x54) = 4U;
            sub_DllSparringMenu_00000388(0x1000DD, 0, -1, 0);
            goto block_106;
sw2_4:
            temp_r5_5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0), s32 *, 0xC);
            sub_DllSparringMenu_00000380(temp_r5_5, 0x10, -1);
            sub_DllSparringMenu_00000380(temp_r5_5, 0x11, -1);
sw2_1:
            temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
            M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_7;
            if (!(temp_r0_7 < (s32) M2C_FIELD(arg0, s32 *, 0x48))) {
                M2C_FIELD(arg0, s32 *, 0x44) = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x58) = 6;
            temp_r5_6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0);
            sub_DllSparringMenu_00000190(M2C_FIELD(temp_r5_6, s32 *, 4), 1, 6, 0);
            sp0[0] = 1;
            const s32 &k_4 = 1;
            const s32 &k_5 = 6;
            const s32 &k_6 = 1;
            sub_DllSparringMenu_00000198(M2C_FIELD(temp_r5_6, s32 *, 4), k_4, k_5, k_6);
            M2C_FIELD(arg0, u32 *, 0x54) = 4U;
            sub_DllSparringMenu_00000388(0x1000DD, 0, -1, 0);
            goto block_106;
block_71:
            if (!(sub_DllSparringMenu_00000338(M2C_FIELD(arg0, s32 *, 4)) == 1)) {
                if (M2C_FIELD(arg0, u8 *, 0x71) == 0) {
                    goto block_74;
                }
            } else {
block_74:
                goto block_76;
            }
            sub_DllSparringMenu_00003108(arg0, 1);
            sub_DllSparringMenu_000001A0(temp_fp, M2C_FIELD(arg0, s32 *, 0xC), 0xA1);
            M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32), 0x10)(temp_r5, M2C_FIELD(arg0, s32 *, 0xC));
            M2C_FIELD(arg0, u32 *, 0x54) = 6U;
            M2C_FIELD((arg0 + 0x54), s32 *, 4) = 0x1E;
            goto block_106;
block_76:
            temp_r0_8 = M2C_FIELD(arg0, s32 *, 0x104);
            if (!(temp_r0_8 == 0)) {
                if (temp_r0_8 == 7) {
                    goto block_79;
                }
            } else {
block_79:
                var_r0_2 = 0;
                goto block_83;
            }
            if (!((u32) (temp_r0_8 - 1) > 5U)) {
                var_r0_2 = temp_r0_8 - 1;
            } else {
                var_r0_2 = temp_r0_8 - 8;
            }
block_83:
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x4C);
            if (!(temp_r1_2 == var_r0_2)) {
                if (M2C_FIELD(arg0, u8 *, 0x100) == 3) {
                    goto block_89;
                }
            }
            if (temp_r1_2 == -1) {
                goto block_106;
            }
            if (temp_r1_2 != var_r0_2) {
                goto block_106;
            }
            if (M2C_FIELD(arg0, u8 *, 0x100) != 2) {
                goto block_106;
            }
            goto block_92;
block_89:
            if (!(M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x44) * 0x14)), s32 *, 0x80) & (1 << var_r0_2))) {
                sub_DllSparringMenu_00003108(arg0, 1);
                sub_DllSparringMenu_000001A0(temp_fp, M2C_FIELD(arg0, s32 *, 0xC), 0x81);
                M2C_FIELD(*temp_r5, s32 (**)(u8 **, s32), 0x10)(temp_r5, M2C_FIELD(arg0, s32 *, 0xC));
                var_r0_2 = -1;
                M2C_FIELD(arg0, u32 *, 0x54) = 3U;
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = var_r0_2;
            sub_DllSparringMenu_00002A44(arg0, M2C_FIELD(arg0, s32 *, 0x44));
            goto block_106;
block_92:
            s32 * arg3_402 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 **, 0x1C);
            sp0[0] = 0;
            sp0[1] = 0;
            s32 arg2_402 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x20);
            const s32 &k_12 = 0x35;
            sub_DllSparringMenu_00000390(k_12, 0, arg2_402, arg3_402);
            sub_DllSparringMenu_00000228(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 **, 0x1C) + 0x1C800 + 0xD4, 0x42);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s8 *, 1) = 1;
            {
                s32 *at_26 = &M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 8);
                *at_26 = (s32) M2C_FIELD(arg0, s32 *, 0x50);
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x3C) = (s32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x44) * 0x14)), s32 *, 0x84);
            temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x20);
            temp_r5_7 = sub_DllSparringMenu_00000398(temp_r7);
            if (!(sub_DllSparringMenu_000003A0(temp_r7) == 4)) {
                if (sub_DllSparringMenu_000003A8(temp_r7) != 0) {
                    goto block_96;
                }
                if (temp_r5_7 == 0) {
                    goto block_96;
                }
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x40) = temp_r5_7;
                sub_DllSparringMenu_000003B0(temp_r7, 0);
                sub_DllSparringMenu_000003B8(temp_r7, 0);
            } else {
block_96:
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x40) = 0;
            }
            sub_DllSparringMenu_00000318(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0), s32 *, 0xC), 0);
            sub_DllSparringMenu_00000320(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 4), s32 *, 0x18), 0);
            sub_DllSparringMenu_00000388(0x1000F6, 0, -1, 0);
            M2C_FIELD(arg0, s32 *, 0x20) = 6;
            Piece2(arg0, 1);
            return 2;
sw1_3:
            if (!(temp_r0_2 != 0)) {
                if (!(sub_DllSparringMenu_00000340(M2C_FIELD(M2C_FIELD(temp_r1, u8 **, 4), s32 *, 0x10), 0) & 0x30)) {
                    if (sub_DllSparringMenu_00000348(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 4), s32 *, 0x14)) == 0) {
                        goto block_106;
                    }
                }
                sub_DllSparringMenu_00003108(arg0, 0);
                M2C_FIELD(arg0, u32 *, 0x54) = 2U;
                goto block_106;
sw1_4:
                if (sub_DllSparringMenu_000003C0(temp_fp, 1, M2C_FIELD(arg0, s32 *, 0x58)) == 0) {
                    goto block_106;
                }
                temp_r6 = M2C_FIELD(arg0, s32 *, 0x58) + 1;
                M2C_FIELD(arg0, s32 *, 0x58) = temp_r6;
                temp_r5_8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0);
                const s32 &k_7 = 1;
                const s32 &k_8 = 0;
                sub_DllSparringMenu_00000190(M2C_FIELD(temp_r5_8, s32 *, 4), k_7, temp_r6, k_8);
                sp0[0] = 1;
                const s32 &k_9 = 1;
                const s32 &k_10 = 1;
                sub_DllSparringMenu_00000198(M2C_FIELD(temp_r5_8, s32 *, 4), k_9, temp_r6, 1);
                M2C_FIELD(arg0, s32 *, 0x4C) = -1;
                sub_DllSparringMenu_00003294(arg0, M2C_FIELD(arg0, s32 *, 0x44));
                sub_DllSparringMenu_00002A44(arg0, M2C_FIELD(arg0, s32 *, 0x44));
                M2C_FIELD(arg0, u32 *, 0x54) = 5U;
                goto block_106;
sw1_5:
                if (sub_DllSparringMenu_000003C0(temp_fp, 1, M2C_FIELD(arg0, s32 *, 0x58)) == 0) {
                    goto block_106;
                }
                temp_r5_9 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0), s32 *, 0xC);
                sub_DllSparringMenu_00000380(temp_r5_9, 0x10, 0x60001);
                sub_DllSparringMenu_00000380(temp_r5_9, 0x11, 0x60001);
                goto block_37;
sw2_5:
            }
        }
    }
block_106:
    return 3;
}
