//@flags: fpreg
//! DllDendouDemo:0x00002F88 sub_DllDendouDemo_00002F88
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


extern "C" s32 sub_DllDendouDemo_00000190(s32, f32);
extern "C" f32 sub_DllDendouDemo_000001B8(s32);
extern "C" u8 **sub_DllDendouDemo_00000330(u8 *, s32);
extern "C" s32 sub_DllDendouDemo_00000628(s32, s32, int, int, int, s32);
extern "C" s32 sub_DllDendouDemo_00000630(s32);
extern "C" s32 sub_DllDendouDemo_00000638(s32);
extern "C" s32 sub_DllDendouDemo_00000640(s32);
extern "C" s32 sub_DllDendouDemo_00000648(s32);
extern "C" s32 sub_DllDendouDemo_00000650(s32);
extern "C" s32 sub_DllDendouDemo_00000658(s32);
extern "C" s32 sub_DllDendouDemo_00000660(u8 **, s32, int, int, s32);
extern "C" s32 sub_DllDendouDemo_00000668(u8 **, s32, int, int);
extern "C" s32 sub_DllDendouDemo_000037A0(u8 *, u8 *);
extern "C" s32 sub_DllDendouDemo_000038B8(u8 *, u8 *);














extern "C" void sub_DllDendouDemo_00002F88(u8 *arg0) {
    u8 *arg0_s = arg0;
    u8 **sp8;
    s32 spC;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r8;
    u32 var_r4;
    u8 temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r6;
    var_r8 = 0;
    spC = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 4);
    sp8 = sub_DllDendouDemo_00000330(M2C_FIELD(arg0, u8 **, 8), spC);
    if (M2C_BITWISE(s32, sub_DllDendouDemo_000001B8(M2C_FIELD(arg0, s32 *, 0x18))) == 0x4479C000) {
        var_r8 = 1;
    }
      temp_r6 = M2C_FIELD(arg0, u8 **, 0x10);
    var_r4 = 0;
    do {
        temp_r0 = temp_r6 + (var_r4 * 0x34);
        temp_r5 = temp_r0 + 0x18;
        {
            u8 rc = M2C_FIELD(temp_r0, u8 *, 0x2B);
            temp_r0_2 = rc;
        }
        switch (temp_r0_2) {
            /* irregular */
        case 0:
            break;
        case 1:
            if (sub_DllDendouDemo_000037A0(temp_r6, temp_r5) != 0) {
                M2C_FIELD(temp_r5, s8 *, 0x13) = 2;
            }
            break;
        case 2:
            if (sub_DllDendouDemo_000038B8(temp_r6, temp_r5) != 0) {
                sub_DllDendouDemo_00000628(M2C_FIELD(temp_r5, s32 *, 0xC), M2C_FIELD(temp_r6, s32 *, 0x10), 0, 0, 0, 0);
                M2C_FIELD(temp_r5, s8 *, 0x12) = 1;
                M2C_FIELD(temp_r5, s8 *, 0x11) = 1;
                M2C_FIELD(temp_r5, s8 *, 0x13) = 0;
            }
            break;
        }
        var_r4 += 1;
    } while (var_r4 < 6U);
    temp_r0_3 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58), s32 *, 0xC);
    if (temp_r0_3 != 0) {
        sub_DllDendouDemo_00000630(temp_r0_3);
    }
    M2C_FIELD(*sp8, s32 (**)(u8 **), 8)(sp8);
    temp_r0_4 = M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x58), s32 *, 0xC);
    if (temp_r0_4 != 0) {
        sub_DllDendouDemo_00000638(temp_r0_4);
    }
    temp_r4 = M2C_FIELD(arg0_s, u8 **, 0x10);
    sub_DllDendouDemo_00000640(M2C_FIELD(temp_r4, s32 *, 0x14));
    sub_DllDendouDemo_00000648(M2C_FIELD(temp_r4, s32 *, 0x14));
    sub_DllDendouDemo_00000650(M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x10), s32 *, 0x14));
    sub_DllDendouDemo_00000658(spC);
    sub_DllDendouDemo_00000660(sp8, M2C_FIELD(arg0_s, s32 *, 0x18), 1, 1, 0);
    sub_DllDendouDemo_00000668(sp8, M2C_FIELD(arg0_s, s32 *, 0x18), 0, 1);
    sub_DllDendouDemo_00000660(sp8, M2C_FIELD(arg0_s, s32 *, 0x18), 1, 1, 4);
    if (var_r8 != 0) {
        sub_DllDendouDemo_00000190(M2C_FIELD(arg0_s, s32 *, 0x18), 700.0f);
    }
}
