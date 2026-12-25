//! 0x00279020 sub_main_00279020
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


extern "C" s32 *_Z12sub_00184910j(...);
extern "C" s32 _ZN14Unk_main_Guard7ReleaseEv(...);
extern "C" s32 _ZN14Unk_main_GuardC1EPh(...);
extern "C" u8 *_ZN24Unk_main_vtable_005DA894C1ERKS_(...);
extern "C" s32 sub_main_00171EE4(s32, s32, s32);
extern "C" s32 *sub_main_0055509C(u8 *, s32, s32 *);






extern s32 data_005D7304;
extern s32 data_005DAC48;
extern s32 data_00612534;

extern "C" void sub_main_00279020(u8 *arg0, u8 *arg1) {
    s32 sp8;
    s32 *sp0;
    u8 sp4;
    s32 *temp_r0;
    s32 *temp_r0_8;
    s32 *temp_r0_9;
    s32 *temp_r2_2;
    s32 *temp_r2_3;
    s32 *temp_r7;
    s32 *temp_r8;
    s32 *temp_sb;
    s32 *var_r0_3;
    s32 *var_r0_4;
    s32 *var_r0_5;
    s32 *var_r1_4;
    s32 *var_r1_5;
    s32 *var_r7;
    s32 (*temp_r1)(u8 *);
    s32 temp_r1_2;
    s32 var_r1;
    s32 var_r2;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r4;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r6;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r1_2;
    u8 *var_r1_3;

    _ZN14Unk_main_GuardC1EPh(&sp0, arg0 + 0x50);
    if ((M2C_FIELD(arg0, u8 **, 0x80) != 0) && ((temp_r1 = M2C_FIELD(arg0, s32 (**)(u8 *), 0x84), (temp_r1 == 0)) || (temp_r1(arg1) != 0))) {
        temp_r6 = M2C_FIELD(arg0, u8 **, 0x80);
        temp_r8 = (s32 *)(M2C_FIELD(temp_r6, u8 **, 0x10));
        var_r0 = M2C_FIELD(temp_r8, u8 **, 0);
loop_4:
        if ((s32 *)var_r0 != temp_r8) {
            var_r2 = M2C_FIELD(arg1, s32 *, 0x38);
            if (M2C_FIELD(var_r0, s32 *, 0x40) != var_r2) {
                var_r0 = M2C_FIELD(var_r0, u8 **, 0);
                goto loop_4;
            }
            sp0 = &data_005DAC48;
            if (sp4 != 0) {
                if (M2C_FIELD(sp8, u8 *, 0x2C) == 2) {
                    var_r1 = 1;
                    goto block_13;
                }
                if (M2C_FIELD(sp8, u8 *, 0x2C) != 1) {
                    var_r1 = 0;
block_13:
                    if (var_r1 != 0) {
                        goto block_14;
                    }
                } else {
                    temp_r1_2 = M2C_FIELD(sp8, s32 *, 0x28);
                    if (temp_r1_2 != 0) {
                        var_r2 = data_00612534;
                        var_r1 = temp_r1_2 & ~var_r2;
                        if (var_r1 != 0) {

                        } else {
block_14:
                            sub_main_00171EE4(sp8, var_r1, var_r2);
                        }
                    }
                }
                sp4 = 0;
            }
            return;
        }
        temp_r2 = M2C_FIELD(arg1, u8 **, 0x4C);
        var_r0_2 = M2C_FIELD(temp_r2, u8 **, 8);
loop_21:
        if (var_r0_2 != temp_r2) {
            var_r1_2 = M2C_FIELD(var_r0_2, u8 **, 0xC);
            if (var_r1_2 != 0) {
                do {
                    var_r0_2 = var_r1_2;
                    var_r1_2 = M2C_FIELD(var_r1_2, u8 **, 8);
                } while (var_r1_2 != 0);
            } else {
                var_r1_3 = M2C_FIELD(var_r0_2, u8 **, 4);
                if (var_r0_2 == M2C_FIELD(var_r1_3, u8 **, 0xC)) {
                    do {
                        var_r0_2 = var_r1_3;
                        var_r1_3 = M2C_FIELD(var_r1_3, u8 **, 4);
                    } while (var_r0_2 == M2C_FIELD(var_r1_3, u8 **, 0xC));
                }
                if (M2C_FIELD(var_r0_2, u8 **, 0xC) != var_r1_3) {
                    var_r0_2 = var_r1_3;
                }
            }
            goto loop_21;
        }
        var_r7 = M2C_FIELD(temp_r6, s32 **, 4);
        if (var_r7 != 0) {
            M2C_FIELD(temp_r6, s32 **, 4) = (s32 *) *var_r7;
        } else {
            var_r0_3 = M2C_FIELD(temp_r6, s32 **, 8);
            if (var_r0_3 == M2C_FIELD(temp_r6, s32 **, 0xC)) {
                temp_r0 = M2C_FIELD(temp_r6, s32 **, 0);
                if (temp_r0 == 0) {
                    var_r4 = 0x20;
                } else {
                    temp_r0_2 = M2C_FIELD(temp_r0, u32 *, 4);
                    var_r4 = temp_r0_2 + (temp_r0_2 >> 1) + (temp_r0_2 >> 3);
                    temp_r0_3 = temp_r0_2 + 0x20;
                    if (temp_r0_3 > var_r4) {
                        var_r4 = temp_r0_3;
                    }
                }
                temp_r7 = _Z12sub_00184910j(0xC);
                M2C_FIELD(temp_r7, s32 **, 8) = _Z12sub_00184910j(var_r4 * 0x68);
                M2C_FIELD(temp_r7, s32 **, 0) = M2C_FIELD(temp_r6, s32 **, 0);
                M2C_FIELD(temp_r7, u32 *, 4) = var_r4;
                M2C_FIELD(temp_r6, s32 **, 0) = temp_r7;
                var_r0_3 = M2C_FIELD(temp_r7, s32 **, 8);
                M2C_FIELD(temp_r6, s32 **, 8) = var_r0_3;
                M2C_FIELD(temp_r6, u8 **, 0xC) = (u8 *) ((s32 *)((u8 *)(var_r0_3) + (var_r4 * 0x68)));
            }
            var_r7 = var_r0_3;
            M2C_FIELD(temp_r6, s32 **, 8) = (s32 *) ((s32 *)((u8 *)(var_r0_3) + 0x68));
        }
        temp_r0_4 = (u8 *)((s32 *)((u8 *)(var_r7) + 8));
        if (temp_r0_4 != 0) {
            M2C_FIELD(var_r7, s32 **, 8) = &data_005D7304;
            temp_r0_5 = _ZN24Unk_main_vtable_005DA894C1ERKS_(_ZN24Unk_main_vtable_005DA894C1ERKS_(_ZN24Unk_main_vtable_005DA894C1ERKS_(temp_r0_4 + 4, arg1 + 4) + 8, arg1 + 0xC) + 8, arg1 + 0x14) - 0x14;
            M2C_FIELD(temp_r0_5, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
            temp_r0_6 = _ZN24Unk_main_vtable_005DA894C1ERKS_(temp_r0_5 + 0x20, arg1 + 0x20) - 0x20;
            M2C_FIELD(temp_r0_6, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
            M2C_FIELD(temp_r0_6, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
            temp_r0_7 = _ZN24Unk_main_vtable_005DA894C1ERKS_(temp_r0_6 + 0x30, arg1 + 0x30);
            temp_r4 = temp_r0_7 + 0xC;
            M2C_FIELD(temp_r0_7, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
            M2C_FIELD(temp_r0_7, s32 **, 0xC) = 0;
            M2C_FIELD(temp_r0_7, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x50);
            M2C_FIELD(temp_r4, s8 *, 0x18) = 0;
            M2C_FIELD(temp_r4, u8 *, 0x19) = (u8) M2C_FIELD(arg1, u8 *, 0x55);
            M2C_FIELD(temp_r4, u8 **, 0xC) = 0;
            M2C_FIELD(temp_r4, s32 **, 8) = 0;
            M2C_FIELD(temp_r4, s32 *, 4) = 0;
            temp_sb = _Z12sub_00184910j(0xC);
            M2C_FIELD(temp_sb, s32 **, 8) = _Z12sub_00184910j(0x400);
            M2C_FIELD(temp_sb, s32 **, 0) = M2C_FIELD(temp_r0_7, s32 **, 0xC);
            M2C_FIELD(temp_sb, s32 *, 4) = 0x20;
            M2C_FIELD(temp_r0_7, s32 **, 0xC) = temp_sb;
            temp_r0_8 = M2C_FIELD(temp_sb, s32 **, 8);
            M2C_FIELD(temp_r4, s32 **, 8) = temp_r0_8;
            M2C_FIELD(temp_r4, u8 **, 0xC) = (u8 *) ((s32 *)((u8 *)(temp_r0_8) + 0x400));
            M2C_FIELD(temp_r4, s32 **, 8) = (s32 *) ((s32 *)((u8 *)(temp_r0_8) + 0x20));
            M2C_FIELD(temp_r0_8, s32 *, 4) = 0;
            M2C_FIELD(temp_r0_8, s32 *, 8) = 0;
            M2C_FIELD(temp_r0_8, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r4, s32 **, 0x10) = temp_r0_8;
            M2C_FIELD(temp_r0_8, s8 *, 0) = 0;
            var_r0_4 = sub_main_0055509C(temp_r4, M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x4C), s32 *, 4), M2C_FIELD(temp_r4, s32 **, 0x10));
            M2C_FIELD(M2C_FIELD(temp_r4, s32 **, 0x10), s32 **, 4) = var_r0_4;
            temp_r2_2 = M2C_FIELD(temp_r4, s32 **, 0x10);
            if (var_r0_4 != 0) {
                var_r1_4 = M2C_FIELD(var_r0_4, s32 **, 8);
                if (var_r1_4 != 0) {
                    do {
                        var_r0_4 = var_r1_4;
                        var_r1_4 = M2C_FIELD(var_r1_4, s32 **, 8);
                    } while (var_r1_4 != 0);
                }
                M2C_FIELD(temp_r2_2, s32 **, 8) = var_r0_4;
                temp_r2_3 = M2C_FIELD(temp_r4, s32 **, 0x10);
                var_r0_5 = M2C_FIELD(temp_r2_3, s32 **, 4);
                var_r1_5 = M2C_FIELD(var_r0_5, s32 **, 0xC);
                if (var_r1_5 != 0) {
                    do {
                        var_r0_5 = var_r1_5;
                        var_r1_5 = M2C_FIELD(var_r1_5, s32 **, 0xC);
                    } while (var_r1_5 != 0);
                }
                M2C_FIELD(temp_r2_3, s32 **, 0xC) = var_r0_5;
            } else {
                M2C_FIELD(temp_r2_2, s32 **, 8) = temp_r2_2;
                temp_r0_9 = M2C_FIELD(temp_r4, s32 **, 0x10);
                M2C_FIELD(temp_r0_9, s32 **, 0xC) = temp_r0_9;
            }
            M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x58);
            M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x5C);
        }
        M2C_FIELD(var_r7, s32 **, 0) = temp_r8;
        M2C_FIELD(var_r7, s32 **, 4) = (s32 *) M2C_FIELD(temp_r8, s32 **, 4);
        *M2C_FIELD(temp_r8, s32 **, 4) = (s32) (var_r7);
        M2C_FIELD(temp_r8, s32 **, 4) = var_r7;
        M2C_FIELD(temp_r6, s32 *, 0x14) = (s32) (M2C_FIELD(temp_r6, s32 *, 0x14) + 1);
        /* Duplicate return node #50. Try simplifying control flow for better match */
        sp0 = &data_005DAC48;
        _ZN14Unk_main_Guard7ReleaseEv(&sp0);
        return;
    }
    sp0 = &data_005DAC48;
    _ZN14Unk_main_Guard7ReleaseEv(&sp0);
}
