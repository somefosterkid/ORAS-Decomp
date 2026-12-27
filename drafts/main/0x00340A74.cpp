//! 0x00340A74 sub_main_00340A74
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


extern "C" void *_Z17CroSceneHeapAllocPvj(...);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_0033BA28(...);
extern "C" s32 sub_main_0034AE24(s32, int);
extern "C" s32 sub_main_0034B07C(void* p, u32 a, u32 b);
extern "C" s32 sub_main_0034B304(...);
extern "C" s32 sub_main_004C4DE0(u8 *, int);







extern s32 data_0058BCB0;
extern s32 data_0058BD50;
extern s32 data_0058BEA0;

extern "C" void sub_main_00340A74(u8 *arg0, u8 *arg1) {
    s32 *temp_r5_2;
    s32 *temp_r5_3;
    u8 *temp_r5;
    s32 var_r4;
    u32 var_r0;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r1;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r4_4;
    u32 var_r8;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    s32 *temp_r2;
    s32 *temp_r2_2;
    u8 *temp_r3;
    u8 *temp_r3_2;
    var_r4 = 0;
    temp_r5 = (u8 *)(_Z17CroSceneHeapAllocPvj(M2C_FIELD(arg1, s32 *, 4), 0x2BC));
    var_r0 = 0;
    do {
        temp_r2 = (s32 *)((u8 *)(&data_0058BCB0) + (var_r0 << 5));
        temp_r1 = temp_r5 + (var_r4 * 0x1C);
        temp_r1_2 = temp_r1 + 4;
        s32 h4 = 0x10;
        M2C_FIELD((temp_r5 + (var_r4 * 0x1C)), s32 *, 0) = M2C_FIELD(temp_r2, s32 *, 0);
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
        M2C_FIELD(temp_r1_2, s32 *, 4) = (s32) (var_r4 + 0x3A);
        M2C_FIELD(temp_r1_2, s32 *, 0xC) = (s32) (var_r4 + 4);
        M2C_FIELD(temp_r1_2, s32 *, 8) = (s32) (var_r4 + 0x21);
        M2C_FIELD(temp_r1_2, s32 *, h4) = (s32) (var_r4 + 0x53);
        M2C_FIELD(temp_r1_2, s32 *, 0x14) = (s32) (var_r4 + 0x6C);
        var_r0 += 1;
        var_r4 += 1;
    } while (var_r0 < 5U);
    var_r1 = 0;
    do {
        var_r0_2 = 0;
loop_4:
        u8 * h2 = (u8 *)&data_0058BD50 + (var_r1 * 0xA8) + (var_r0_2 * 0x18);
        temp_r2_2 = ((s32 *)(h2));
        M2C_FIELD((temp_r5 + (var_r4 * 0x1C)), s32 *, 0) = M2C_FIELD(temp_r2_2, s32 *, 0);
        temp_r3 = temp_r5 + (var_r4 * 0x1C);
        temp_r3_2 = temp_r3 + 4;
        u8 *temp_r3_1 = temp_r3 + 0x1;
        M2C_FIELD(temp_r3_1, s32 *, 0x3) = (s32) M2C_FIELD(temp_r2_2, s32 *, 8);
        M2C_FIELD(temp_r3_2, s32 *, 8) = (s32) (var_r4 + 0x21);
        u8 * temp_r3_2_in = temp_r3_2;
        s32 var_r4_in = var_r4;
        M2C_FIELD(temp_r3_2_in, s32 *, 4) = (s32) (var_r4_in + 0x8);
        M2C_FIELD(temp_r3_2, s32 *, 0xC) = (s32) (var_r4 + 8);
        M2C_FIELD(temp_r3_2, s32 *, 0x10) = (s32) (var_r4 + 0x53);
        M2C_FIELD(temp_r3_2, s32 *, 0x14) = (s32) (var_r4 + 0x6C);
        var_r0_2 += 1;
        var_r4 += 1;
        if (var_r0_2 < 7U) {
            goto loop_4;
        }
        var_r1 += 1;
    } while (var_r1 < 2U);
    var_r0_3 = 0;
    do {
        s32 *temp_r2_3;
        temp_r2_3 = (s32 *)((u8 *)(&data_0058BEA0) + (var_r0_3 * 0xC));
        temp_r1_3 = temp_r5 + (var_r4 * 0x1C);
        temp_r1_4 = temp_r1_3 + 4;
        M2C_FIELD((temp_r5 + (var_r4 * 0x1C)), s32 *, 0) = *temp_r2_3;
        M2C_FIELD(temp_r1_3, s32 *, 4) = (s32) *temp_r2_3;
        M2C_FIELD(temp_r1_4, s32 *, 8) = (s32) (var_r4 + 0x4);
        u8 * h0 = temp_r1_4;
        M2C_FIELD(h0, s32 *, 4) = (s32) (var_r4 + 0x3A);
        M2C_FIELD(temp_r1_4, s32 *, 0xC) = (s32) (var_r4 + 8);
        M2C_FIELD(temp_r1_4, s32 *, 0x10) = (s32) (var_r4 + 0x53);
        M2C_FIELD(temp_r1_4, s32 *, 0x14) = (s32) (var_r4 + 0x6C);
        var_r0_3 += 1;
        var_r4 += 1;
    } while (var_r0_3 < 5U);
    sub_main_0033BA28(arg0, arg1, sub_main_004C4DE0(arg0, 0), temp_r5, var_r4);
    sub_main_00139DA4(temp_r5);
    sub_main_0034AE24(M2C_FIELD(arg0, s32 *, 0x10), 1);
    var_r4_2 = 0;
    do {
        temp_r5_2 = (s32 *)((u8 *)(&data_0058BCB0) + (var_r4_2 << 5));
        sub_main_0034B304(M2C_FIELD(arg0, s32 *, 0x10), *temp_r5_2, 0x6002F);
        sub_main_0034B07C(M2C_FIELD(arg0, void **, 0x10), *temp_r5_2, 0);
        var_r4_2 += 1;
    } while (var_r4_2 < 5U);
    var_r8 = 0;
    do {
        var_r4_3 = 0;
loop_12:
        temp_r5_3 = ((s32 *)((u8 *)&data_0058BD50 + (var_r8 * 0xA8) + (var_r4_3 * 0x18)));
        s32 * h1 = temp_r5_3;
        s32 h3 = *h1;
        sub_main_0034B304(M2C_FIELD(arg0, s32 *, 0x10), h3, 0x6002F);
        sub_main_0034B07C(M2C_FIELD(arg0, void **, 0x10), *temp_r5_3, 0);
        var_r4_3 += 1;
        if (var_r4_3 < 7U) {
            goto loop_12;
        }
        var_r8 += 1;
    } while (var_r8 < 2U);
    var_r4_4 = 0;
    do {
        sub_main_0034B304(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(((s32 *)((u8 *)(&data_0058BEA0) + (var_r4_4 * 0xC))), s32 *, 0), 0x6002F);
        var_r4_4 += 1;
    } while (var_r4_4 < 5U);
}
