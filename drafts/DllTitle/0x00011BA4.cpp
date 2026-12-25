//@flags: O2
//! DllTitle:0x00011BA4 sub_DllTitle_00011BA4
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


extern "C" s32 sub_DllTitle_00000198(u32, u32);
extern "C" u32 sub_DllTitle_00000210(s32, s64);
extern "C" s32 sub_DllTitle_00000218(u8 *);
extern "C" s32 sub_DllTitle_00000220(s32);
extern "C" void sub_DllTitle_000002D8(u8 *, s32, s32, s32);
extern "C" s32 sub_DllTitle_00012520(s32);
extern "C" s32 sub_DllTitle_00012560(u8 *);







extern "C" void sub_DllTitle_00011BA4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    u32 temp_r0;
    u32 temp_r1;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;

    if (M2C_FIELD(arg0, u8 ***, 0x14) != 0) {
        s8 kept = 1;
        M2C_FIELD(arg0, s8 *, 0x10) = kept;
        sub_DllTitle_000002D8(arg0 + 0x20, arg1, arg2, arg3);
        s32 z = 0;
        temp_r0 = sub_DllTitle_00000210(M2C_FIELD(arg0, s32 *, 0x28), -1);
        temp_r1 = temp_r0 >> 0x1F;
        if (temp_r1 != 0) {
            sub_DllTitle_00000198(temp_r0, temp_r1);
        }
        M2C_FIELD(arg0, s8 *, 0x2C) =  kept;
        sub_DllTitle_00000218(arg0 + 0x28);
        { s32 *g_28 = &M2C_FIELD(arg0, s32 *, 0x28); temp_r0_2 = (*g_28);
        if (temp_r0_2 != 0) {
            sub_DllTitle_00000220(temp_r0_2);
            (*g_28) = z;
        }
        M2C_FIELD(arg0, s32 *, 8) = -1;
        sub_DllTitle_00012560(arg0);
        var_r5 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x2F0) > 0) {
            do {
                temp_r0_3 = M2C_FIELD(arg0, u8 ***, 0x1C0);
                temp_r6 = arg0 + (var_r5 * 4);
                M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, u8 **, s32), 4)(temp_r0_3, M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(temp_r6, s32 *, 0x2F4));
                M2C_FIELD(temp_r6, s32 *, 0x2F4) = z;
                var_r5 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0x2F0) > var_r5);
        }
        var_r5_2 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x48C) > 0) {
            do {
                temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x1C0);
                temp_r6_2 = arg0 + (var_r5_2 * 4);
                M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, u8 **, s32), 0xC)(temp_r0_4, M2C_FIELD(arg0, u8 ***, 0x14), M2C_FIELD(temp_r6_2, s32 *, 0x490));
                M2C_FIELD(temp_r6_2, s32 *, 0x490) = z;
                var_r5_2 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0x48C) > var_r5_2);
        }
        var_r5_3 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1CC) > 0) {
            do {
                temp_r6_3 = arg0 + (var_r5_3 * 0x18);
                if (M2C_FIELD(temp_r6_3, s32 *, 0x1E0) != 0) {
                    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x14);
                    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0xC)(temp_r0_5, M2C_FIELD(temp_r6_3, s32 *, 0x1E0));
                    M2C_FIELD(temp_r6_3, s32 *, 0x1E0) = z;
                }
                var_r5_3 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0x1CC) > var_r5_3);
        }
        sub_DllTitle_00012520(M2C_FIELD(arg0, s32 *, 0x158));
        M2C_FIELD(arg0, s32 *, 0x158) = z;
        M2C_FIELD(arg0, u8 ***, 0x14) = (u8 **)z;
        M2C_FIELD(arg0, s32 *, 0x18) = z;
        M2C_FIELD(arg0, u8 ***, 0x1C0) = (u8 **)z;
        M2C_FIELD(arg0, s32 *, 0x1C4) = z;
        M2C_FIELD(arg0, s32 *, 0x1C8) = z; }
}
}
