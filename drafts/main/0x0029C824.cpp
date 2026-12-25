//! 0x0029C824 sub_main_0029C824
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


extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 __aeabi_vec_dtor(...);
extern "C" s32 *sub_main_001722D0(s32, int);
extern "C" s32 sub_main_0026CBBC(u32, s32 *);
extern "C" s32 sub_main_0026CD7C(s32 *);
extern "C" s32 sub_main_0028DE60(u8 *, s32 *);
extern "C" s32 sub_main_0028E040(s32 *);
extern "C" s32 sub_main_0056EC30(s32 *, int);
extern "C" s32 sub_main_0056ED1C(s32 * *, s32 *, s32 * *);









extern s32 sub_main_002A1DA8;
extern s32 sub_main_002A1DFC;

extern "C" void sub_main_0029C824(u8 *arg0, s32 arg1) {
    s32 *spE0;
    s32 sp0;
    s32 sp68;
    s32 spD0;
    s32 *spD4;
    u32 spD8;
    s32 spE4;
    s32 *spF0;
    s32 *spFC;
    s32 *sp100;
    s32 *sp104;
    s32 *sp108;
    s32 *sp10C;
    s32 *sp110;
    s32 *sp114;
    s32 **temp_r4;
    s32 **temp_r4_2;
    s32 **temp_sb;
    s32 *temp_r0;
    s32 *temp_r0_7;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 *var_r0_3;
    s32 *var_r0_4;
    s32 *var_r7;
    s32 *var_r8;
    s32 temp_r1;
    s32 temp_r1_2;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    s32 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;

    temp_r0 = sub_main_001722D0(arg1, 0);
    if (temp_r0 != 0) {
        temp_r4 = (s32 **) (M2C_FIELD(temp_r0, s32 **, 0x10));
        var_r0 = M2C_FIELD(temp_r4, s32 **, 0);
        if ((s32 **)var_r0 != temp_r4) {
            do {
                spFC = var_r0;
                sub_main_0056ED1C(&sp110, temp_r0, &spFC);
                var_r0 = sp110;
            } while ((s32 **)var_r0 != temp_r4);
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 8);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
        if ((u32) (M2C_FIELD(temp_r0_2, s32 *, 0x10) - temp_r1) < 4U) {
            M2C_FIELD(arg0, u8 *, 4) = 1U;
        } else {
            var_r4 = 0;
            temp_r0_3 = M2C_FIELD(temp_r0_2, u8 * *, 0x18) + M2C_FIELD(temp_r0_2, s32 *, 0xC) + temp_r1;
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r1 + 4);
            temp_r5 = (M2C_FIELD(temp_r0_3, s32 *, 0) & ~0xFF000000) | (M2C_FIELD(temp_r0_3, u8 *, 3) << 0x18);
loop_21:
            if ((var_r4 < temp_r5) && (M2C_FIELD(arg0, u8 *, 4) == 0)) {
                sub_main_0026CD7C(&sp0);
                sub_main_0028DE60(arg0, &sp0);
                if (M2C_FIELD(arg0, u8 *, 4) != 0) {
                    temp_r4_2 = (s32 **) (M2C_FIELD(temp_r0, s32 **, 0x10));
                    var_r0_2 = M2C_FIELD(temp_r4_2, s32 **, 0);
                    if ((s32 **)var_r0_2 != temp_r4_2) {
                        do {
                            sp100 = var_r0_2;
                            sub_main_0056ED1C(&sp114, temp_r0, &sp100);
                            var_r0_2 = sp114;
                        } while ((s32 **)var_r0_2 != temp_r4_2);
                    }
                    sub_main_0028E040(&sp0);
                } else {
                    var_r8 = M2C_FIELD(temp_r0, s32 **, 4);
                    temp_sb = (s32 **) (M2C_FIELD(temp_r0, s32 **, 0x10));
                    if (var_r8 != 0) {
                        M2C_FIELD(temp_r0, s32 **, 4) = (s32 *) *var_r8;
                    } else {
                        if (M2C_FIELD(temp_r0, s32 **, 8) == M2C_FIELD(temp_r0, s32 **, 0xC)) {
                            sub_main_0056EC30(temp_r0, 0);
                        }
                        var_r8 = M2C_FIELD(temp_r0, s32 **, 8);
                        M2C_FIELD(temp_r0, s32 **, 8) = (s32 *) ((s32 *)((u8 *)(var_r8) + 0x70));
                    }
                    temp_r0_4 = (s32 *)((u8 *)(var_r8) + 8);
                    if (temp_r0_4 != 0) {
                        sub_main_0026CBBC((u32) temp_r0_4, &sp0);
                    }
                    M2C_FIELD(var_r8, s32 ***, 0) = temp_sb;
                    M2C_FIELD(var_r8, s32 **, 4) = (s32 *) M2C_FIELD(temp_sb, s32 **, 4);
                    *M2C_FIELD(temp_sb, s32 **, 4) = (s32) (var_r8);
                    M2C_FIELD(temp_sb, s32 **, 4) = var_r8;
                    M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x14) + 1);
                    sub_main_0028E040(&sp0);
                    var_r4 += 1;
                    goto loop_21;
                }
            }
        }
        return;
    }
    __aeabi_vec_ctor_nocookie_nodtor(&spD0, &sub_main_002A1DA8, 0x18, 1);
    var_r0_3 = M2C_FIELD(spE0, s32 **, 0);
    if (var_r0_3 != spE0) {
        do {
            spF0 = var_r0_3;
            sub_main_0056ED1C(&sp108, &spD0, &spF0);
            var_r0_3 = sp108;
        } while (var_r0_3 != spE0);
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 **, 8);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((u32) (M2C_FIELD(temp_r0_5, s32 *, 0x10) - temp_r1_2) < 4U) {
        M2C_FIELD(arg0, u8 *, 4) = 1U;
    } else {
        var_r4_2 = 0;
        temp_r0_6 = M2C_FIELD(temp_r0_5, u8 * *, 0x18) + M2C_FIELD(temp_r0_5, s32 *, 0xC) + temp_r1_2;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r1_2 + 4);
        temp_r5_2 = (M2C_FIELD(temp_r0_6, s32 *, 0) & ~0xFF000000) | (M2C_FIELD(temp_r0_6, u8 *, 3) << 0x18);
