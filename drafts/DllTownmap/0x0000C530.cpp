//@flags: fpreg
//! DllTownmap:0x0000C530 sub_DllTownmap_0000C530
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


extern "C" s32 sub_DllTownmap_00000198(u8 *, int);
extern "C" s32 sub_DllTownmap_00000278(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllTownmap_00000378(s32, int);
extern "C" s32 sub_DllTownmap_00000770(s32, s32 *);
extern "C" s32 sub_DllTownmap_00000780(u8 *);
extern "C" s32 sub_DllTownmap_00000788(...);
extern "C" s32 sub_DllTownmap_000007F0(s32);
extern "C" s32 sub_DllTownmap_000007F8(...);
extern "C" s32 sub_DllTownmap_00000980(s32, s32);
extern "C" s32 sub_DllTownmap_00000988(s32, u32);










extern "C" s32 sub_DllTownmap_0000C530(u8 * arg0, s32 arg1) {
    u8 * arg0_l = arg0;
    s32 arg1_c3 = arg1;
    s32 arg1_c2 = arg1_c3;
    s32 arg1_l = arg1_c2;
    u8 *temp_r5;
    {
        u8 * arg0_in = arg0_l;
        temp_r5 = arg0_in - 0x74;
    }
    s32 arg1_c = arg1_l;
    s32 sp4;
    s32 (***temp_r4_2)(void *, s32);
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r6;
    u32 var_r0;
    u32 var_r1;
    s32 arg2_0 = M2C_FIELD(arg0_l, s32 *, 0x30);
    s32 arg3_0 = arg2_0;
    temp_r2 = sub_DllTownmap_00000770(arg3_0, ((s32 *) (&sp4)));
    var_r0 = 0x16;
    const int kHeld0 = 0;
    s32 ret = 0;
    for (;;) {
        if (M2C_FIELD((temp_r2 + (var_r0 * 0x1C)), s32 *, 0) == arg1_c) {
            {
                s32 rc = sub_DllTownmap_000007F0(M2C_FIELD(temp_r5, s32 *, 0x5C));
                temp_r6 = rc;
            }
            {
                s32 rc = sub_DllTownmap_00000980(M2C_FIELD(temp_r5, s32 *, 0xA4), M2C_FIELD(temp_r5, s32 *, 0xCC));
                temp_r4 = rc;
            }
            sub_DllTownmap_000007F8(temp_r6, sub_DllTownmap_00000378(M2C_FIELD(temp_r5, s32 *, 0x5C), kHeld0), 0xC8, M2C_FIELD(temp_r5, s32 *, 0xC8), temp_r4);
            sub_DllTownmap_00000278(M2C_FIELD(temp_r5, void **, 0x5C), kHeld0, 0xC3, 1);
            sub_DllTownmap_00000788(sub_DllTownmap_00000780(temp_r5), kHeld0);
            return ret;
        }
        var_r0 += 1;
        if (var_r0 > 0x1AU) {
            var_r1 = kHeld0;
            for (;;) {
                if (M2C_FIELD((temp_r2 + (var_r1 * 0x1C)), s32 *, 0) == arg1_c) {
                    temp_r4_2 = M2C_FIELD(temp_r5, s32 (****)(void *, s32), 0xB8);
                    (**temp_r4_2)(temp_r4_2, sub_DllTownmap_00000988(M2C_FIELD(temp_r5, s32 *, 0xA4), var_r1));
                    sub_DllTownmap_00000198(temp_r5, kHeld0);
                    return ret;
                }
                var_r1 += 1;
                if (var_r1 >= 0x14U) {
                    return 1;
                }
            }
        }
    }
}
