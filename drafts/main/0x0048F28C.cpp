//@flags: fpreg
//! 0x0048F28C sub_main_0048F28C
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


extern "C" s32 sub_main_0010018C(...);
extern "C" s32 sub_main_00123574(int, s32);
extern "C" s32 sub_main_00391FA8(...);
extern "C" s32 sub_main_0039C320(s32, s32, f32);
extern "C" s32 sub_main_0039C5F4(...);
extern "C" s32 sub_main_0048FC78(u8 *, s32, u8);
extern "C" f32 sub_main_004CE100(s32, s32);







extern s32 sub_main_0039D2B8;

extern "C" void sub_main_0048F28C(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 var_r0;
    int var_sb;
    u32 var_r4;
    s32 var_r6;
    {
        s32 rc = M2C_FIELD(arg0, u16 *, 0x40) - M2C_FIELD(arg0, u16 *, 0x3E);
        temp_r4 = rc;
    }
    var_r0 = sub_main_00123574((temp_r4 * 0x90) + 8, M2C_FIELD(arg0, s32 *, 4));
    if (var_r0 != 0) {
        temp_r0 = var_r0 + 8;
        M2C_FIELD(((u8 *) (temp_r0 - 8)), s32 *, 0) = 0x90;
        M2C_FIELD(((u8 *) (temp_r0 - 8)), s32 *, 4) = temp_r4;
        {
            s32 rc = sub_main_0010018C(temp_r0, &sub_main_0039D2B8, 0x90, temp_r4);
            var_r0 = rc;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x88) = var_r0;
    {
        {
            s32 *g_4 = &M2C_FIELD(arg0, s32 *, 4);
            s32 ha = (*g_4);
            M2C_FIELD(arg0, s32 *, 0x10C) = sub_main_00123574(temp_r4 * 0x10, ha);
        }
    }
    M2C_FIELD((arg0 + 0x10C), s32 *, 4) = temp_r4;
    var_r6 = 0;
    var_sb = M2C_FIELD(arg0, u16 *, 0x3E);
    if (!((s32) M2C_FIELD(arg0, u16 *, 0x40) > (s32) var_sb)) {
        return;
    }
    for (;;) {
        sub_main_0039C5F4(M2C_FIELD(arg0, s32 *, 0x88) + (var_r6 * 0x90), M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD((arg0 + 0x78), s32 *, 4), M2C_FIELD((arg0 + 0x78), s32 *, 8) + (var_sb << 6), 0);
        var_r4 = 0;
        do {
            if ((temp_r1_2 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x54)) != 0) {
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10C) + ((var_r4 + (var_r6 * 4)) * 4)), f32 *, 0) = sub_main_004CE100(M2C_FIELD(arg0, s32 *, 0x88) + (var_r6 * 0x90), temp_r1_2);
                sub_main_0039C320(M2C_FIELD(arg0, s32 *, 0x88) + (var_r6 * 0x90), M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x54), 0.0f);
            } else {
                M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10C) + ((var_r4 + (var_r6 * 4)) * 4)), f32 *, 0) = 0.0f;
            }
            var_r4 += 1;
        } while (var_r4 < 4U);
        sub_main_0048FC78(arg0, M2C_FIELD(arg0, s32 *, 0x28), var_r6);
        sub_main_00391FA8(M2C_FIELD(arg0, s32 *, 0xFC), M2C_FIELD(arg0, s32 *, 0x88) + (var_r6 * 0x90), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
        var_sb += 1;
        var_r6 += 1;
        if (!((s32) M2C_FIELD(arg0, u16 *, 0x40) > (s32) var_sb)) {
            return;
        }
    }
}