loop_45:
        if ((var_r4_2 < temp_r5_2) && (M2C_FIELD(arg0, u8 *, 4) == 0)) {
            sub_main_0026CD7C(&sp68);
            sub_main_0028DE60(arg0, &sp68);
            if (M2C_FIELD(arg0, u8 *, 4) != 0) {
                var_r0_4 = M2C_FIELD(spE0, s32 **, 0);
                if (var_r0_4 != spE0) {
                    do {
                        sp104 = var_r0_4;
                        sub_main_0056ED1C(&sp10C, &spD0, &sp104);
                        var_r0_4 = sp10C;
                    } while (var_r0_4 != spE0);
                }
                sub_main_0028E040(&sp68);
            } else {
                var_r7 = spD4;
                if (var_r7 != 0) {
                    spD4 = *(s32 * *)var_r7;
                } else {
                    if (M2C_FIELD(&spD8, u32 *, 0) == M2C_FIELD(&spD8, s32 *, 4)) {
                        sub_main_0056EC30(&spD0, 0);
                    }
                    var_r7 = (s32 *) spD8;
                    spD8 = (u32) ((s32 *)((u8 *)(var_r7) + 0x70));
                }
                temp_r0_7 = (s32 *)((u8 *)(var_r7) + 8);
                if (temp_r0_7 != 0) {
                    sub_main_0026CBBC((u32) temp_r0_7, &sp68);
                }
                M2C_FIELD(var_r7, s32 **, 0) = spE0;
                M2C_FIELD(var_r7, s32 **, 4) = (s32 *) M2C_FIELD(spE0, s32 **, 4);
                *M2C_FIELD(spE0, s32 **, 4) = (s32) (var_r7);
                M2C_FIELD(spE0, s32 **, 4) = var_r7;
                spE4 += 1;
                sub_main_0028E040(&sp68);
                var_r4_2 += 1;
                goto loop_45;
            }
        }
    }
    __aeabi_vec_dtor(&spD0, &sub_main_002A1DFC, 0x18, 1);
}
