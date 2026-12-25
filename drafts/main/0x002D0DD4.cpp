//@flags: fpreg
//! 0x002D0DD4 sub_main_002D0DD4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_main_flow_002D00DC_A0.h"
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


extern "C" s32 sub_main_002D295C(...);
extern "C" s32 sub_main_002D3218(...);


extern s32 data_005B0398;
extern s32 data_005B03B8;

extern "C" s32 sub_main_002D0DD4(Unk_main_flow_002D00DC_A0 *self, u8 *arg1, s32 arg2, s32 arg3) {
    s32 *sp4;
    Unk_main_flow_002D00DC_A0 *sp8;
    Unk_main_flow_002D00DC_A0 *sp10;
    u8 *sp14;
    s32 *var_r0;
    s32 *var_r0_3;
    s32 temp_r0_2;
    s32 temp_r2_2;
    s32 temp_r7;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r1;
    s32 var_r1_2;
    s8 temp_r3_2;
    s8 var_r0_2;
    u16 temp_r1_3;
    u32 temp_r0_3;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r3;
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_r2_3;
    u8 *temp_r6;
    u8 *temp_r8;
    Unk_main_flow_002D00DC_A0 *temp_sl;
    u8 *var_r3;

    temp_r2 = (u8 *)(self + 0x800);
    temp_r0 = (u8 *)(self + 0x800 + 0x2D4);
    temp_r6 = (u8 *) (self->m_310 + self->m_314);
    sp14 = temp_r0;
    if (self->m_a78 != 0) {
        M2C_FIELD(temp_r0, s16 *, 0x44) = 0xB000;
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 4;
        M2C_FIELD(temp_r0, s8 *, 0x46) = 7;
        M2C_FIELD(temp_r0, s32 **, 0x40) = &data_005B03B8;
    } else {
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
        if (M2C_FIELD(arg1, u8 *, 0x85) != 0) {
            self->m_aa0 = M2C_FIELD(arg1, u32 *, 0xAC);
        }
        M2C_FIELD(temp_r0, s16 *, 0x20) = 0xB002;
        M2C_FIELD(temp_r0, s8 *, 0x22) = 7;
        M2C_FIELD(temp_r0, u32 *, 0x1C) = (u32) self->m_a60;
        M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) (self->m_a74 * 0x10);
        if ((u8) self->m_a90 != 0) {
            M2C_FIELD(temp_r0, s16 *, 0x2C) = (s16) (0xB002 | (0xB002 >> 0xF));
            M2C_FIELD(temp_r0, s8 *, 0x2E) = 7;
            M2C_FIELD(temp_r0, u32 *, 0x28) = (u32) self->m_a64;
            M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) (self->m_a74 * 0x21);
        }
        if ((u8) self->m_a91 != 0) {
            M2C_FIELD(temp_r0, s16 *, 0x38) = 0xB004;
            M2C_FIELD(temp_r0, s8 *, 0x3A) = 4;
            M2C_FIELD(temp_r0, u8 **, 0x34) = (u8 *) (temp_r2 + 0x298);
            M2C_FIELD(temp_r0, s32 *, 0x30) = 4;
        }
    }
    if (M2C_FIELD(arg1, u8 *, 0x81) != 0) {
        self->m_a9c = M2C_FIELD(arg1, s32 *, 0x94);
    }
    M2C_FIELD(temp_r0, s16 *, 0x50) = 0xB101;
    M2C_FIELD(temp_r0, s8 *, 0x52) = 4;
    M2C_FIELD(temp_r0, s32 *, 0x48) = 4;
    M2C_FIELD((temp_r0 + 0x48), u8 **, 4) = (u8 *) (self + 0x800 + 0x29C);
    temp_r3 = self->m_a6c;
    if ((((temp_r3 - 0x10000) - 1) != 0) && (((temp_r3 - 0x10000) - 2) != 0) && (self->m_a9c != 0)) {
        M2C_FIELD(temp_r2, s32 *, 0x298) = (s32) (self->m_a98 + 1);
    }
    if (M2C_FIELD(arg1, u8 *, 0x82) != 0) {
        M2C_FIELD(temp_r0, s16 *, 0x5C) = 0xB201;
        M2C_FIELD(temp_r0, s8 *, 0x5E) = 4;
        M2C_FIELD(temp_r0, s32 *, 0x54) = 4;
        M2C_FIELD((temp_r0 + 0x54), u8 **, 4) = (u8 *) (arg1 + 0x98);
    }
    if (M2C_FIELD(arg1, u8 *, 0x83) != 0) {
        M2C_FIELD(temp_r0, s16 *, 0x68) = 0xB202;
        M2C_FIELD(temp_r0, s8 *, 0x6A) = 5;
        M2C_FIELD(temp_r0, s32 *, 0x60) = 8;
        M2C_FIELD((temp_r0 + 0x60), u8 **, 4) = (u8 *) (arg1 + 0x9C);
    }
    if (M2C_FIELD(arg1, u8 *, 0x84) != 0) {
        M2C_FIELD(temp_r0, s16 *, 0x74) = 0xB203;
        M2C_FIELD(temp_r0, s8 *, 0x76) = 5;
        M2C_FIELD(temp_r0, s32 *, 0x6C) = 8;
        M2C_FIELD((temp_r0 + 0x6C), u8 **, 4) = (u8 *) (arg1 + 0xA4);
    }
    M2C_FIELD(temp_r0, s16 *, 0x80) = 0xB204;
    M2C_FIELD(temp_r0, s8 *, 0x82) = 4;
    M2C_FIELD(temp_r0, s32 *, 0x78) = 4;
    M2C_FIELD((temp_r0 + 0x78), u32 **, 4) = &self->m_aa0;
    if (M2C_FIELD(arg1, u8 *, 0x86) == 0) {
        M2C_FIELD(arg1, s32 *, 0xB4) = -1;
        M2C_FIELD(arg1, s32 *, 0xB0) = -1;
    }
    M2C_FIELD(temp_r0, s16 *, 0x8C) = 0xB205;
    M2C_FIELD(temp_r0, s8 *, 0x8E) = 0xA;
    M2C_FIELD(temp_r0, s32 *, 0x84) = 8;
    M2C_FIELD((temp_r0 + 0x84), u8 **, 4) = (u8 *) (arg1 + 0xB0);
    if (M2C_FIELD(arg1, u8 *, 0x87) == 0) {
        M2C_FIELD(arg1, s32 *, 0xBC) = -1;
        M2C_FIELD(arg1, s32 *, 0xB8) = -1;
    }
    M2C_FIELD(temp_r0, s16 *, 0x98) = 0xB206;
    M2C_FIELD(temp_r0, s8 *, 0x9A) = 5;
    M2C_FIELD(temp_r0, s32 *, 0x90) = 8;
    M2C_FIELD((temp_r0 + 0x90), u8 **, 4) = (u8 *) (arg1 + 0xB8);
    if (M2C_FIELD(arg1, u8 *, 0x88) != 0) {
        M2C_FIELD(temp_r0, s16 *, 0xA4) = (s16) (0xB206 | (8 >> 3));
        M2C_FIELD(temp_r0, s8 *, 0xA6) = 0xA;
        M2C_FIELD(temp_r0, s32 *, 0x9C) = 8;
        M2C_FIELD((temp_r0 + 0x9C), u8 **, 4) = (u8 *) (arg1 + 0xC0);
    }
    if (M2C_FIELD(arg1, u8 *, 0x89) != 0) {
        M2C_FIELD(temp_r0, s16 *, 0xB0) = 0xB208;
        M2C_FIELD(temp_r0, s8 *, 0xB2) = 0xA;
        M2C_FIELD(temp_r0, s32 *, 0xA8) = 8;
        M2C_FIELD((temp_r0 + 0xA8), u8 **, 4) = (u8 *) (arg1 + 0xC8);
    }
    if (M2C_FIELD(arg1, u8 *, 0x8A) != 0) {
        M2C_FIELD(temp_r0, s16 *, 0xBC) = 0xB209;
        M2C_FIELD(temp_r0, s8 *, 0xBE) = 0xA;
        M2C_FIELD(temp_r0, s32 *, 0xB4) = 8;
        M2C_FIELD((temp_r0 + 0xB4), u8 **, 4) = (u8 *) (arg1 + 0xD0);
    }
    if (M2C_FIELD(arg1, u8 *, 0x8B) != 0) {
        M2C_FIELD(temp_r0, s16 *, 0xC8) = 0xB20A;
        M2C_FIELD(temp_r0, s8 *, 0xCA) = 0xA;
        M2C_FIELD(temp_r0, s32 *, 0xC0) = 8;
        M2C_FIELD((temp_r0 + 0xC0), u8 **, 4) = (u8 *) (arg1 + 0xD8);
    }
    if (M2C_FIELD(arg1, u8 *, 0x8C) != 0) {
        M2C_FIELD(temp_r0, s16 *, 0xD4) = 0xB20B;
        M2C_FIELD(temp_r0, s8 *, 0xD6) = 0xA;
        M2C_FIELD(temp_r0, s32 *, 0xCC) = 8;
        M2C_FIELD((temp_r0 + 0xCC), u8 **, 4) = (u8 *) (arg1 + 0xE0);
    }
    if (M2C_FIELD(arg1, u8 *, 0x8D) != 0) {
        M2C_FIELD(temp_r0, s16 *, 0xE0) = 0xB20C;
        M2C_FIELD(temp_r0, s8 *, 0xE2) = 0xA;
        M2C_FIELD(temp_r0, s32 *, 0xD8) = 8;
        M2C_FIELD((temp_r0 + 0xD8), u8 **, 4) = (u8 *) (arg1 + 0xE8);
    }
    if (M2C_FIELD(arg1, u8 *, 0x8E) != 0) {
        M2C_FIELD(temp_r0, s16 *, 0xEC) = 0xB20D;
        M2C_FIELD(temp_r0, s8 *, 0xEE) = 0xA;
        M2C_FIELD(temp_r0, s32 *, 0xE4) = 8;
        M2C_FIELD((temp_r0 + 0xE4), u8 **, 4) = (u8 *) (arg1 + 0xF0);
    }
    if ((u8) self->m_a8f != 0) {
        self->m_a8e = 0;
    } else {
        if (M2C_FIELD(arg1, u8 *, 0x7E) == 0) {
            M2C_FIELD(arg1, u8 *, 0x7E) = 1U;
            M2C_FIELD(arg1, s8 *, 0x7F) = 1;
        }
        temp_r3_2 = M2C_FIELD(arg1, s8 *, 0x7F);
        self->m_a8e = temp_r3_2;
        if (temp_r3_2 != 0) {
            self->m_a8f = 1;
        }
    }
    self->m_a8c = M2C_FIELD(arg1, u8 *, 0x7C);
    self->m_a8d = M2C_FIELD(arg1, u8 *, 0x7D);
    self->m_a88 = M2C_FIELD(arg1, u16 *, 0);
    self->m_a8a = M2C_FIELD(arg1, u16 *, 2);
    temp_r1 = self->m_a6c;
    temp_r2_2 = temp_r1 - 0x20001;
    if (temp_r1 != 0x20001) {
        if ((s32) temp_r1 <= 0x20001) {
            if (temp_r1 != 0) {
                temp_r0_2 = (temp_r1 - 0x10000) - 1;
                if ((temp_r0_2 != 0) && (temp_r0_2 != 1)) {
                    goto block_58;
                }
                /* Duplicate return node #95. Try simplifying control flow for better match */
                return 1;
            }
            var_r1 = 6;
            var_r0 = (s32 *)(temp_r0 + 0x54);
            M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
            do {
                var_r1 -= 1;
                M2C_FIELD(var_r0, s32 *, 0xC) = 0;
                var_r0 += 0x18;
                *var_r0 = 0;
            } while (var_r1 != 0);
            goto block_68;
        }
        if (temp_r2_2 != 1) {
            if (temp_r2_2 != 2) {
                if (((temp_r2_2 - 0xFF00) - 0xFF) != 0) {
block_58:
                    var_r0_2 = -7;
                    if ((u8) self->m_324 == 0) {
                        goto block_93;
                    }
                    /* Duplicate return node #94. Try simplifying control flow for better match */
                    return 0;
                }
                var_r1_2 = 7;
                var_r0_3 = (s32 *)(temp_r0 + 0x3C);
                M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
                do {
                    var_r1_2 -= 1;
                    M2C_FIELD(var_r0_3, s32 *, 0xC) = 0;
                    var_r0_3 += 0x18;
                    *var_r0_3 = 0;
                } while (var_r1_2 != 0);
                goto block_68;
            }
            M2C_FIELD(temp_r0, s32 *, 0x9C) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x90) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x84) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x6C) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x60) = 0;
            M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
            goto block_68;
        }
        M2C_FIELD(temp_r0, s32 *, 0xE4) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xD8) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xCC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC0) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xB4) = 0;
        M2C_FIELD(temp_r0, s32 *, 0xA8) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x6C) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x60) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
        goto block_68;
    }
    M2C_FIELD(temp_r0, s32 *, 0xE4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xD8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xCC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xB4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xA8) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x90) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x84) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x78) = 0;
