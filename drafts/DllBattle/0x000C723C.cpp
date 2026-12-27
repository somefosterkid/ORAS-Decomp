//@flags: fpreg
//! DllBattle:0x000C723C sub_DllBattle_000C723C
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


extern "C" s32 sub_DllBattle_000506F8(int);
extern "C" s32 sub_DllBattle_0005070C(s32, int);
extern "C" s32 sub_DllBattle_00050884(...);
extern "C" s32 sub_DllBattle_00058C4C(s32, s8);
extern "C" s32 sub_DllBattle_0006D88C(s32, u8 *);
extern "C" u8 *sub_DllBattle_0006FCC0(s32, int, s8);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_00078818(s32, u8, int);








//! DllBattle:0x000C723C sub_DllBattle_000C723C
extern "C" void sub_DllBattle_000C723C(s32 unused0, s32 arg1, s8 arg2) {
    s8 arg2_c = arg2;
    s8 h18 = arg2_c;
    s32 h13 = arg1;
    s8 h9 = h18;
    s32 h7 = arg1;
    s8 h2 = h9;
    s16 *temp_ip_2;
    s32 temp_fp;
    s32 temp_r4;
    u16 temp_r0;
    u32 var_r1;
    u32 var_r2;
    u32 var_r4;
    u32 var_r6;
    u8 temp_r3;
    u8 temp_r3_c;
    u8 var_r0;
    u8 var_r5;
    u8 var_r6_2;
    u8 var_r8;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r1_2;
    if (sub_DllBattle_00071668(2) != h9) {
        return;
    }
    u32 h6 = sub_DllBattle_0005070C(h13, 0xB6);
    temp_r4 = h6;
    temp_fp = sub_DllBattle_00058C4C(arg1, h9);
    var_r5 = 0;
    var_r8 = 0;
    var_r6 = 0;
    do {
        if (!(sub_DllBattle_00078818(temp_fp, ((u8) (var_r6 + 1)), 1) == 0)) {
            s32 h16 = temp_r4;
            temp_r1 = (u8 *) (h16 + var_r8);
            var_r8 += 1;
            M2C_FIELD(temp_r1, u8 *, 0xA8) = ((u8) (var_r6 + 1));
        }
        if (!(sub_DllBattle_00078818(temp_fp, ((u8) (var_r6 + 1)), -1) == 0)) {
            u8 * h11 = (u8 *) (temp_r4 + var_r5);
            s8 h5 = (s8) (var_r6 + 1);
            temp_r1_2 = h11;
            var_r5 += 1;
            M2C_FIELD(temp_r1_2, u8 *, 0xAF) = (h5);
        }
        var_r6 += 1;
    } while (var_r6 < 7U);
    var_r6_2 = 0;
    if (var_r8 == 0) goto block_23;
    u32 h17 = (u32) var_r8;
    if (var_r5 == 0) goto block_26;
    var_r0 = 0;
    s32 h3 = 0;
    u16 h10 = (s16)h3;
    for (var_r2 = (s16)h10; h17 > var_r2; var_r2 += 1) {
        var_r1 = 0;
        for (; var_r1 < (u32) var_r5; var_r1++) {
            u32 h4 = temp_r4 + var_r2;
            u8 h19 = M2C_FIELD((h4), u8 *, 0xA8);
            temp_r3 = h19;
            u8 h0 = M2C_FIELD((temp_r4 + var_r1), u8 *, 0xAF);
            temp_r3_c = temp_r3;
            if (!(temp_r3_c == h0)) {
                s32 h1 = h0 | (temp_r3_c << 8);
                temp_ip_2 = (s16 *) (temp_r4 + (var_r0 * 2));
                var_r0 += 1;
                u32 h14 = (u32) var_r0;
                *temp_ip_2 = h1;
                if (h14 >= 0x54U) goto block_16;
            }
        }
block_16:
    }
    temp_r0 = M2C_FIELD((temp_r4 + (sub_DllBattle_000506F8((u32) var_r0) * 2)), u16 *, 0);
    var_r6_2 = (u8) temp_r0;
    var_r4 = temp_r0 >> 8;
    for (;;) {
        sub_DllBattle_00050884(arg1, 1, h2);
        if (!(var_r4 == 0)) {
            temp_r0_2 = sub_DllBattle_0006FCC0(arg1, 0xD, h9);
            M2C_FIELD(temp_r0_2, s8 *, 0x16) = 1;
            M2C_FIELD(temp_r0_2, s8 *, 0xC) = h9;
            M2C_FIELD(temp_r0_2, s8 *, 0x17) = 2;
            {
                s8 *at_5 = &M2C_FIELD(temp_r0_2, s8 *, 4);
                *at_5 = (s8) var_r4;
            }
            sub_DllBattle_0006D88C(arg1, temp_r0_2);
        }
block_20:
        if (!(var_r6_2 == 0)) {
            temp_r0_3 = sub_DllBattle_0006FCC0(h7, 0xD, h9);
            M2C_FIELD(temp_r0_3, s8 *, 0x16) = 1;
            M2C_FIELD(temp_r0_3, s8 *, 0xC) = h9;
            M2C_FIELD(temp_r0_3, s8 *, 0x17) = 0xFF;
            M2C_FIELD(temp_r0_3, u8 *, 4) = var_r6_2;
            sub_DllBattle_0006D88C(arg1, temp_r0_3);
        }
block_22:
        s32 h15 = arg1;
        sub_DllBattle_00050884(h15, 2, h9);
        return;
block_23:
        if (!(var_r5 == 0)) {
            var_r6_2 = M2C_FIELD((sub_DllBattle_000506F8((u32) var_r5) + temp_r4), u8 *, 0xAF);
            sub_DllBattle_00050884(arg1, 1, h9);
            goto block_20;
        }
        sub_DllBattle_00050884(arg1, 1, h9);
        goto block_22;
block_26:
        u32 h12 = (u32) var_r8;
        s32 h8 = M2C_FIELD((sub_DllBattle_000506F8(h12) + temp_r4), u8 *, 0xA8);
        var_r4 = (u32) h8;
        continue;
        return;
    }
}
