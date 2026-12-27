//@flags: O2
//! DllTitle:0x0000D464 sub_DllTitle_0000D464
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



extern s32 data_DllTitle_0001E1CA;

//! DllTitle:0x0000D464 sub_DllTitle_0000D464
extern "C" void sub_DllTitle_0000D464(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *arg4) {
    u8 * h7;
    u8 *temp_r8_in;
    s32 temp_sb_3_t74;
    const s32 rc_k = 0x7FFF;
    s16 *temp_ip_2;
    s16 *var_r6;
    s32 temp_sb;
    u32 temp_r4_2;
    s32 temp_ip;
    s32 temp_sl;
    s32 temp_sb_3;
    s32 var_ip;
    s32 var_ip_2;
    s32 var_ip_3;
    s32 var_r4;
    s32 var_r5;
    s32 var_sb;
    s32 var_sb_2;
    s32 var_sb_3;
    s32 var_sb_4;
    u8 *temp_r8;
    const s32 kHeld58 = 0x58;
    s32 temp_r4;
    s32 *count = &M2C_FIELD(arg0, s32 *, 0);
    var_r5 = 0;
    var_r6 = arg4;
    if (!(arg2 <= 0)) {
        temp_r8 = (u8 *)((s32 *)((u8 *)(&data_DllTitle_0001E1CA) + 0xB2));
    } else {
        return;
    }
    do {
        temp_r4 = M2C_FIELD((arg1 + var_r5), u8 *, 0);
        var_r5 += 1;
        temp_ip = M2C_FIELD(arg0, s32 *, 4);
        temp_sb = M2C_FIELD(((s32 *)((u8 *)(&data_DllTitle_0001E1CA) + (temp_ip * 2))), s16 *, 0);
        s32 h5 = 0;
        var_ip = temp_ip + M2C_FIELD((temp_r8 + (temp_r4 & 7)), s8 *, h5);
        M2C_FIELD(arg0, s32 *, 4) = var_ip;
        if (!(var_ip > 0)) {
            var_ip = 0;
        }
        {
            s32 *at_1 = &M2C_FIELD(arg0, s32 *, 4);
            *at_1 = var_ip;
        }
        if (!(var_ip <= kHeld58)) {
            var_ip = 0x58;
        }
        M2C_FIELD(arg0, s32 *, 4) = var_ip;
        var_ip_2 = temp_sb >> 3;
        if (!(!(temp_r4 & 4))) {
            var_ip_2 += temp_sb;
        }
        if (!(!(temp_r4 & 2))) {
            var_ip_2 += temp_sb >> 1;
        }
        if (!(!(temp_r4 & 1))) {
            var_ip_2 += temp_sb >> 2;
        }
        s32 h2 = *count;
        s32 temp_sb_2 = (*count);
        u8 * h4 = temp_r8;
        if (!(!(temp_r4 & 8))) {
            var_sb = temp_sb_2 - var_ip_2;
        } else {
            var_sb = temp_sb_2 + var_ip_2;
        }
        temp_r8_in = h4;
        (h2) = var_sb;
        var_ip_3 = var_sb;
        s32 h8 = var_sb;
        if (!(h8 > -0x8000)) {
            var_ip_3 = -0x8000;
        }
        (*count) = h8;
        s32 h3 = *count;
        temp_r4_2 = temp_r4 >> 4;
        (h3) = var_ip_3;
        if (!(var_ip_3 < 0x8000)) {
            var_ip_3 = rc_k;
        }
        (*count) = var_ip_3;
        s32 h1 = temp_r4_2 & 7;
        s32 h0 = M2C_FIELD(arg0, s32 *, 4);
        s32 h11 = h0 * 2;
        h7 = (u8 *)(&data_DllTitle_0001E1CA) + (h11);
        s8 h12 = M2C_FIELD((temp_r8_in + (h1)), s8 *, 0);
        s16 h10 = M2C_FIELD(((s32 *)(h7)), s16 *, 0);
        temp_sb_3 = h0;
        temp_sb_3_t74 = temp_sb_3;
        s32 h9 = temp_sb_3_t74 + h12;
        temp_sl = h10;
        var_sb_2 = h9;
        M2C_FIELD(arg0, s32 *, 4) = var_sb_2;
        if (!(var_sb_2 > 0)) {
            var_sb_2 = 0;
        }
        M2C_FIELD(arg0, s32 *, 4) = var_sb_2;
        if (!(var_sb_2 <= 0x58)) {
            var_sb_2 = 0x58;
        }
        M2C_FIELD(arg0, s32 *, 4) = var_sb_2;
        var_sb_3 = temp_sl >> 3;
        if (!(!(temp_r4_2 & 4))) {
            var_sb_3 += temp_sl;
        }
        if (!(!(temp_r4_2 & 2))) {
            var_sb_3 += temp_sl >> 1;
        }
        if (!(!(temp_r4_2 & 1))) {
            var_sb_3 += temp_sl >> 2;
        }
        if (!(!(temp_r4_2 & 8))) {
            var_sb_4 = ((s32) ((*count))) - var_sb_3;
        } else {
            var_sb_4 = var_sb_3 + ((s32) ((*count)));
        }
        var_r4 = var_sb_4;
        s32 h6 = var_sb_4;
        if (!(h6 > -0x8000)) {
            var_r4 = -0x8000;
        }
        (*count) = h6;
        if (!(var_r4 < 0x8000)) {
            var_r4 = rc_k;
        }
        (*count) = var_r4;
        *var_r6 = (s16) var_ip_3;
        temp_ip_2 = (s16 *)((u8 *)(var_r6) + (arg3 * 2));
        var_r6 = (s16 *)((u8 *)(temp_ip_2) + (arg3 * 2));
        *temp_ip_2 = (s16) var_r4;
    } while (var_r5 < arg2);
}
