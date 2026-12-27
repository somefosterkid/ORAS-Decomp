//@flags: noai
//! 0x003F88D8 sub_main_003F88D8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_main_003F88D8.h"

// kept for its caller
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



extern "C" void sub_main_003F9F38(Unk_main_003F88D8 *arg0) {
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r1;
    u32 temp_r1;
    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    temp_r1 = (u32) M2C_FIELD(arg0, u32 *, 0x148) >> 0x18;
    temp_r2 = 0x08000000 & ~temp_r3;
    s32 temp_r2_l = temp_r2;
    if (temp_r1 == 0x2 || temp_r1 == 0x4 || temp_r1 == 0x33 || temp_r1 == 0x34 || temp_r1 == 0x2B) {
        if (temp_r2_l == 0) {
        } else {
            var_r1 = temp_r3 | 0x08000000;
            M2C_FIELD(arg0, s32 *, 8) = var_r1;
        }
        return;
    }
    if (temp_r2_l == 0) {
        var_r1 = temp_r3 & ~0x08000000;
        M2C_FIELD(arg0, s32 *, 8) = var_r1;
        return;
    }
    return;
}

extern "C" s32 sub_main_0019C768(u8 *p);
extern "C" s32 sub_main_003EAA9C(f32 *a, f32 *b, f32 c, f32 d);
extern "C" void sub_main_003F23D4(Unk_main_003F88D8 *self, s32 key);
extern "C" void sub_main_003F9B48(Unk_main_003F88D8 *self);
extern "C" void sub_main_003F9C10(Unk_main_003F88D8 *self);
extern "C" void sub_main_003F9F90(Unk_main_003F88D8 *self);
extern "C" void sub_main_003FA74C(Unk_main_003F88D8 *self);
extern "C" void sub_main_003FA810(Unk_main_003F88D8 *self);
extern "C" s32 sub_main_0044FC88(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" Unk_main_003F88D8_Actor *sub_main_004E3F90(Unk_main_003F88D8 *self);
extern f32 data_005A4310;

static __forceinline bool IsHeld(Unk_main_003F88D8 *const &self) {
    bool off = !nw::ut::CheckFlag<u32>(self->m_4, 1U);
    if (off) {
        return false;
    }
    bool fixed = !nw::ut::CheckFlag<u32>(self->m_8, 0x10U);
    if (!fixed) {
        return true;
    }
    if (sub_main_0019C768(&self->m_8fc) == 0) {
        return true;
    }
    return self->m_a20 != 0;
}

static __forceinline bool IsBusy(Unk_main_003F88D8 *const &self) {
    return nw::ut::CheckFlag<u32>(self->m_4, 1U) && !nw::ut::CheckFlag<u32>(self->m_8, 0x10U) &&
           sub_main_0019C768(&self->m_8fc) != 0;
}

static __forceinline bool Value1(u32 val_1) { return nw :: ut :: CheckFlag < u32 > ( val_1 , 0x40U ); }
static __forceinline bool Value2(u8 val_2, u32 num1) { return nw :: ut :: CheckFlag < u32 > ( val_2 , num1 ); }
extern "C" void sub_main_003F88D8(Unk_main_003F88D8 *self) {
    u32 kind;
    Unk_main_003F88D8 * self_in = self;
    bool first = Value1(self_in->m_8);
    bool second = Value2(self->m_8, 0x100U);
    s32 h0 = first || second;
    if (h0) {
        Unk_main_003F88D8 * h4 = self_in;
        Unk_main_003F88D8 * h2 = h4;
        if (second) {
            if (!first && h2->m_c != 0xFF && !nw::ut::CheckFlag<u32>(h2->m_8, 0x10000U)) {
                sub_main_0044FC88(h2->m_10 == 0x1039 ? 0xA0085 : 0xA001B, 0, -1, 0);
            }
            if (sub_main_004E3F90(h4) != 0) {
                Unk_main_003F88D8 * h1 = h4;
                sub_main_003F9F90(h1);
                sub_main_003FA810(h4);
            }
        } else {
            if (sub_main_004E3F90(h4) != 0) {
                sub_main_003F9F90(h4);
                sub_main_003FA810(h4);
                sub_main_003FA74C(h4);
                sub_main_003F9F38(h4);
                sub_main_003F9C10(h4);
                Unk_main_003F88D8_Actor *actor = sub_main_004E3F90(h4);
                if (actor != 0 && actor->m_2e5 >= 0) {
                    sub_main_003F9B48(h4);
                }
            }
        }
        Unk_main_003F88D8 *self_c = h4;
        kind = self_c->m_148 >> 24;
        if (kind == 0xA0 || kind == 0xA1) {
            sub_main_003F23D4(self_c, kind == 0xA0);
        }
    }
    if (sub_main_003EAA9C(self_in->m_90, self_in->m_bc, data_005A4310, data_005A4310) != 0 && IsBusy(self_in) && IsHeld(self_in)) {
        kind = self_in->m_148 >> 24;
        if (self_in->m_e8 == 1) {
            if ((s8)kind != 0xA1) {
                u32 h3 = kind;
                sub_main_003F23D4(self_in, h3 == 0xA0);
            }
        } else {
            if (kind == 0xA0) {
                sub_main_003F23D4(self_in, kind == 0xA0);
            }
        }
    }
    self_in->m_8 &= ~0x140;
}