block_68:
    temp_sl = self + 0x800 + 0x2A4;
    sp8 = self + 0x800 + 0x2C4;
    if (self->m_a78 != 0) {
        sp4 = (s32 *)0x14;
        var_r0_4 = sub_main_002D3218(sp14, sp8, &data_005B0398, 1, 5);
    } else {
        sp4 = (s32 *)0x14;
        var_r0_4 = sub_main_002D3218(sp14, temp_sl, (s32 *)0x5B01AE, 2, 0);
        if ((u8) self->m_a92 == 0) {
            self->m_ab0 = self->m_ab8 + 8;
        }
    }
    temp_r0_3 = var_r0_4 + 0xE;
    if (temp_r0_3 >= 0x10000U) {
        if ((u8) self->m_324 == 0) {
            self->m_324 = -5;
        }
        goto block_80;
    }
    if (temp_r0_3 != 0) {
        temp_r7 = temp_r0_3 + 2;
        temp_r1_2 = self->m_314 + temp_r7;
        if ((u32) self->m_318 <= temp_r1_2) {
            var_r0_2 = -9;
            if ((u8) self->m_324 == 0) {
                goto block_93;
            }
            /* Duplicate return node #94. Try simplifying control flow for better match */
            return 0;
        }
        self->m_314 = (s32) temp_r1_2;
        temp_r1_3 = (u16) temp_r0_3;
        M2C_FIELD(temp_r6, s8 *, 0) = 0xFF;
        M2C_FIELD(temp_r6, s8 *, 1) = 0xE2;
        M2C_FIELD(temp_r6, s8 *, 2) = (s8) (temp_r1_3 >> 8);
        M2C_FIELD(temp_r6, s8 *, 3) = (s8) temp_r1_3;
        temp_r2_3 = temp_r6 + 4;
        temp_r8 = temp_r2_3 + 0xC;
        if (self->m_a78 == 0) {
            self->m_a80 = temp_r0_3;
            self->m_a7c = (s32) temp_r6;
        }
        if ((u8) self->m_69f != 0) {
            var_r3 = (u8 *)0x5B0356;
        } else {
            var_r3 = (u8 *)0x5B0362;
        }
        M2C_FIELD(temp_r6, s32 *, 4) = (s32) M2C_FIELD(var_r3, s32 *, 0);
        M2C_FIELD(temp_r2_3, s32 *, 4) = (s32) M2C_FIELD(var_r3, s32 *, 4);
        M2C_FIELD(temp_r2_3, s32 *, 8) = (s32) M2C_FIELD(var_r3, s32 *, 8);
        if (self->m_a78 != 0) {
            sp10 = self;
            M2C_FIELD(&sp8, u8 **, 0) = (u8 *)5;
            M2C_FIELD(&sp8, s32 *, 4) = 0x14;
            sp4 = &data_005B0398;
            var_r0_5 = sub_main_002D295C(temp_r8, temp_r6 + 8, self->m_69f, sp14, sp8);
        } else {
            sp10 = self;
            M2C_FIELD(&sp4, s32 **, 0) = (s32 *)0x5B01AE;
            M2C_FIELD(&sp4, s32 *, 4) = 0;
            M2C_FIELD(&sp4, s32 *, 8) = 0x14;
            var_r0_5 = sub_main_002D295C(temp_r8, temp_r6 + 8, self->m_69f, sp14, temp_sl);
        }
        if (temp_r7 != ((var_r0_5 + temp_r8) - temp_r6)) {
            var_r0_2 = -0x7F;
            if ((u8) self->m_324 == 0) {
                goto block_93;
            }
            /* Duplicate return node #94. Try simplifying control flow for better match */
            return 0;
        }
        return 1;
    }
block_80:
    var_r0_2 = -5;
    if ((u8) self->m_324 == 0) {
block_93:
        self->m_324 = var_r0_2;
    }
    return 0;
}
