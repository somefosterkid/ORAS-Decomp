//! 0x0048BAD8 sub_main_0048BAD8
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" u8 **sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0037447C(u8 **, u8 *, s32, s32, int, int);
extern "C" u8 **sub_main_00374E7C(u8 **);
extern "C" u8 **sub_main_0037A368(u8 **);
extern "C" u8 **sub_main_00482458(u8 **);
extern "C" s32 sub_main_0048DF30(u8 *);







extern "C" void sub_main_0048BAD8(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp8[4];
    s32 temp_r0_4;
    s32 temp_sb_2;
    s32 var_r0_5;
    u32 var_r4;
    u32 var_r4_2;
    u8 **temp_r0;
    u8 **temp_r0_3;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_sb;
    if (arg4 == 0) {
        sub_00126174(0, 0, 0);
    }
    var_r4 = 0;
    do {
        temp_sb = (u8 *) (arg4 + (var_r4 * 4));
        if (M2C_FIELD(temp_sb, s32 *, 0x10) == 0) {
            sub_00126174(0, 0, 0);
        }
        var_r0 = sub_main_001235A8(0x4C, M2C_FIELD(arg1, void **, 4));
        if (var_r0 != 0) {
            var_r0 = sub_main_00374E7C(var_r0);
        }
        temp_r5 = arg0 + (var_r4 * 8);
        {
            u8 ***at_0 = &M2C_FIELD(temp_r5, u8 ***, 0x9C);
            *at_0 = var_r0;
        }
        var_r0_2 = sub_main_001235A8(0x10, M2C_FIELD(arg1, void **, 4));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_main_0037A368(var_r0_2);
        }
        M2C_FIELD(temp_r5, u8 ***, 0xA0) = var_r0_2;
        sub_main_0037447C(M2C_FIELD(temp_r5, u8 ***, 0x9C), arg1, arg3, M2C_FIELD(temp_sb, s32 *, 0x10), 0, 0);
        M2C_FIELD(*(M2C_FIELD(temp_r5, u8 ***, 0xA0)), s32 (**)(u8 **, u8 *, s32, u8 **, s32), 0xC)((M2C_FIELD(temp_r5, u8 ***, 0xA0)), arg1, arg3, M2C_FIELD(temp_r5, u8 ***, 0x9C), 0);
        var_r4 += 1;
    } while (var_r4 < 8U);
    var_r4_2 = 0;
    u8 * h1 = arg0;
    M2C_FIELD(h1, s32 *, 0x98) = 0;
    do {
        if (M2C_FIELD((arg4 + (var_r4_2 * 4)), s32 *, 0) == 0) {
            sub_00126174(0, 0, 0);
        }
        s32 h0 = arg4;
        temp_sb_2 = M2C_FIELD((h0 + (var_r4_2 * 4)), s32 *, 0);
        temp_r0_2 = h1 + (var_r4_2 * 0x24);
        temp_r5_2 = temp_r0_2 + 8;
        sub_main_0048DF30(temp_r5_2);
        var_r0_3 = sub_main_001235A8(0x4C, M2C_FIELD(arg1, void **, 4));
        if (var_r0_3 != 0) {
            var_r0_3 = sub_main_00374E7C(var_r0_3);
        }
        { u8 ***at_2 = &M2C_FIELD(temp_r5_2, u8 ***, 0); *at_2 = var_r0_3; }
        sub_main_0037447C(var_r0_3, arg1, arg2, temp_sb_2, 0, 1);
        var_r0_4 = sub_main_001235A8(0x17C, M2C_FIELD(arg1, void **, 4));
        if (var_r0_4 != 0) {
            var_r0_4 = sub_main_00482458(var_r0_4);
        }
        M2C_FIELD(temp_r5_2, u8 ***, 4) = var_r0_4;
        sp8[0] = 0;
        sp8[2] = 4;
        sp8[3] = 0;
        sp8[1] = 0;
        temp_r0_3 = M2C_FIELD(temp_r5_2, u8 ***, 4);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u8 *, s32, u8 **, s32, s32 *), 0x104)(temp_r0_3, arg1, arg4, M2C_FIELD(temp_r0_2, u8 ***, 8), 0, &sp8[0]);
        temp_r0_4 = (var_r4_2 << 5) + 0x1E;
        var_r4_2 += 1;
        if (M2C_FIELD((M2C_FIELD(h1, s32 *, 0xDC) + temp_r0_4), u8 *, 0) == 1) {
            var_r0_5 = 0x4A;
        } else {
            var_r0_5 = 0x16;
        }
        M2C_FIELD(temp_r5_2, s32 *, 0x1C) = var_r0_5;
    } while (var_r4_2 < 4U);
}
