//@flags: fpreg
//! DllReport:0x00000C14 sub_DllReport_00000C14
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


extern "C" s32 sub_DllReport_000001C0(u8 *);
extern "C" s32 sub_DllReport_00000230(u8 *);
extern "C" s32 sub_DllReport_00000240(s32);
extern "C" s32 sub_DllReport_00000248(void* dev, u32 i);
extern "C" s32 sub_DllReport_00000250(s32, int);
extern "C" s32 sub_DllReport_00000258(s32, int, int);
extern "C" s32 sub_DllReport_00000260(s32);
extern "C" s32 sub_DllReport_00000268(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllReport_00000270(int, s32, int);
extern "C" s32 sub_DllReport_00000278(u8 *, int);
extern "C" s32 sub_DllReport_00000280(s32, s32, s32, s32, s32, s32, s32, s32, s32, s8, s32, s32, s32, s32);
extern "C" s32 sub_DllReport_00000288(int, int, int, int);












extern "C" s32 sub_DllReport_00000C14(u8 *arg0) {
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r0;
    u8 *temp_r0_4;
    u8 *temp_r5;
    u8 *arg0_in;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x38);
    temp_r0 = sub_DllReport_00000240(M2C_FIELD(temp_r5, s32 *, 0x5C));
    if (M2C_FIELD(temp_r5, u8 *, 0x74) == 1) {
        if (temp_r0 != 4) {
            return 5;
        }
    } else if (temp_r0 != 0) {
        return 5;
    }
    if (M2C_FIELD(arg0, u8 *, 0xA0) == 1 && M2C_FIELD(arg0, s32 *, 0xA4) != 0) {
        {
            s32 rc = sub_DllReport_00000248(M2C_FIELD(arg0, void **, 0xC), 0);
            temp_r5_2 = rc;
        }
        temp_r6 = sub_DllReport_00000250(M2C_FIELD(arg0, s32 *, 0xC), 0);
        if (sub_DllReport_00000258(temp_r5_2, 0x10, 0) == 0 && sub_DllReport_00000258(temp_r5_2, 0x20, 0) == 0) {
            if (sub_DllReport_00000260(temp_r6) == 0) {
                M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) - 1);
                s32 h1 = 5;
                return h1;
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x44) != 0) {
        sub_DllReport_00000268(M2C_FIELD(temp_r5, void **, 0x5C), 0, 0x55, 0);
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x50);
    } else {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x50);
    }
    int kHeld2 = 2;
    u8 * h2 = arg0;
    if (temp_r0_2 == 3) {
        if (!(M2C_FIELD(arg0, s32 *, 0x3C) != 0)) {
            var_r0 = sub_DllReport_00000270(0xC, M2C_FIELD(arg0, s32 *, 0x5C), 1);
            if (!(var_r0 == 0)) {
                temp_r5_3 = sub_DllReport_00000278(M2C_FIELD(arg0, u8 **, 0x38), 1);
                u8 *arg0_18 = arg0 + 0x18;
                temp_r6_2 = sub_DllReport_00000230(M2C_FIELD(arg0_18, u8 **, 0x20));
                temp_r0_3 = sub_DllReport_000001C0(M2C_FIELD(arg0_18, u8 **, 0x38));
                arg0_in = arg0;
                const s32 &k = -0xA;
                var_r0 = sub_DllReport_00000280(var_r0, M2C_FIELD(arg0_in, s32 *, 0x5C), M2C_FIELD((arg0_in + 0x5C), s32 *, 4), M2C_FIELD(arg0_in, s32 *, 0xC), temp_r0_3, temp_r6_2, temp_r5_3, 1, 1, 0xA0, k, 160, (s32) M2C_FIELD(arg0_in, s32 *, 0x64), (s32) M2C_FIELD((arg0_in + 0x64), s32 *, 4));
            }
            M2C_FIELD(arg0, s32 *, 0x3C) = var_r0;
        }
    } else if (temp_r0_2 == 1) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0x13;
        temp_r0_4 = M2C_FIELD(h2, u8 **, 0x48);
        if (M2C_FIELD(temp_r0_4, u8 *, 0x11) != 0) {
            if (M2C_FIELD(temp_r0_4, u8 *, 0x13) != 0) {
                sub_DllReport_00000288(1, 4, 1, 0);
            } else {
                sub_DllReport_00000288(1, 0, 8, 0);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x54) = 1;
        bool h0 = kHeld2;
        return h0;
    }
    return M2C_FIELD(arg0, s32 *, 0x50);
}
