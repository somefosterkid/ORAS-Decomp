//! DllField:0x000E4BAC sub_DllField_000E4BAC
#include "types.h"
#include "MemberRecords.h"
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


#include "Vec3.h"
#include "DllField/Unk_0008461C_Src.h"

static inline Vec3 MakeVec3(f32 x, f32 y, const f32 &z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000009B8(u8 *, f32 *);
extern "C" u8 *sub_DllField_00000BD0(s32);
extern "C" s32 sub_DllField_000017A0(s32, f32 *);
extern "C" s32 sub_DllField_000017B0(s32, Vec3 *);
extern "C" s32 sub_DllField_00001F48(...);
extern "C" f32 sub_DllField_00001F58(f32, f32);
extern "C" s32 sub_DllField_000038E8(s32, f32 *);
extern "C" s32 sub_DllField_00005BA8(s32, Vec3 *);
extern "C" s32 sub_DllField_0008461C(f32 *, s32);











static __forceinline void Step1(s32 sp20, u8 *var_r4, f32 *sp18) {
    if (M2C_FIELD(var_r4, u8 *, 0x1CC) != 0) {
        sp18[0] = M2C_FIELD(var_r4, s32 *, 0x150);
        sp20 = M2C_FIELD(var_r4, s32 *, 0x158);
    } else {
        sub_DllField_000009B8(var_r4 + 0x1D0, sp18);
    }
}
extern "C" void sub_DllField_000E4BAC(u8 *arg0, u8 *arg1) {
    s32 sp20;
    f32 temp_s1;
    s32 var_r5_2;
    s32 var_r6;
    u8 *temp_r0;
    u8 *var_r4;
    s32 var_r5;
    s32 val;
    s32 val_c;
    f32 arg0_188;
    f32 arg1_188;
    Vec3 twinVec[3];
    f32 sp18[2];
    temp_r0 = sub_DllField_00000BD0(M2C_FIELD(arg1, s32 *, 0));
    if (M2C_FIELD(temp_r0, u8 *, 0x1C0) == 1) {
        var_r4 = M2C_FIELD(temp_r0, u8 **, 0x1C4);
    } else {
        var_r4 = 0;
    }
    Step1(sp20, var_r4, sp18);
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        var_r5 = 1;
        s32 held1 = M2C_FIELD(var_r4, u8 *, 0x48);
        if ((s32) held1 > 1) {
            for (;;) {
                if ((s32) M2C_FIELD(var_r4, u8 *, 0x48) <= var_r5) {
                    var_r6 = M2C_FIELD(var_r4, s32 *, 0x40);
                } else {
                    var_r6 = (var_r5 * M2C_FIELD(var_r4, u16 *, 0x4C)) + M2C_FIELD(var_r4, s32 *, 0x40);
                }
                if (sub_DllField_00001F48(((s32 *)"Tire1"), M2C_FIELD(var_r6, s32 *, 0xC0)) != 0) {
                    var_r5 += 1;
                    if ((s32) M2C_FIELD(var_r4, u8 *, 0x48) <= var_r5) {
                        goto block_23;
                    }
                    continue;
                }
                goto block_21;
            }
        }
    }
    var_r5_2 = 1;
    val = (s32) M2C_FIELD(var_r4, u8 *, 0x48);
    val_c = val;
    if (val_c > 1) {
        for (;;) {
            if ((s32) M2C_FIELD(var_r4, u8 *, 0x48) <= var_r5_2) {
                var_r6 = M2C_FIELD(var_r4, s32 *, 0x40);
            } else {
                var_r6 = (var_r5_2 * M2C_FIELD(var_r4, u16 *, 0x4C)) + M2C_FIELD(var_r4, s32 *, 0x40);
            }
            if (sub_DllField_00001F48(((s32 *)"Tire2"), M2C_FIELD(var_r6, s32 *, 0xC0)) != 0) {
                var_r5_2 += 1;
                if ((s32) M2C_FIELD(var_r4, u8 *, 0x48) <= var_r5_2) {
                    goto block_23;
                }
                continue;
            }
block_21:
            if (var_r6 != 0) {
                sub_DllField_0008461C((f32 *)&twinVec[2].x, var_r6 + 0x30);
                twinVec[0] = twinVec[2];
            } else {
                sub_DllField_00000330(0, 0, 0);
                twinVec[0] = MakeVec3(M2C_FIELD(sp18, f32 *, 0), M2C_FIELD(sp18, f32 *, 4), M2C_FIELD(sp18, f32 *, 8));
            }
            break;
        }
    } else {
block_23:
        sub_DllField_00000330(0, 0, 0);
        twinVec[0] = MakeVec3(M2C_FIELD(sp18, f32 *, 0), M2C_FIELD(sp18, f32 *, 4), M2C_FIELD(sp18, f32 *, 8));
    }
    sub_DllField_00005BA8(M2C_FIELD(arg1, s32 *, 0), &twinVec[1]);
    twinVec[0].y = (M2C_FIELD(var_r4, f32 *, 0x1C));
    f32 h0 = twinVec[1].x;
    twinVec[0].x += h0;
    twinVec[0].y = (M2C_FIELD(var_r4, f32 *, 0x154)) + twinVec[1].y;
    twinVec[0].z += twinVec[1].z;
    sub_DllField_000017A0(M2C_FIELD(arg1, s32 *, 8), (f32 *)&twinVec[0].x);
    sub_DllField_000038E8(M2C_FIELD(arg1, s32 *, 0), (f32 *)&twinVec[0].x);
    arg0_188 = twinVec[0].x;
    arg1_188 = twinVec[0].z;
    temp_s1 = 3.1415927f + (sub_DllField_00001F58(arg0_188, arg1_188) * 0.024543693f);
    M2C_FIELD(&twinVec[1], Vec3 *, 0).Set(0.0f, temp_s1, 0.0f);
    sub_DllField_000017B0(M2C_FIELD(arg1, s32 *, 8), &twinVec[1]);
}
