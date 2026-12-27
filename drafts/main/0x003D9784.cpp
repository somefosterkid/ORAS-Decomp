//@flags: O2
//! 0x003D9784 sub_main_003D9784
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_Chunk3CC7F4.h"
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


extern "C" s32 sub_main_0044FC88(s32, int, int, s32);
extern "C" Unk_Slots data_006306CC;

static __forceinline bool Ask1(u32 arg0, const int kHeld0) {
    if (arg0 > kHeld0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_003D9784(u32 arg0) {
    s32 h3 = 4;
    Unk_Slots *sp0;
    Unk_Entry8 *temp_r5;
    s16 temp_r0_3;
    s32 *temp_r0;
    s32 temp_r0_2;
    u32 temp_r1;
    u32 var_r4;
    u32 var_r6;
    u32 var_r8;
    const int kHeld0 = 0;
    var_r8 = kHeld0;
    sp0 = &data_006306CC;
    do {
        if (sp0->m_04[var_r8].m_00 != kHeld0) {
            temp_r5 = &sp0->m_04[var_r8];
            var_r6 = kHeld0;
            if (Ask1(arg0, kHeld0)) {
loop_3:
                var_r4 = kHeld0;
                do {
                    temp_r0 = temp_r5->m_00;
                    s16 h2 = (s16) temp_r5->m_06;
                    s32 val_2 = 0x24;
                    if (*(u16 *)((u8 *)temp_r0 + ((var_r4 * 2) + val_2)) == h2) {
                        s32 val = 0x44;
                        temp_r1 = *((u8 *)temp_r0 + (var_r4 + val)) - 1;
                        if (temp_r1 < 8U) {
                            temp_r0_2 = M2C_FIELD(&temp_r0[temp_r1], s32 *, h3);
                            if (temp_r0_2 != -1) {
                                sub_main_0044FC88(temp_r0_2, kHeld0, -1, kHeld0);
                            }
                        }
                    }
                    var_r4 += 1;
                } while (var_r4 < 0x10U);
                temp_r0_3 = temp_r5->m_06 + 1;
                temp_r5->m_06 = (u16) temp_r0_3;
                s32 rhs = (s32) *temp_r5->m_00;
                if ((s32) temp_r0_3 > rhs) {
                    u32 h0 = var_r8;
                    sp0->m_04[h0].m_00 = kHeld0;
                    int const &c0 = kHeld0;
                    sp0->m_04[h0].m_04 = kHeld0;
                    sp0->m_04[h0].m_06 = kHeld0;
                } else {
                    var_r6 += 1;
                    if (var_r6 < arg0) {
                        goto loop_3;
                    }
                }
            }
        }
        var_r8 += 1;
    } while (var_r8 < 0x20U);
}
