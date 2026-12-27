//@flags: fpreg
//! DllPuzzle:0x0000B564 sub_DllPuzzle_0000B564
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllPuzzle_00000180(...);
extern "C" s32 sub_DllPuzzle_00000190(void *, s32, int, int);
extern "C" s32 sub_DllPuzzle_000001A0(...);
extern "C" s32 sub_DllPuzzle_000001A8(...);
extern "C" s32 sub_DllPuzzle_00000208(u8 *);
extern "C" s32 sub_DllPuzzle_00000210(u8 *);
extern "C" s32 sub_DllPuzzle_00000220(u8 *);
extern "C" s32 sub_DllPuzzle_00000228(u8 *, int);
extern "C" s32 sub_DllPuzzle_00000230(u8 *);
extern "C" s32 sub_DllPuzzle_00000238(u8 *, f32);
extern "C" s32 sub_DllPuzzle_00000240(u8 *);
extern "C" s32 sub_DllPuzzle_00000248(u8 *, void *, int, int, int, int);
extern "C" s32 sub_DllPuzzle_00000250(void *, s32, int);
extern "C" s32 sub_DllPuzzle_00000258(void* p, void* obj, u32 a);
extern "C" s32 sub_DllPuzzle_00000658(u8 *, int, int);
extern "C" s32 sub_DllPuzzle_00000660(u8 *);
extern "C" s32 sub_DllPuzzle_0000B448(u8 *);
extern "C" s32 sub_DllPuzzle_0000B938(u8 *);


















extern s32 data_DllPuzzle_00000078;
extern s32 data_DllPuzzle_0000015C;
extern s32 data_DllPuzzle_00013044;
extern s32 data_DllPuzzle_0001304C;

static __forceinline Vec3 Make0(f32 v0, f32 v1, f32 v2) { Vec3 w; w.x = v0; w.y = v1; w.z = v2; return w; }
extern "C" s32 sub_DllPuzzle_0000B564(u8 *arg0) {
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s2;
    void *temp_r8;
    s32 var_r1;
    s32 var_sb;
    u32 var_r4_3;
    u32 var_r4_4;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 temp_r1;
    u8 var_r4;
    u8 var_r4_2;
    u8 *temp_r0_2;
    s32 *temp_r0_4;
    u8 *temp_r0_8;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;
    u8 *temp_r7_2;
    u8 *temp_r8_2;
    if (!(M2C_FIELD(arg0, u8 *, 0xD4) != 1)) {
        M2C_FIELD(arg0, u8 *, 0xD4) = 0U;
        return 1;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0xCC) == 0)) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0xCD);
        if (temp_r0 == 0) {
            goto block_32;
        }
        if (temp_r0 == 1) {
            goto block_37;
        }
        if (!(!(!(temp_r0 != 2)))) {
            sub_DllPuzzle_0000B448(arg0);
        }
        return 0;
    }
    var_sb = 1;
    var_r4 = 0;
    do {
        temp_r6 = arg0 + (var_r4 * 0x10);
        if (!(M2C_FIELD(temp_r6, u8 *, 0x14) != 0)) {
            if (!(sub_DllPuzzle_00000208(M2C_FIELD(temp_r6, u8 **, 8)) != 0)) {
                var_sb = 0;
                goto block_17;
            }
            {
                void * rc = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), void **, 0x30);
                temp_r8 = rc;
            }
            sub_DllPuzzle_00000210(M2C_FIELD(temp_r6, u8 **, 8));
            temp_r7 = M2C_FIELD(temp_r6, u8 **, 8);
            temp_r0_2 = M2C_FIELD(temp_r7, u8 **, 0x20);
            if (!(temp_r0_2 == 0)) {
                M2C_FIELD(temp_r0_2, s32 *, 0x140) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x140) | 0x10);
            }
            M2C_FIELD(temp_r7, f32 *, 0x228) = 0.0f;
            M2C_FIELD(temp_r7, f32 *, 0x22C) = 0.0f;
            M2C_FIELD(temp_r7, f32 *, 0x230) = 0.0f;
            M2C_FIELD(temp_r7, s8 *, 0x337) = 1;
            sub_DllPuzzle_00000658(temp_r7, 0, 0);
            sub_DllPuzzle_00000220(temp_r7);
            sub_DllPuzzle_00000228(temp_r7, 1);
            sub_DllPuzzle_00000180(temp_r7);
            sub_DllPuzzle_00000660(temp_r7);
            sub_DllPuzzle_00000230(temp_r7);
            M2C_FIELD(temp_r7, s8 *, 0x3F5) = 1;
            sub_DllPuzzle_00000238(temp_r7, 1.0f);
            sub_DllPuzzle_00000240(temp_r7);
            M2C_FIELD(temp_r6, s32 *, 0x10) = 0;
            u8 * h0 = temp_r6;
            temp_r7_2 = M2C_FIELD(h0, u8 **, 8);
            void * h1 = temp_r8;
            sub_DllPuzzle_00000248(temp_r7_2, h1, 0, 0, -1, 0);
            sub_DllPuzzle_00000250(h1, M2C_FIELD(temp_r7_2, s32 *, 0x1D0), 0);
            sub_DllPuzzle_00000258(h1, M2C_FIELD(temp_r7_2, void **, 0x1D0), 1);
            sub_DllPuzzle_00000250(h1, M2C_FIELD(temp_r7_2, s32 *, 0x1DC), 0);
            sub_DllPuzzle_00000258(h1, M2C_FIELD(temp_r7_2, void **, 0x1DC), 2);
            sub_DllPuzzle_00000190(h1, M2C_FIELD(temp_r7_2, s32 *, 0x1D0), 1, -1);
            M2C_FIELD(h0, u8 *, 0x14) = 1U;
            sub_DllPuzzle_00000180(M2C_FIELD(h0, u8 **, 8));
        }
