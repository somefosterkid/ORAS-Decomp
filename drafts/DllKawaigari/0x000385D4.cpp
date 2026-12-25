//! DllKawaigari:0x000385D4 sub_DllKawaigari_000385D4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllKawaigari/Unk_DllKawaigari_this_000385D4.h"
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



static inline void TwinHeld(s32 * var_r2, s32 * var_r3, int kHeld)
{
    M2C_FIELD(var_r3, s32 *, 4) = (s32) (kHeld | (M2C_FIELD(var_r2, s32 *, 3) << 8));
}

extern "C" void sub_DllKawaigari_000385D4(Unk_DllKawaigari_this_000385D4 *self, s32 arg1) {
    Unk_DllKawaigari_this_000385D4 *self_c2 = self;
    Unk_DllKawaigari_this_000385D4 * self_l = self_c2;
    s32 arg1_l = arg1;
    Unk_DllKawaigari_this_000385D4 *self_c = self_l;
    s32 *var_r2;
    s32 *var_r3;
    s32 var_ip;
    s32 var_r1;
    s32 var_r5;
    var_r5 = 0;
    if (!((s32) self_c->m_1C <= 0)) {
        do {
            if (!(((s32) (self_c->m_18)) <= 0)) {
                {
                    s32 var_r5_in = var_r5;
                    {
                        s32 val = ((s32) (self_c->m_18));
                        s32 val_in = val;
                        var_r3 = (s32 *)(&self_c->m_20[((self_c->m_1C - var_r5_in) - 1) * val_in] - 4);
                    }
                    var_r2 = (s32 *) (((((s32) (self_c->m_18)) * (var_r5_in * 3)) + arg1_l) - 4);
                }
                if (((s32) (self_c->m_18)) & 1) {
                    var_r2 = (s32 *)((u8 *)(var_r2) + 3);
                    var_r3 = (s32 *)((u8 *)(var_r3) + 4);
                    *var_r3 = 0xFF | (*var_r2 << 8);
                }
                var_ip = (s32) self_c->m_18 >> 1;
                if (var_ip != 0) {
                    for (;;) {
                        var_ip -= 1;
                        {
                            {
                                s32 *at_1 = &M2C_FIELD(var_r3, s32 *, 4);
                                *at_1 = (s32) (255 | (M2C_FIELD(var_r2, s32 *, 3) << 8));
                            }
                        }
                        var_r2 = (s32 *)((u8 *)(var_r2) + 6);
                        var_r3 = (s32 *)((u8 *)(var_r3) + 8);
                        *var_r3 = 0xFF | (*var_r2 << 8);
                        if (var_ip == 0) {
                            break;
                        }
                    }
                }
            }
            var_r5 += 1;
        } while ((s32) self_c->m_1C > var_r5);
    }
    var_r1 = 0;
    if ((s32) (self_c->m_18 * self_c->m_1C) <= 0) {
        return;
    }
    for (;;) {
        {
            u32 *temp_r2_2;
            temp_r2_2 = self_c->m_20;
            self_c->m_24[var_r1] = (u8) ((u32) ((M2C_FIELD(&temp_r2_2[var_r1], u8 *, 1) * 0x1D) + ((M2C_FIELD(&temp_r2_2[var_r1], u8 *, 3) * 0x4D) + (M2C_FIELD(&temp_r2_2[var_r1], u8 *, 2) * 0x96))) >> 8);
        }
        var_r1 += 1;
        if (!((s32) (self_c->m_18 * self_c->m_1C) > var_r1)) {
            return;
        }
    }
}
