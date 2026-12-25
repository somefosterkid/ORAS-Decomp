//@flags: fpreg
//! DllWazaOboe:0x00003E70 sub_DllWazaOboe_00003E70
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007A08.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllWazaOboe_00000200(...);
extern "C" s32 sub_DllWazaOboe_00000238(void);
extern "C" s32 sub_DllWazaOboe_00000240(...);
extern "C" s32 sub_DllWazaOboe_00000248(...);
extern "C" s32 sub_DllWazaOboe_00000250(...);
extern "C" s32 sub_DllWazaOboe_00000258(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllWazaOboe_00000260(...);
extern "C" s32 sub_DllWazaOboe_00000268(u8 **, int);
extern "C" s32 sub_DllWazaOboe_00000270(...);
extern "C" s32 sub_DllWazaOboe_00000278(u8 *, s32, int, int);
extern "C" u8 sub_DllWazaOboe_00000280(s32);
extern "C" s32 sub_DllWazaOboe_00000288(s32, int);
extern "C" s32 sub_DllWazaOboe_00000290(...);
extern "C" s32 sub_DllWazaOboe_00000298(...);
extern "C" s32 sub_DllWazaOboe_000002A0(s32);
extern "C" u8 sub_DllWazaOboe_000002A8(...);
extern "C" s32 sub_DllWazaOboe_000002B0(s32, u8);
extern "C" s32 sub_DllWazaOboe_000002B8(...);
extern "C" s32 sub_DllWazaOboe_000002C0(s32);
extern "C" s32 sub_DllWazaOboe_000002C8(u8 **, int);
extern "C" s32 sub_DllWazaOboe_000002D0(...);
extern "C" s32 sub_DllWazaOboe_000002D8(...);
extern "C" s32 sub_DllWazaOboe_000002E0(s32);
extern "C" s32 sub_DllWazaOboe_000002E8(s32);
extern "C" s32 sub_DllWazaOboe_000002F0(s32);
extern "C" s32 sub_DllWazaOboe_000002F8(int, int, int, s32);
extern "C" s32 sub_DllWazaOboe_00000300(u32 v);
extern "C" s32 sub_DllWazaOboe_00000308(u8 **);
extern "C" s32 sub_DllWazaOboe_00000310(s32);
extern "C" s32 sub_DllWazaOboe_000037F4(...);






























extern s32 data_DllWazaOboe_000071B4;
extern s32 data_DllWazaOboe_000072A4;
extern s32 data_DllWazaOboe_000075FC;
extern s32 data_DllWazaOboe_00009FC4;

//! DllWazaOboe:0x00003E70 sub_DllWazaOboe_00003E70
extern "C" void sub_DllWazaOboe_00003E70(Unk_DllWazaOboe_vtable_00007A08 *arg0) {
    Unk_DllWazaOboe_vtable_00007A08* arg0_c8 = arg0;
    Unk_DllWazaOboe_vtable_00007A08*arg0_c = arg0_c8;
    s32 var_r1;
    s32 temp_fp;
    s32 temp_fp_c;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r8;
    s32 temp_r8_c;
    u8 temp_sl;
    s32 var_r0;
    s32 var_r5;
    s32 var_r5_2;
    u32 temp_r2;
    u8 temp_r0_4;
    u8 temp_r1;
    s32 *temp_r0_3;
    sub_DllWazaOboe_00000238();
    { s32 rc = sub_DllWazaOboe_00000248(sub_DllWazaOboe_00000240(), 0); temp_fp = rc; }
    sub_DllWazaOboe_00000238();
    temp_r8 = sub_DllWazaOboe_00000248(sub_DllWazaOboe_00000240(), 1);
    temp_r8_c = temp_r8;
    sub_DllWazaOboe_00000238();
    { u8 rc = sub_DllWazaOboe_00000250(sub_DllWazaOboe_00000240(), 0); temp_sl = rc; }
    temp_r1 = arg0_c->m_5b;
    (*(s8 *)&arg0_c->m_58) = 0;
    temp_fp_c = temp_fp;
    switch (temp_r1) {
        /* irregular */
    case 0:
        if (sub_DllWazaOboe_00000260((*(s32 *)&arg0_c->m_4c)) != 0) {
            var_r1 = 0;
        } else {
            var_r1 = 1;
        }
        sub_DllWazaOboe_00000268(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), var_r1);
        M2C_FIELD(*M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), s32 (**)(...), 0x20)(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60));
        var_r5 = 0;
        do {
            if (sub_DllWazaOboe_00000270(((u8 *)arg0_c) + 0x1C, M2C_FIELD(((u8 *)arg0_c), s32 *, 0x24), *((s32 *)((u8 *)(&data_DllWazaOboe_000075FC) + (var_r5 * 4)))) != 0) {
                temp_r1_2 = (*(s32 *)&arg0_c->m_88);
                temp_r0 = 1 << var_r5;
                temp_r0_2 = (temp_r0 & ~(temp_r1_2 & temp_r0)) | (temp_r1_2 & ~temp_r0);
                (*(s32 *)&arg0_c->m_88) = temp_r0_2;
                sub_DllWazaOboe_00000200((u8) temp_r0_2, M2C_FIELD(((u8 *)arg0_c), s32 *, 0x24), &data_DllWazaOboe_000072A4);
            }
            var_r5 += 1;
        } while (var_r5 < 6);
        temp_r1_3 = sub_DllWazaOboe_00000278(((u8 *)arg0_c) + 0x1C, M2C_FIELD(((u8 *)arg0_c), s32 *, 0x24), 0x161, 0);
        if ((temp_r2 = arg0_c->m_84) == 0) {
            var_r0 = 0;
            goto block_19;
        }
        var_r0 = temp_r2 & 1;
        var_r5_2 = 0;
        if (var_r0 > 0) {
loop_17:
            if (M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOboe_000071B4) + (var_r5_2 * 0x30))), s32 *, 4) != temp_r1_3) {
                var_r5_2 += 1;
                if (var_r0 <= var_r5_2) {
                    goto block_19;
                }
                goto loop_17;
            }
            goto block_23;
        }
