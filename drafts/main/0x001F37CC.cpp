//! 0x001F37CC sub_main_001F37CC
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



extern "C" void sub_main_001F37CC(u8 *arg0, u32 *arg1) {
    u32 var_r3;
    s32 sp4;
    s32 temp_r6;
    s32 temp_z;
    s32 var_ip;
    u32 *var_r1;
    u8 *temp_r7;
    u32 var_r0;
    u32 *sp0;
    u32 var_r4;
    u32 temp_sb;
    u8 *var_r2;
    u8 *var_r5;
    u8 temp_r5;
    u8 temp_r5_2;
    var_r1 = arg1;
    var_r4 = 0;
    var_ip = 0;
    var_r3 = (u32) M2C_FIELD(arg0, u32 *, 0) >> 8;
    temp_r6 = (u8) M2C_FIELD(arg0, u32 *, 0) & 0xF;
    sp4 = (temp_r6 & 7) + 4;
    if (var_r3 != 0) {
        var_r5 = arg0 + 4;
        temp_r7 = var_r5 + 1;
    } else {
        var_r5 = arg0 + 8;
        { u32 *g_4 = &M2C_FIELD(arg0, u32 *, 4); var_r3 = (*g_4);
        temp_r7 = var_r5 + 1; }
}
    var_r2 = temp_r7;
    sp0 = (u32 *)(var_r5 + (*var_r5 * 2) + 2);
    if ((s32) var_r3 > 0) {
        s32 var_r8;
loop_6:
        var_r8 = 1;
        var_r0 = *sp0;
        sp0 = (u32 *)((u8 *)(sp0) + 4);
loop_7:
        temp_r5 = *var_r2;
        temp_sb = var_r0 >> 0x1F;
        temp_z = ((temp_r5 << temp_sb) & 0x80) == 0;
        s32 rhs = (((temp_r5 & 0x3F) + ((int)var_r2 >> 1) + 1) * 2);
        var_r2 = (u8 *)(temp_sb + rhs);
        if (!temp_z) {
            temp_r5_2 = *var_r2;
            var_ip += 1;
            var_r2 = temp_r7;
            s32 rhs = (temp_r5_2 << (0x20 - temp_r6));
            var_r4 = (var_r4 >> temp_r6) | rhs;
            if (var_ip == sp4) {
                var_ip = 0;
                var_r3 -= 4;
                *var_r1 = var_r4;
                var_r1 = (u32 *)((u8 *)(var_r1) + 4);
            }
        }
        if ((s32) var_r3 > 0) {
            var_r8 += 1;
            var_r0 *= 2;
            if (var_r8 >= 0x21) {
                goto loop_6;
            }
            goto loop_7;
        }
    }
}
