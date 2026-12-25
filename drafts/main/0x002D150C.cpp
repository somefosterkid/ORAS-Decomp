//! 0x002D150C sub_main_002D150C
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


extern "C" s32 sub_main_002CDA04(u8 *);
extern "C" s32 sub_main_002D338C(u8 *);
extern "C" u32 sub_main_002FF220(void);
extern "C" s32 sub_main_003016E0(u8 *, int);




extern "C" void sub_main_002D150C(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0_4;
    s32 temp_r2;
    s32 var_r6;
    s32 var_r8;
    u32 temp_r0_3;
    u32 var_r0;
    u32 var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r4;

    var_r8 = 0;
    temp_r4 = arg0 + 0x400 + 0x324;
    var_r6 = 0;
    if ((arg2 == 0) && (M2C_FIELD(arg1, s32 *, 0x14) & 0x80000000)) {
        sub_main_003016E0(temp_r4, 0x33C);
        return;
    }
    if (M2C_FIELD(arg1, u8 *, 0x7A) == 0) {
        sub_main_002CDA04(arg1 + 0x44);
        M2C_FIELD(arg1, u8 *, 0x7A) = 1U;
    }
    M2C_FIELD(temp_r4, s16 *, 0x5C) = 0x132;
    M2C_FIELD(temp_r4, s8 *, 0x5E) = 2;
    M2C_FIELD(temp_r4, s32 *, 0x54) = 0x14;
    M2C_FIELD((temp_r4 + 0x54), u8 **, 4) = (u8 *) (arg1 + 0x44);
    M2C_FIELD(temp_r4, s16 *, 0x98) = 0x9003;
    M2C_FIELD(temp_r4, s8 *, 0x9A) = 2;
    M2C_FIELD(temp_r4, s32 *, 0x90) = 0x14;
    M2C_FIELD((temp_r4 + 0x90), u8 **, 4) = (u8 *) (arg1 + 0x44);
    M2C_FIELD(temp_r4, s16 *, 0xA4) = (s16) ((0x14 >> 4) + 0x9003);
    M2C_FIELD(temp_r4, s8 *, 0xA6) = 2;
    M2C_FIELD(temp_r4, s32 *, 0x9C) = 0x14;
    M2C_FIELD((temp_r4 + 0x9C), u8 **, 4) = (u8 *) (arg1 + 0x44);
    if (M2C_FIELD(arg1, s32 *, 0x38) != 0) {
        M2C_FIELD(temp_r4, s16 *, 0x14) = 0x110;
        M2C_FIELD(temp_r4, s8 *, 0x16) = 2;
        M2C_FIELD(temp_r4, s32 *, 0xC) = 0xB;
        M2C_FIELD((temp_r4 + 0xC), s32 *, 4) = 0x5B01F2;
        M2C_FIELD(temp_r4, s16 *, 0x50) = 0x131;
        M2C_FIELD(temp_r4, s8 *, 0x52) = 2;
        M2C_FIELD(temp_r4, s32 *, 0x48) = 5;
        M2C_FIELD((temp_r4 + 0x48), s32 *, 4) = 0x5B01C8;
        temp_r0 = temp_r4 + 0x108;
        M2C_FIELD(temp_r0, s16 *, 8) = 0x1000;
        M2C_FIELD(temp_r4, s8 *, 0x112) = 7;
        M2C_FIELD(temp_r4, s32 *, 0x108) = 0x1C;
        M2C_FIELD(temp_r0, s32 *, 4) = 0x5B020F;
        temp_r0_2 = temp_r4 + 0x114;
        M2C_FIELD(temp_r0_2, s16 *, 8) = (s16) (0x1000 | (0x1000 >> 0xC));
        M2C_FIELD(temp_r4, s8 *, 0x11E) = 7;
        var_r8 = 1;
        M2C_FIELD(temp_r4, s32 *, 0x114) = 8;
        M2C_FIELD(temp_r0_2, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0x38);
    } else if (M2C_FIELD(arg1, s32 *, 0x3C) != 0) {
        temp_r0_3 = sub_main_002FF220();
        if ((temp_r0_3 != 0) && (temp_r0_3 < 0x10000U)) {
            M2C_FIELD(temp_r4, s16 *, 0x50) = 0x131;
            M2C_FIELD(temp_r4, s8 *, 0x52) = 2;
            M2C_FIELD(temp_r4, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x3C);
            M2C_FIELD(temp_r4, s32 *, 0x48) = (s32) (temp_r0_3 + 1);
        }
    }
    var_r0 = 0;
    do {
        temp_r1 = arg1 + (var_r0 * 8);
        temp_r2 = M2C_FIELD(temp_r1, s32 *, 0x1C);
        if (temp_r2 != 0) {
            temp_r1_2 = temp_r4 + (var_r0 * 0xC);
            temp_r1_3 = temp_r1_2 + 0x12C;
            M2C_FIELD(temp_r1_3, s16 *, 8) = (s16) (var_r0 + 0x1100);
            M2C_FIELD(temp_r1_3, s8 *, 0xA) = 7;
            M2C_FIELD(temp_r1_2, s32 *, 0x12C) = temp_r2;
            M2C_FIELD(temp_r1_3, s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 0x18);
            var_r8 = 1;
        }
        var_r0 += 1;
    } while (var_r0 < 4U);
    if (var_r8 != 0) {
        M2C_FIELD(temp_r4, s16 *, 0xBC) = 0x927C;
        M2C_FIELD(temp_r4, s8 *, 0xBE) = 7;
        M2C_FIELD(temp_r4, s32 *, 0xB4) = 1;
        M2C_FIELD((temp_r4 + 0xB4), s32 *, 4) = 0;
        M2C_FIELD(temp_r4, s8 *, 0xBF) = 1;
    }
    if (M2C_FIELD(arg1, u8 *, 0x79) != 0) {
        M2C_FIELD(temp_r4, s32 *, 0xFC) = 0x21;
        M2C_FIELD((temp_r4 + 0xFC), s16 *, 8) = 0xA420;
        M2C_FIELD(temp_r4, s8 *, 0x106) = 2;
        M2C_FIELD(temp_r4, u8 **, 0x100) = (u8 *) (arg1 + 0x58);
    }
    if (M2C_FIELD(arg1, u8 *, 6) != 0) {
        M2C_FIELD(temp_r4, s16 *, 0x20) = 0x112;
        M2C_FIELD(temp_r4, s8 *, 0x22) = 3;
        M2C_FIELD(temp_r4, s32 *, 0x18) = 2;
        M2C_FIELD((temp_r4 + 0x18), u8 **, 4) = (u8 *) (arg1 + 4);
    }
    if ((M2C_FIELD(arg1, s32 *, 0x40) != 0) && (sub_main_002D338C(temp_r4) != 0)) {
        M2C_FIELD(temp_r4, s16 *, 0x80) = 0x8825;
        M2C_FIELD(temp_r4, s8 *, 0x82) = 4;
        M2C_FIELD(temp_r4, s32 *, 0x78) = 4;
        M2C_FIELD((temp_r4 + 0x78), s32 *, 4) = (s32) (arg0 + 0x400 + 0x2AC);
    }
    if (M2C_FIELD(arg0, u8 *, 0x69C) != 0) {
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0xA6C);
        if ((((temp_r0_4 - 0x10000) - 1) != 0) && (((temp_r0_4 - 0x10000) - 2) != 0)) {

        } else {
            var_r0_2 = 0;
loop_50:
            *(temp_r4 + (var_r0_2 * 0xC)) = 0;
loop_51:
            var_r0_2 += 1;
            if (var_r0_2 < 0x45U) {
loop_30:
                if ((u32) (var_r0_2 - 0x16) >= 7U) {
                    switch (var_r0_2) {             /* irregular */
                    case 0xF:
                    case 0x15:
                        goto block_45;
                    case 0x9:
                        var_r0_2 = 0xA;
                        goto loop_30;
                    case 0x43:
                    case 0x44:
                        if (M2C_FIELD(arg0, u8 *, 0x69D) != 0) {
                            goto block_48;
                        }
                        break;
                    case 0x12:
                    case 0x13:
                        if (M2C_FIELD(arg0, u8 *, 0xA93) != 0) {
                            goto loop_50;
                        }
                        goto block_48;
                    }
                } else {
block_45:
                    if (*(temp_r4 + (var_r0_2 * 0xC)) != 0) {
block_48:
                        var_r6 = 1;
                    }
                }
                goto loop_51;
            }
            if (var_r6 == 0) {
                M2C_FIELD(temp_r4, s32 *, 0x6C) = 0;
            }
        }
    }
}
