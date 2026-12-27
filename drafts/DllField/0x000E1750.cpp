//! DllField:0x000E1750 sub_DllField_000E1750
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Rec16_DllField_00068484.h"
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


extern "C" u8 **sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" u8 **sub_DllField_00000930(u8 **);
extern "C" s32 sub_DllField_00000938(s32);
extern "C" s32 sub_DllField_00000948(...);
extern "C" u8 **sub_DllField_00000950(u8 **);
extern "C" s32 sub_DllField_00000958(...);
extern "C" u8 **sub_DllField_00000960(u8 **);
extern "C" s32 sub_DllField_00000968(void* p, void* obj, u32 a);
extern "C" s32 sub_DllField_00000970(void* p, void* obj, u32 a);
extern "C" s32 sub_DllField_00000D98(s32, u8 *);
extern "C" s32 sub_DllField_000017A0(...);
extern "C" s32 sub_DllField_00068450(...);
extern "C" s32 sub_DllField_00068484(u8 *, s32 *);














extern s32 data_DllField_000F4960;
extern u8 data_DllField_000F49E8;
extern u8 *data_DllField_00142190;

extern "C" void sub_DllField_000E1750(s32 unused, u8 *arg1, u8 *arg2, s8 arg3, u8 *arg4, s32 arg5) {
    s16 arg3_c = arg3;
    void *spC;
    Unk_Rec16_DllField_00068484 rec_10;
    s32 sp20[2];
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r4;
    s32 var_r4_2;
    u8 **temp_r0_10;
    u8 **temp_r0_2;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 *temp_r0_11;
    u8 *temp_r0_12;
    sp20[0] = 0;
    sp20[1] = 0;
    u8 *part = arg2 + 0x14;
    spC = M2C_FIELD(M2C_FIELD(part, u8 **, 0x0), void **, 0x34);
    temp_r0 = sub_DllField_00068450(M2C_FIELD(part, s32 *, 0x8), data_DllField_000F4960);
    if (sub_DllField_00000938(temp_r0) == 0) {
        if (sub_DllField_00000948(temp_r0) != 0) {
            var_r0 = sub_DllField_000001F8(0x1C, M2C_FIELD(arg4, s32 *, 4));
            if (var_r0 != 0) {
                var_r0 = sub_DllField_00000950(var_r0);
            }
            goto block_8;
        }
        if (sub_DllField_00000958(temp_r0) != 0) {
            var_r0 = sub_DllField_000001F8(0x10, M2C_FIELD(arg4, s32 *, 4));
            if (var_r0 != 0) {
                var_r0 = sub_DllField_00000960(var_r0);
            }
block_8:
            M2C_FIELD(arg1, u8 ***, 0) = var_r0;
        }
    }
    temp_r0_2 = M2C_FIELD(arg1, u8 ***, 0);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 *, s32, s32, s32), 0xC)(temp_r0_2, arg4, arg5, temp_r0, 0);
    }
    var_r4 = 0;
    do {
        temp_r0_3 = sub_DllField_00068450(M2C_FIELD(arg2, s32 *, 0x1C), M2C_FIELD((&data_DllField_000F49E8 + (var_r4 * 4)), s32 *, 0));
        (&sp20[0])[var_r4] = temp_r0_3;
        if (sub_DllField_00000938(temp_r0_3) == 0) {
            if (sub_DllField_00000948((&sp20[0])[var_r4]) != 0) {
                var_r0_2 = sub_DllField_000001F8(0x1C, M2C_FIELD(arg4, s32 *, 4));
                if (var_r0_2 != 0) {
                    var_r0_2 = sub_DllField_00000950(var_r0_2);
                }
                goto block_20;
            }
            if (sub_DllField_00000958((&sp20[0])[var_r4]) != 0) {
                var_r0_2 = sub_DllField_000001F8(0x10, M2C_FIELD(arg4, s32 *, 4));
                if (var_r0_2 != 0) {
                    var_r0_2 = sub_DllField_00000960(var_r0_2);
                }
block_20:
                M2C_FIELD((arg1 + (var_r4 * 4)), u8 ***, 4) = var_r0_2;
            }
        }
        temp_r0_4 = M2C_FIELD((arg1 + (var_r4 * 4)), u8 ***, 4);
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, u8 *, s32, s32, s32), 0xC)(temp_r0_4, arg4, arg5, (&sp20[0])[var_r4], 0);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    rec_10.m_4 = 1;
    rec_10.m_0 = 0;
    rec_10.m_8 = 4;
    rec_10.m_C = 0;
    sub_DllField_00068484(M2C_FIELD(arg2, u8 **, 0x14), (s32 *)&rec_10);
    rec_10.m_0 = 1;
    rec_10.m_4 = 0;
    const s32 &k = 0x1A;
    temp_r4 = sub_DllField_00068450(M2C_FIELD(arg2, s32 *, 0x1C), k);
    var_r0_3 = sub_DllField_000001F8(0x17C, M2C_FIELD(arg4, s32 *, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllField_00000930(var_r0_3);
    }
    M2C_FIELD(arg1, u8 ***, 0xC) = var_r0_3;
    M2C_FIELD(*var_r0_3, s32 (**)(u8 **, u8 *, s32, s32, s32, s32 *), 0x104)(var_r0_3, arg4, arg5, temp_r4, 0, (s32 *)&rec_10);
    M2C_FIELD(*(M2C_FIELD(arg1, u8 ***, 0xC)), s32 (**)(u8 **, s32, u8 **, s32, s32, s32 *, s32), 0x108)((M2C_FIELD(arg1, u8 ***, 0xC)), arg5, M2C_FIELD(arg1, u8 ***, 0), 0, 0, (s32 *)-1, 0);
    temp_r0_6 = M2C_FIELD(arg1, u8 ***, 0xC);
    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_6, 0, 1.0f);
    temp_r0_7 = M2C_FIELD(arg1, u8 ***, 0xC);
    M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_7, 1, 0);
    temp_r0_8 = M2C_FIELD(arg1, u8 ***, 0xC);
    M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32), 0x40)(temp_r0_8, 1);
    if (sub_DllField_00000968(spC, M2C_FIELD(arg1, u8 ***, 0xC), 0) == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    if (sub_DllField_00000970(spC, M2C_FIELD(arg1, u8 ***, 0xC), 0) == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    rec_10.m_0 = 2;
    temp_r4_2 = sub_DllField_00068450(M2C_FIELD(arg2, s32 *, 0x1C), 0x1C);
    var_r0_4 = sub_DllField_000001F8(0x17C, M2C_FIELD(arg4, s32 *, 4));
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllField_00000930(var_r0_4);
    }
    M2C_FIELD(arg1, u8 ***, 0x10) = var_r0_4;
    M2C_FIELD(*var_r0_4, s32 (**)(u8 **, u8 *, s32, s32, s32, s32 *), 0x104)(var_r0_4, arg4, arg5, temp_r4_2, 0, (s32 *)&rec_10);
    temp_r0_9 = M2C_FIELD(arg1, u8 ***, 0x10);
    M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32), 0x40)(temp_r0_9, 0);
    if (sub_DllField_00000968(spC, M2C_FIELD(arg1, u8 ***, 0x10), 0) == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    if (sub_DllField_00000970(spC, M2C_FIELD(arg1, u8 ***, 0x10), 0) == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = 0;
    temp_r0_10 = M2C_FIELD(arg1, u8 ***, 0xC);
    M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, s32), 0x40)(temp_r0_10, 1);
    temp_r0_11 = data_DllField_00142190;
    u32 * h1 = &M2C_FIELD(arg1, u32 *, 0x18);
    if (((temp_r0_11 != 0) || (sub_DllField_00000420(0, 0, 0), (data_DllField_00142190 != 0))) && (temp_r0_12 = M2C_FIELD(temp_r0_11, u8 **, 0x18), (temp_r0_12 != 0))) {
        s32 h0 = 0;
        CopyBlockTo<u32, 3>(h1, &M2C_FIELD(temp_r0_12, u32 *, h0));
    } else {
        sub_DllField_00000D98(arg3_c, arg1 + 0x18);
    }
    var_r4_2 = 0;
    do {
        sub_DllField_000017A0(M2C_FIELD((arg1 + (var_r4_2 * 4)), s32 *, 0xC), arg1 + 0x18);
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
}
