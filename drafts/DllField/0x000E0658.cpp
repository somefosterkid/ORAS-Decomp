//! DllField:0x000E0658 sub_DllField_000E0658
#include "types.h"
#include "Unk_Rec16_DllField_00068484.h"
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


extern "C" u8 **sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" u8 **sub_DllField_00000930(void);
extern "C" s32 sub_DllField_00000938(void);
extern "C" u8 **sub_DllField_00000940(void);
extern "C" s32 sub_DllField_00000948(...);
extern "C" u8 **sub_DllField_00000950(void);
extern "C" s32 sub_DllField_00000958(...);
extern "C" u8 **sub_DllField_00000960(void);
extern "C" s32 sub_DllField_00000968(void* p, void* obj, u32 a);
extern "C" s32 sub_DllField_00000970(void* p, void* obj, u32 a);
extern "C" s32 sub_DllField_00000D98(s32, u8 *);
extern "C" s32 sub_DllField_000017A0(...);
extern "C" s32 sub_DllField_00068450(...);
extern "C" s32 sub_DllField_00068484(u8 *, s32 *);















extern s32 data_DllField_000F49D8;
extern s32 data_DllField_000F49E0;
extern s32 data_DllField_000F5CE4;
extern s32 data_DllField_000F5CF0;
extern u8 *data_DllField_00142190;

static inline void TwinHeld(s32 *sp18, int kHeld)
{
    sp18[0] = kHeld;
}

