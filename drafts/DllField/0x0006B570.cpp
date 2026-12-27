//! DllField:0x0006B570 sub_DllField_0006B570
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


extern "C" s32 sub_DllField_00001280(s32, int);
extern "C" s32 sub_DllField_00003B10(...);
extern "C" s32 sub_DllField_0006B97C(u8 *);
extern "C" s32 sub_DllField_0006BA40(u8 *);
extern "C" s32 sub_DllField_0006BABC(u8 *, u8, int);
extern "C" s32 sub_DllField_0006CF78(u8 *, int, u8, u8, s32);
extern "C" s32 sub_DllField_0006D1EC(u8 *, s32, int, int);







extern "C" s32 sub_DllField_0006B570(u8 *arg0, u8 arg1, s32 arg2) {
    u8 *arg0_l_c;
    u8 temp_r1;
    s32 arg2_l = arg2;
    u8 * arg0_l = arg0;
    {
        u8 rc = M2C_FIELD(arg0_l, u8 *, 0x80);
        temp_r1 = rc;
    }
    if (temp_r1 != arg1 && sub_DllField_0006BABC(arg0_l, temp_r1, 0) != 0) {
        sub_DllField_0006CF78(arg0_l, 1, M2C_FIELD(arg0_l, u8 *, 0x80), arg1, arg2_l);
        sub_DllField_0006BA40(arg0_l);
        M2C_FIELD(arg0_l, s8 *, 0xC1) = (s8) arg2_l;
        M2C_FIELD(arg0_l, s32 *, 0xA0) = 3;
        M2C_FIELD(arg0_l, u8 *, 0x80) = arg1;
        if (arg1 == 8) {
            sub_DllField_0006B97C(arg0_l);
        } else {
            arg0_l_c = arg0_l;
            sub_DllField_00001280(M2C_FIELD(arg0_l, s32 *, 0x6C), 0);
            if (!((u32) M2C_FIELD(arg0_l_c, u8 *, 0x80) >= 4U)) {
                {
                    int k0 = 1;
                    s32 val = M2C_FIELD(arg0_l_c, s32 *, 0x70);
                    sub_DllField_0006D1EC(arg0_l_c, val, 0x43, k0);
                }
            } else {
                {
                    int k1 = 0;
                    u8 * h0 = arg0_l;
                    sub_DllField_0006D1EC(h0, M2C_FIELD(h0, s32 *, 0x70), 0x43, k1);
                }
            }
        }
        sub_DllField_00003B10(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0x1C), u8 **, 0x60), s32 **, 0x1C) + 0x16800 + 0x2B8, M2C_FIELD(arg0_l, u8 *, 0x80));
        return 1;
    }
    return 0;
}
