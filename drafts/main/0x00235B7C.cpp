//! 0x00235B7C sub_main_00235B7C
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


extern "C" s32 _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" s32 sub_main_0017E9BC(u8 *);
extern "C" s32 sub_main_0017EA10(u8 *);
extern "C" u8 *sub_main_0017F058(void);
extern "C" s32 sub_main_00553438(s32 *, u8 *, u8 * *);
extern "C" s32 sub_main_0055B890(s32 *, u8 *, u8 * *, s32 *);






extern s32 data_006124E0;

extern "C" s32 sub_main_00235B7C(u8 *arg0, u8 *arg1) {
    s32 uninit_r7;
    u8 *sp14;
    u8 *sp0;
    u8 *sp4;
    u8 *sp8;
    u8 *spC;
    u8 *sp10;
    u8 *sp18;
    s32 sp1C;
    s32 sp20;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r0_7;
    s32 var_r6;
    s8 temp_r7;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *var_ip;
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r0_5;
    u8 *var_r0_6;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r1_3;
    u8 *var_r1_4;
    u8 *var_r1_5;
    u8 *var_r1_6;
    u8 *var_r2;
    u8 *var_r6_2;

    var_r6 = 0;
    if (M2C_FIELD(&data_006124E0, u8 *, 0x11) != 0) {
        temp_r0 = sub_main_0017F058();
        if (temp_r0 != 0) {
            var_r6 = M2C_FIELD(temp_r0, s32 *, 0xC);
        }
        var_r6_2 = (u8 *) (var_r6 + 0x88);
    } else {
        temp_r0_2 = sub_main_0017F058();
        if (temp_r0_2 != 0) {
            var_r6 = M2C_FIELD(temp_r0_2, s32 *, 0xC);
        }
        var_r6_2 = (u8 *) (var_r6 + 0x58);
    }
    temp_r7 = (uninit_r7 & ~0xFF) | 1;
    sub_main_0017E9BC(var_r6_2);
    temp_r0_3 = M2C_FIELD(arg1, u8 **, 0x11C);
    var_r1 = M2C_FIELD(arg0, u8 **, 0x30);
    temp_r3 = M2C_FIELD(temp_r0_3, s32 *, 8);
    temp_r2 = M2C_FIELD((temp_r0_3 + 8), s32 *, 4);
    var_r0 = M2C_FIELD(var_r1, u8 **, 4);
    if (var_r0 != 0) {
        do {
            if ((s64) (u32) ((M2C_FIELD(var_r0, s32 *, 0x14) - temp_r2) + ((s64) (u32) (M2C_FIELD(var_r0, s32 *, 0x10) - temp_r3) < 0)) < 0) {
                var_r0 = M2C_FIELD(var_r0, u8 **, 0xC);
            } else {
                var_r1 = var_r0;
                var_r0 = M2C_FIELD(var_r0, u8 **, 8);
            }
        } while (var_r0 != 0);
    }
    var_ip = M2C_FIELD(arg0, u8 **, 0x30);
    var_r0_2 = M2C_FIELD(var_ip, u8 **, 4);
    if (var_r0_2 != 0) {
        do {
            if ((s64) (u32) ((temp_r2 - M2C_FIELD(var_r0_2, s32 *, 0x14)) + ((s64) (u32) (temp_r3 - M2C_FIELD(var_r0_2, s32 *, 0x10)) < 0)) < 0) {
                var_ip = var_r0_2;
                var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 8);
            } else {
                var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0xC);
            }
        } while (var_r0_2 != 0);
    }
    sp10 = var_r1;
    M2C_FIELD(&sp10, u8 **, 4) = var_ip;
    var_r0_3 = sp10;
    if (var_r0_3 != sp14) {
loop_18:
        if (M2C_FIELD(var_r0_3, u8 **, 0x18) == arg1) {
            spC = var_r0_3;
            sub_main_00553438(&sp1C, arg0 + 0x20, &spC);
            var_r2 = M2C_FIELD(arg0, u8 **, 0x14);
            temp_ip = arg0 + 4;
            var_r0_4 = M2C_FIELD(var_r2, u8 **, 4);
            if (var_r0_4 != 0) {
                do {
                    if ((u32) M2C_FIELD(var_r0_4, u32 *, 0x10) >= (u32) arg1) {
                        var_r2 = var_r0_4;
                        var_r0_4 = M2C_FIELD(var_r0_4, u8 **, 8);
                    } else {
                        var_r0_4 = M2C_FIELD(var_r0_4, u8 **, 0xC);
                    }
                } while (var_r0_4 != 0);
            }
            var_r0_5 = M2C_FIELD(temp_ip, u8 **, 0x10);
            var_r1_2 = M2C_FIELD(var_r0_5, u8 **, 4);
            if (var_r1_2 != 0) {
                do {
                    if ((u32) arg1 < (u32) M2C_FIELD(var_r1_2, u32 *, 0x10)) {
                        var_r0_5 = var_r1_2;
                        var_r1_2 = M2C_FIELD(var_r1_2, u8 **, 8);
                    } else {
                        var_r1_2 = M2C_FIELD(var_r1_2, u8 **, 0xC);
                    }
                } while (var_r1_2 != 0);
            }
            sp0 = var_r2;
            M2C_FIELD(&sp0, u8 **, 4) = var_r0_5;
            var_r0_6 = sp0;
            if (var_r0_6 != sp4) {
                do {
                    var_r1_3 = M2C_FIELD(var_r0_6, u8 **, 0xC);
                    if (var_r1_3 != 0) {
                        do {
                            var_r0_6 = var_r1_3;
                            var_r1_3 = M2C_FIELD(var_r1_3, u8 **, 8);
                        } while (var_r1_3 != 0);
                    } else {
                        var_r1_4 = M2C_FIELD(var_r0_6, u8 **, 4);
                        if (var_r0_6 == M2C_FIELD(var_r1_4, u8 **, 0xC)) {
                            do {
                                var_r0_6 = var_r1_4;
                                var_r1_4 = M2C_FIELD(var_r1_4, u8 **, 4);
                            } while (var_r0_6 == M2C_FIELD(var_r1_4, u8 **, 0xC));
                        }
                        if (M2C_FIELD(var_r0_6, u8 **, 0xC) != var_r1_4) {
                            var_r0_6 = var_r1_4;
                        }
                    }
                } while (var_r0_6 != sp4);
            }
            sp8 = sp4;
            sp18 = sp0;
            sub_main_0055B890(&sp20, temp_ip, &sp18, &sp8);
            do {
                temp_r1 = M2C_FIELD(arg1, s32 *, 4) - 1;
                M2C_FIELD(arg1, s32 *, 4) = temp_r1;
            } while (0 != 0);
            if ((temp_r1 == 0) && (M2C_FIELD(arg1, u8 *, 8) == 0)) {
                M2C_FIELD(arg1, u8 *, 8) = 1U;
                M2C_FIELD(M2C_FIELD(arg1, u8 **, 0), s32 (**)(...), 4)(arg1);
            }
            if (temp_r7 != 0) {
                if (M2C_FIELD(var_r6_2, u8 *, 0x2C) == 2) {
                    var_r0_7 = 1;
                    goto block_51;
                }
                if (M2C_FIELD(var_r6_2, u8 *, 0x2C) != 1) {
                    var_r0_7 = 0;
block_51:
                    if (var_r0_7 != 0) {
                        goto block_52;
                    }
                } else {
                    temp_r0_4 = M2C_FIELD(var_r6_2, s32 *, 0x28);
                    if ((temp_r0_4 != 0) && !(temp_r0_4 & ~M2C_FIELD(&data_006124E0, s32 *, 0x54))) {
block_52:
                        if (M2C_FIELD(&data_006124E0, u8 *, 4) == 0) {
                            _ZN2nn3nex14RecursiveMutex6UnlockEv(var_r6_2 + 4 + 4);
                        }
                    }
                }
            }
            return 1;
        }
        var_r1_5 = M2C_FIELD(var_r0_3, u8 **, 0xC);
        if (var_r1_5 != 0) {
            do {
                var_r0_3 = var_r1_5;
                var_r1_5 = M2C_FIELD(var_r1_5, u8 **, 8);
            } while (var_r1_5 != 0);
        } else {
            var_r1_6 = M2C_FIELD(var_r0_3, u8 **, 4);
            if (var_r0_3 == M2C_FIELD(var_r1_6, u8 **, 0xC)) {
                do {
                    var_r0_3 = var_r1_6;
                    var_r1_6 = M2C_FIELD(var_r1_6, u8 **, 4);
                } while (var_r0_3 == M2C_FIELD(var_r1_6, u8 **, 0xC));
            }
            if (M2C_FIELD(var_r0_3, u8 **, 0xC) != var_r1_6) {
                var_r0_3 = var_r1_6;
            }
        }
        if (var_r0_3 == sp14) {
            goto block_68;
        }
        goto loop_18;
    }
block_68:
    if (temp_r7 != 0) {
        sub_main_0017EA10(var_r6_2);
    }
    return 0;
}
