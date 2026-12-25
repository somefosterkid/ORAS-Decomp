//! 0x004343F0 sub_main_004343F0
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


extern "C" s32 sub_main_00433F50(u8 *);

extern "C" void sub_main_004343F0(u8 *arg0, u8 *arg1) {
    u16 sp0;                                        /* compiler-managed */
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 (***temp_r0_3)(void *, s32 *, u16, s32);
    s32 (***temp_r0_4)(void *, s32 *, u16, s32);
    s32 *var_r3;
    s32 temp_ip;
    s32 temp_r4;
    s32 var_r6;
    u16 temp_r0_2;
    u16 temp_r2;
    u32 var_r1;
    u32 var_r1_2;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r3;

    temp_r0 = M2C_FIELD(arg1, u8 **, 4);
    temp_r3 = M2C_FIELD(temp_r0, u8 **, 0);
    sp8 = 0;
    spC = 0;
    sp10 = 0;
    sp14 = 0;
    sp18 = 0;
    sp1C = 0;
    sp20 = 0;
    sp24 = 0;
    sp28 = 0;
    sp2C = 0;
    sp30 = 0;
    sp34 = 0;
    temp_r1 = M2C_FIELD(temp_r3, u8 *, 0);
    sp0 = 0;
    var_r3 = (s32 *)(temp_r3 + 1 + 2);
    var_r6 = 0;
    temp_r0_2 = BSWAP16X2((u16) M2C_FIELD(temp_r3, u16 *, 1));
    sp0 = temp_r0_2;
    if ((u32) temp_r0_2 > 0xCU) {
        sp0 = 0xC;
    }
    if (temp_r1 != 2) {
        if (temp_r1 != 0) {
            temp_r2 = sp0;
            var_r1 = 0;
            if ((u32) temp_r2 > 0U) {
                do {
                    temp_r4 = *var_r3;
                    var_r3 += 4;
                    (&sp8)[var_r1] = temp_r4;
                    (&sp8)[var_r1] = BSWAP32((&sp8)[var_r1]);
                    var_r1 += 1;
                } while ((u32) temp_r2 > var_r1);
            }
            sp0 = 0;
            temp_r0_3 = M2C_FIELD(arg0, s32 (****)(void *, s32 *, u16, s32), 0x1380);
            (**temp_r0_3)(temp_r0_3, &sp8, temp_r2, 0);
            return;
        }
        if ((u16) sp0 == ((u32) (((M2C_FIELD(temp_r0, s32 *, 4) - temp_r3) - 0x100) - 3) >> 2)) {
            var_r6 = 0x100;
        }
        var_r1_2 = 0;
        if ((u32) (u16) sp0 > 0U) {
            do {
                temp_ip = *var_r3;
                var_r3 += 4;
                (&sp8)[var_r1_2] = temp_ip;
                (&sp8)[var_r1_2] = BSWAP32((&sp8)[var_r1_2]);
                var_r1_2 += 1;
            } while ((u32) (u16) sp0 > var_r1_2);
        }
        sp0 = var_r6;
        temp_r0_4 = M2C_FIELD(arg0, s32 (****)(void *, s32 *, u16, s32), 0x1380);
        (**temp_r0_4)(temp_r0_4, &sp8);
        return;
    }
    sub_main_00433F50(arg0);
}