block_17:
        var_r4 += 1;
    } while ((u32) var_r4 < 3U);
    if (var_sb == 0) {
        return 0;
    }
    var_r4_2 = 0;
    temp_r8_2 = (u8 *)((s32 *)((u8 *)(&data_DllPuzzle_0000015C) - 0xE4));
    do {
        temp_r1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 *, 0x3F4);
        temp_r6_2 = M2C_FIELD((arg0 + (var_r4_2 * 0x10)), u8 **, 8);
        {
            u8 rc = M2C_FIELD(temp_r6_2, u8 *, 0x3F4);
            temp_r0_3 = rc;
        }
        var_r1 = temp_r1 * 9;
        temp_r0_4 = (s32 *)((u8 *)&data_DllPuzzle_0000015C + (temp_r1 * 0x24) + (temp_r0_3 * 0xC));
        temp_s1 = M2C_FIELD(temp_r0_4, f32 *, 0);
        {
            f32 rc = M2C_FIELD(temp_r0_4, f32 *, 4);
            temp_s0 = rc;
        }
        temp_s2 = M2C_FIELD(temp_r0_4, f32 *, 8);
        switch (var_r4_2) {
        case 0:
            M2C_FIELD(temp_r6_2, f32 *, 0x228) = temp_s1;
            M2C_FIELD(temp_r6_2, s8 *, 0x337) = 1;
            u8 *part = temp_r6_2 + 0x22C;
            M2C_FIELD(part, f32 *, 0x0) = temp_s0;
            M2C_FIELD(part, f32 *, 0x4) = (f32) -temp_s2;
            break;
        case 1:
            if (!(M2C_FIELD(&data_DllPuzzle_00013044, s32 *, 8) & 1)) {
                if (!(sub_DllPuzzle_000001A0(&data_DllPuzzle_0001304C) == 0)) {
                    M2C_FIELD(&data_DllPuzzle_00000078, Vec3 *, 0).Set(0.0f, 0.0f, -200.0f);
                    M2C_FIELD(temp_r8_2, Vec3 *, 0xC).Set(0.0f, 0.0f, -220.0f);
                    M2C_FIELD(temp_r8_2, Vec3 *, 0x18).Set(0.0f, 0.0f, -250.0f);
                    sub_DllPuzzle_000001A8(&data_DllPuzzle_0001304C);
                }
            }
            var_r1 = M2C_FIELD(((u8 *) (temp_r8_2 + (temp_r0_3 * 0xC))), s32 *, 0);
            M2C_FIELD(temp_r6_2, s32 *, 0x230) = M2C_FIELD(((u8 *) (temp_r8_2 + (temp_r0_3 * 0xC))), s32 *, 8);
            {
                s32 ahead = M2C_FIELD(((u8 *) (temp_r8_2 + (temp_r0_3 * 0xC))), s32 *, 4);
                M2C_FIELD(temp_r6_2, f32 *, 0x228) = M2C_BITWISE(f32, var_r1);
                M2C_FIELD((temp_r6_2 + 0x228), s32 *, 4) = (s32) ahead;
            }
            M2C_FIELD(temp_r6_2, s8 *, 0x337) = 1;
            break;
        case 2:
            M2C_FIELD(temp_r6_2, s8 *, 0x337) = 1;
            {
                Vec3 made = Make0((f32) -temp_s1, temp_s0, (f32) -temp_s2);
                M2C_FIELD(temp_r6_2, Vec3 *, 0x228) = made;
            }
            break;
        }
        sub_DllPuzzle_00000180(temp_r6_2);
        sub_DllPuzzle_00000660(temp_r6_2);
        var_r4_2 += 1;
    } while ((u32) var_r4_2 < 3U);
    sub_DllPuzzle_0000B938(arg0);
    M2C_FIELD(arg0, u8 *, 0xCC) = 1U;
    goto block_42;
block_32:
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x2C), u8 *, 0x60) == 1)) {
        var_r4_3 = 0;
    } else {
        M2C_FIELD(arg0, u8 *, 0xCD) = 1U;
        goto block_42;
    }
loop_35:
    sub_DllPuzzle_00000180(M2C_FIELD((arg0 + (var_r4_3 * 0x10)), u8 **, 8));
    var_r4_3 += 1;
    if (var_r4_3 < 3U) {
        goto loop_35;
    }
    return 0;
block_37:
    temp_r0_8 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x2C);
    if (!(M2C_FIELD(temp_r0_8, u8 *, 0x63) == 1)) {
        if (M2C_FIELD(temp_r0_8, u8 *, 0x64) != 1) {
            var_r4_4 = 0;
            goto loop_41;
        }
    }
    M2C_FIELD(arg0, u8 *, 0xCD) = 2U;
    goto block_42;
loop_41:
    sub_DllPuzzle_00000180(M2C_FIELD((arg0 + (var_r4_4 * 0x10)), u8 **, 8));
    var_r4_4 += 1;
    if (var_r4_4 < 3U) {
        goto loop_41;
    }
block_42:
    return 0;
}