block_19:
        var_r5_2 = var_r0;
        if (temp_r2 > (u32) var_r5_2) {
loop_20:
            temp_r0_3 = (s32 *)((u8 *)(&data_DllWazaOboe_000071B4) + (var_r5_2 * 0x30));
            if (M2C_FIELD(temp_r0_3, s32 *, 4) != temp_r1_3) {
                if (M2C_FIELD(temp_r0_3, s32 *, 0x34) == temp_r1_3) {
                    var_r5_2 += 1;
                    goto block_23;
                }
                var_r5_2 += 2;
                if (temp_r2 <= (u32) var_r5_2) {
                } else {
                    goto loop_20;
                }
            } else {
block_23:
                if (var_r5_2 != -1) {
                    if (sub_DllWazaOboe_00000260((*(s32 *)&arg0_c->m_4c)) != 0) {
                    } else {
                        (*(s8 *)&arg0_c->m_58) = 1;
                        sub_DllWazaOboe_00000280((u8)M2C_FIELD(((u8 *)arg0_c), s32 *, 0x54));
                        sub_DllWazaOboe_00000288(M2C_FIELD(((u8 *)arg0_c), s32 *, 0x54), var_r5_2);
                        sub_DllWazaOboe_00000290(M2C_FIELD(((u8 *)arg0_c), s32 *, 0x7C), M2C_FIELD(((u8 *)arg0_c), s32 *, 0x24), M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOboe_000071B4) + (var_r5_2 * 0x30))), s32 *, 0x20));
                        (*(s8 *)&arg0_c->m_91) = 0;
                    }
                }
            }
        }
        if (M2C_FIELD(*M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), s32 (**)(...), 0x1C)(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60)) == 0) {
            sub_DllWazaOboe_00000298((*(s32 *)&arg0_c->m_4c));
        }
        if (sub_DllWazaOboe_000002A0((*(s32 *)&arg0_c->m_4c)) != 0) {
            { u8 rc = sub_DllWazaOboe_000002A8((*(s32 *)&arg0_c->m_4c)); temp_r0_4 = rc; }
            if (sub_DllWazaOboe_000002B0((*(s32 *)&arg0_c->m_4c), temp_r0_4) != 0) {
                if (!(temp_r0_4 != 4)) {
                    sub_DllWazaOboe_000037F4(((u8 *)arg0_c), 2, 2);
                    arg0_c->m_59 = 0U;
                } else {
                    s32 afret0 = sub_DllWazaOboe_000002B8(M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 0x14), temp_r0_4);
                    if ((sub_DllWazaOboe_000002C0(afret0) == 0) || (arg0_c->m_90 != 0)) {
                        arg0_c->m_5a = temp_r0_4;
                        sub_DllWazaOboe_000037F4(((u8 *)arg0_c), 1, 2);
                        return;
                    }
                    sub_DllWazaOboe_000037F4(((u8 *)arg0_c), 3, 2);
                    return;
                }
            }
        } else {
            if (sub_DllWazaOboe_000002C8(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), 1) != 0) {
                arg0_c->m_59 = 0U;
                sub_DllWazaOboe_000037F4(((u8 *)arg0_c), 2, 2);
                return;
            }
            if ((M2C_FIELD(*M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), s32 (**)(...), 0x1C)(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60)) == 0) && (sub_DllWazaOboe_00000260((*(s32 *)&arg0_c->m_4c)) == 0)) {
                if (sub_DllWazaOboe_000002D0(temp_fp_c, 0x10, 0) != 0) {
                    sub_DllWazaOboe_000002D8((*(s32 *)&arg0_c->m_4c), sub_DllWazaOboe_00000280(M2C_FIELD(((u8 *)arg0_c), s32 *, 0x54)));
                    return;
                }
                if ((sub_DllWazaOboe_000002D0(temp_r8_c, 2, 0) == 0) || (sub_DllWazaOboe_000002E0(temp_sl) != 0)) {
                    if (sub_DllWazaOboe_000002E8(M2C_FIELD(((u8 *)arg0_c), s32 *, 0x54)) == -3) {
                        sub_DllWazaOboe_000002F0(M2C_FIELD(((u8 *)arg0_c), s32 *, 0x54));
                        sub_DllWazaOboe_00000290(M2C_FIELD(((u8 *)arg0_c), s32 *, 0x7C), M2C_FIELD(((u8 *)arg0_c), s32 *, 0x24), M2C_FIELD((((s32 *)((u8 *)&data_DllWazaOboe_000071B4 + (sub_DllWazaOboe_00000280(M2C_FIELD(((u8 *)arg0_c), s32 *, 0x54)) * 0x30)))), s32 *, 0x20));
                        (*(s8 *)&arg0_c->m_91) = 0;
                        sub_DllWazaOboe_000002F8(0x60004, 0, -1, 0);
                        (*(s8 *)&arg0_c->m_58) = 1;
                        return;
                    }
                } else {
                    sub_DllWazaOboe_000002F8(0x60001, 0, -1, 0);
                    (*(s8 *)&arg0_c->m_92) = 1;
                    return;
                }
            } else {
                return;
            }
        }
        break;
    case 1:
        M2C_FIELD(*M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), s32 (**)(...), 0x20)(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60));
        sub_DllWazaOboe_00000268(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), 1);
        if ((M2C_FIELD(*M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), s32 (**)(...), 0x1C)(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60)) == 0) && (sub_DllWazaOboe_00000298((*(s32 *)&arg0_c->m_50)) != 0)) {
            sub_DllWazaOboe_00000268(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), 0);
        }
        if (sub_DllWazaOboe_000002A0((*(s32 *)&arg0_c->m_50)) != 0) {
            arg0_c->m_59 = 1U;
            sub_DllWazaOboe_00000268(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), 1);
            sub_DllWazaOboe_000037F4(((u8 *)arg0_c), 2, 2);
            return;
        }
        if ((sub_DllWazaOboe_000002D0(temp_fp_c, 0x10, 0) == 0) || (M2C_FIELD(*M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), s32 (**)(...), 0x1C)(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60)) != 0) || (sub_DllWazaOboe_00000260((*(s32 *)&arg0_c->m_50)) != 0)) {
            if (sub_DllWazaOboe_000002C8(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), 1) != 0) {
                sub_DllWazaOboe_00000268(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), 1);
                sub_DllWazaOboe_00000300((*(s32 *)&arg0_c->m_50));
                sub_DllWazaOboe_000037F4(((u8 *)arg0_c), 0, 2);
                return;
            }
        } else {
            sub_DllWazaOboe_000002D8((*(s32 *)&arg0_c->m_50), 0U);
            sub_DllWazaOboe_00000308(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60));
            return;
        }
        break;
    default:
        sub_DllWazaOboe_00000258(0, 0, 0);
        /* fallthrough */
    case 2:
        if (arg0_c->m_59 == 2) {
            sub_DllWazaOboe_00000258(0, 0, 0);
        }
        (*(s8 *)&arg0_c->m_18) = 1;
        return;
    case 3:
        M2C_FIELD(*M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60), s32 (**)(...), 0x20)(M2C_FIELD(((u8 *)arg0_c), u8 ***, 0x60));
        sub_DllWazaOboe_00000238();
        s32 afret1 = sub_DllWazaOboe_00000250(sub_DllWazaOboe_00000240(), 0);
        if ((sub_DllWazaOboe_00000310(afret1) != 0) || (sub_DllWazaOboe_000002D0(temp_fp_c, 0x30, 0) != 0)) {
            sub_DllWazaOboe_000002F8(0x60000, 0, -1, 0);
            sub_DllWazaOboe_000037F4(((u8 *)arg0_c), 0, 2);
            return;
        }
        break;
    }
}