extern "C" void sub_DllField_000E0658(u8 **arg0, u8 *arg1, u8 *arg2, s32 arg3, u8 *arg4, s32 arg5) {
    s32 sp8;
    void *sp20;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u8 **temp_r0_2;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r6;
    u8 **temp_r0;
    u32 first1;
    u32 first2;
    s32 first3;
    s32 spC[1];
    s32 sp28[4];
    s32 sp18[2];
    M2C_FIELD(&sp8, s32 *, 0) = arg3;
    M2C_FIELD(&sp8, s32 *, 4) = 0;
    spC[1] = 0;
    spC[2] = 0;
    sp18[0] = 0;
    sp18[1] = 0;
    var_r4 = 0;
    sp20 = M2C_FIELD(M2C_FIELD(arg2, u8 **, 0x14), void **, 0x34);
    do {
        if (M2C_FIELD(*arg0, s32 (**)(u8 **), 0x2C)(arg0) == 0) {
            (&spC[0])[var_r4] = sub_DllField_00068450(M2C_FIELD(arg2, s32 *, 0x1C), *(&data_DllField_000F5CE4 + (var_r4 * 4)));
        } else {
            (&spC[0])[var_r4] = sub_DllField_00068450(M2C_FIELD(arg2, s32 *, 0x1C), *(&data_DllField_000F5CF0 + (var_r4 * 4)));
        }
        if (!(sub_DllField_00000938() == 0)) {
            var_r0 = sub_DllField_000001F8(0x10, M2C_FIELD(arg4, s32 *, 4));
            if (!(var_r0 == 0)) {
                var_r0 = sub_DllField_00000940();
            }
            goto block_16;
        }
        if (!(sub_DllField_00000948((&spC[0])[var_r4]) == 0)) {
            var_r0 = sub_DllField_000001F8(0x1C, M2C_FIELD(arg4, s32 *, 4));
            if (!(var_r0 == 0)) {
                var_r0 = sub_DllField_00000950();
            }
            goto block_16;
        }
        if (!(sub_DllField_00000958((&spC[0])[var_r4]) != 0)) {
            var_r0 = M2C_FIELD(arg1 + (var_r4 * 4), u8 ***, 0);
        } else {
            var_r0 = sub_DllField_000001F8(0x10, M2C_FIELD(arg4, s32 *, 4));
            if (!(var_r0 == 0)) {
                var_r0 = sub_DllField_00000960();
            }
block_16:
            *(arg1 + (var_r4 * 4)) = (u8) (var_r0);
        }
        if (!(var_r0 == 0)) {
            M2C_FIELD(*var_r0, s32 (**)(u8 **, u8 *, s32, s32, s32), 0xC)(var_r0, arg4, arg5, (&spC[0])[var_r4], 0);
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
    sp28[0] = 0;
    sp28[1] = 1;
    sp28[2] = 4;
    sp28[3] = 0;
    sub_DllField_00068484(M2C_FIELD(arg2, u8 **, 0x14), &sp28[0]);
    sp28[0] = 3;
    sp28[1] = 0;
    var_r4_2 = 0;
    do {
        if (M2C_FIELD(*arg0, s32 (**)(u8 **), 0x2C)(arg0) == 0) {
            (&sp18[0])[var_r4_2] = sub_DllField_00068450(M2C_FIELD(arg2, s32 *, 0x1C), *(&data_DllField_000F49D8 + (var_r4_2 * 4)));
        } else {
            (&sp18[0])[var_r4_2] = sub_DllField_00068450(M2C_FIELD(arg2, s32 *, 0x1C), *(&data_DllField_000F49E0 + (var_r4_2 * 4)));
        }
        var_r0_2 = sub_DllField_000001F8(0x17C, M2C_FIELD(arg4, s32 *, 4));
        if (!(var_r0_2 == 0)) {
            var_r0_2 = sub_DllField_00000930();
        }
        temp_r6 = arg1 + (var_r4_2 * 4);
        M2C_FIELD(temp_r6, u8 ***, 0xC) = var_r0_2;
        M2C_FIELD(*var_r0_2, s32 (**)(u8 **, u8 *, s32, s32, s32, s32 *), 0x104)(var_r0_2, arg4, arg5, (&sp18[0])[var_r4_2], 0, &sp28[0]);
        if (!(sub_DllField_00000968(sp20, M2C_FIELD(temp_r6, u8 ***, 0xC), 0) != 0)) {
            sub_DllField_00000420(0, 0, 0);
        }
        if (!(sub_DllField_00000970(sp20, M2C_FIELD(temp_r6, u8 ***, 0xC), 0) != 0)) {
            sub_DllField_00000420(0, 0, 0);
        }
        temp_r0 = M2C_FIELD(temp_r6, u8 ***, 0xC);
        M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0x40)(temp_r0, 0);
        var_r4_2 += 1;
    } while (var_r4_2 < 2U);
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0;
    temp_r0_2 = M2C_FIELD(arg1, u8 ***, 0x10);
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 0x40)(temp_r0_2, 1);
    temp_r0_3 = data_DllField_00142190;
    if (!(temp_r0_3 != 0)) {
        s32 kept = 0;
        sub_DllField_00000420(kept, 0, 0);
        if (data_DllField_00142190 == 0) {
            goto block_36;
        }
    }
    temp_r0_4 = M2C_FIELD(temp_r0_3, u8 **, 0x18);
    if (!(temp_r0_4 == 0)) {
        first1 = M2C_FIELD(temp_r0_4, u32 *, 0);
        first2 = M2C_FIELD(temp_r0_4, u32 *, 4);
        first3 = (s32) M2C_FIELD(temp_r0_4, s32 *, 8);
        M2C_FIELD(arg1, u32 *, 0x18) = first1;
        M2C_FIELD(arg1, u32 *, 0x1C) = first2;
        M2C_FIELD(arg1, s32 *, 0x20) = first3;
    } else {
block_36:
        sub_DllField_00000D98(sp8, arg1 + 0x18);
    }
    var_r4_3 = 0;
    do {
        sub_DllField_000017A0(M2C_FIELD((arg1 + (var_r4_3 * 4)), s32 *, 0xC), arg1 + 0x18);
        var_r4_3 += 1;
    } while (var_r4_3 < 2U);
    return;
}
