//! 0x004072A4 sub_main_004072A4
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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_0012FC3C(s32 *);
extern "C" s32 sub_main_0012FC50(s32 *, int);
extern "C" u8 *sub_main_0012FC88(s32 *, int);
extern "C" s32 sub_main_00300CDC(...);





static __forceinline void Piece1(u8 * arg0, u8 * temp_r0, u16 v1_1, u16 v2_1) { sub_main_00300CDC(arg0 + 0x8000 + 0x14, temp_r0 + 8, v1_1 * 2 * v2_1 ); }
extern "C" void sub_main_004072A4(s32 arg1, u8 * arg0) {
    u16 temp_r1;
    u8 *temp_r6;
    u8 *temp_r5;
    u8 *temp_r0;
    u32 var_r3;
    u32 temp_r0_3;
    s32 var_r2;
    s32 var_r1;
    u16 temp_r2_2;
    u16 temp_r0_4;
    s32 temp_r0_2;
    s16 temp_ip;
    s32 var_r2_2;
    s32 var_r1_3;
    s32 var_r1_2;
    s32 var_r0;
    s32 temp_r3;
    s32 temp_r2_3;
    s32 temp_r1_2;
    s32 sp0;
    u8 kHeldFFFF = 0xFFFF;
    sp0 = arg1;
    if (!(sub_main_0012FC3C(&sp0) == 2)) {
        sub_00126174(0, 0, 0);
    }
    temp_r0 = sub_main_0012FC88(&sp0, 0);
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) M2C_FIELD(temp_r0, u16 *, 0);
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 0xE) = temp_r0_2;
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) M2C_FIELD(temp_r0, u16 *, 6);
    M2C_FIELD(arg0, s8 *, 0xC) = (s8) M2C_FIELD(temp_r0, u16 *, 2);
    if (!((u32) temp_r0_2 < 0x20U)) {
        sub_00126174(0, 0, 0);
    }
    if (!((u32) M2C_FIELD(arg0, u16 *, 0x10) < 0x20U)) {
        sub_00126174(0, 0, 0);
    }
    Piece1(arg0, temp_r0, M2C_FIELD(arg0, u16 *, 0xE), M2C_FIELD(arg0, u16 *, 0x10));
    { s32 rc = M2C_FIELD(arg0, u16 *, 0xE); var_r1 = rc; }
    var_r2 = M2C_FIELD(arg0, u16 *, 0x10);
    temp_r0_3 = var_r1 * var_r2 * 0x10;
    u8 * h4 = arg0;
    if (!(M2C_FIELD(h4, u16 *, 0x12) == 1)) {
        if (!(temp_r0_3 == 0)) {
            var_r2 = 0;
            var_r1 = 0;
        }
        if (!(temp_r0_3 <= 0U)) {
            while (temp_r0_3 > (u32) var_r1) {
                M2C_FIELD((h4 + (var_r2 * 2)), u16 *, 0x14) = (u16) M2C_FIELD(h4, u16 *, 0);
                s32 h2 = var_r2 + 1;
                u8 * h0 = h4;
    u8 *h0_s = h0;
                temp_r5 = h0_s + (((s32) (h2)) * 2);
                var_r1 += 2;
                var_r2 = ((s32) (var_r2 + 1)) + 1;
                { u16 *g_14 = &M2C_FIELD(temp_r5, u16 *, 0x14); (*g_14) = (u16) M2C_FIELD(h0, u16 *, 0); }
}
        }
        { u16 rc = M2C_FIELD(h4, u16 *, 0xE); temp_r0_4 = rc; }
        temp_r2_2 = M2C_FIELD(h4, u16 *, 0x10);
        temp_r3 = temp_r0_4 * temp_r2_2;
        if (temp_r3 <= 0) {
            goto block_22;
        }
        var_r0 = temp_r0_4 & temp_r2_2 & 1;
        var_r1_2 = 0;
        if (var_r0 != 1) {
            goto block_20;
        }
    } else {
        var_r1_3 = (2 * var_r1 * var_r2) + (s32) (temp_r0 + 8);
        if (!(temp_r0_3 == 0)) {
            var_r3 = temp_r0_3;
            var_r2_2 = 0;
        } else {
            goto block_18;
        }
loop_17:
        temp_ip = M2C_FIELD(var_r1_3, u16 *, 0);
        var_r1_3 += 2;
        temp_r6 = h4 + (var_r2_2 * 2);
        var_r3 -= 1;
        var_r2_2 += 1;
        M2C_FIELD(temp_r6, u16 *, 0x14) = temp_ip;
        if (var_r3 != 0) {
            goto loop_17;
        }
block_18:
        temp_r1 = M2C_FIELD(h4, u16 *, 0x10);
        temp_r2_3 = M2C_FIELD(h4, u16 *, 0xE) * 2;
        sub_main_00300CDC(h4 + 0x8800 + 0x14, (temp_r2_3 * temp_r1) + (s32) temp_r0 + ((temp_r0_3 * 2) + 8), temp_r2_3 * temp_r1);
        goto block_22;
    }
    var_r1_2 = 1;
    M2C_FIELD(arg0, s16 *, 0x8814) = kHeldFFFF;
block_20:
    if (!(temp_r3 <= var_r0)) {
        u8 * arg0_in = arg0;
        do {
            temp_r1_2 = var_r1_2 + 1;
            M2C_FIELD((arg0_in + (var_r1_2 * 2)), s16 *, 0x8814) = kHeldFFFF;
            u32 h1 = temp_r1_2 * 2;
            u8 * h3 = arg0_in;
            M2C_FIELD((h3 + (h1)), s16 *, 0x8814) = kHeldFFFF;
            var_r0 += 2;
            s32 temp_r1_2_in = temp_r1_2;
            var_r1_2 = temp_r1_2_in + 1;
        } while ((s32) (M2C_FIELD(arg0_in, u16 *, 0xE) * M2C_FIELD(arg0_in, u16 *, 0x10)) > var_r0);
    }
block_22:
    if (!(sub_main_0012FC50(&sp0, 1) == 0x144)) {
        sub_00126174(0, 0, 0);
    }
    sub_main_00300CDC(arg0 + 0x9000 + 0x1C, sub_main_0012FC88(&sp0, 1), 0x144);
    sub_00126174(&sp0);
    return;
}
