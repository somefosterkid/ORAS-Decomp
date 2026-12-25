//@flags: fpreg
//! DllKawaigariArrange:0x00006C4C sub_DllKawaigariArrange_00006C4C
#include "types.h"
#include "InlineCopy.h"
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


#include "Vec3.h"
extern "C" s32 sub_DllKawaigariArrange_000002B8(s32, int, s32);
extern "C" s32 sub_DllKawaigariArrange_00000350(s32, s32, s32, Vec3 *);
extern "C" s32 sub_DllKawaigariArrange_000004A0(...);
extern "C" f32 sub_DllKawaigariArrange_00000568(s32, int, s32);
extern "C" s32 sub_DllKawaigariArrange_00003CB4(u8 *, s32, s32, int);
extern "C" s32 *sub_DllKawaigariArrange_000049A4(s32, int);
extern "C" s32 sub_DllKawaigariArrange_00004A14(u8 *, s32, int);
extern "C" s32 sub_DllKawaigariArrange_00004B70(u8 *, s32, s32, int, int);








static inline s32 WrapIndex(s32 v, s16 cnt) {
    if (v < 0) {
        v += cnt;
    } else if ((s32)cnt <= v) {
        v -= cnt;
    }
    return v;
}
static __forceinline void Piece1(Vec3 *twinVec, u8 *arg0, s32 *temp_r6) { sub_DllKawaigariArrange_000004A0(&twinVec[1], M2C_FIELD(arg0, s32 *, 4), 0, *temp_r6); }
extern "C" s32 sub_DllKawaigariArrange_00006C4C(u8 *arg0, s32 arg1) {
    Vec3 twinVec[2];
    f32 temp_r0_5;
    f32 temp_r0_7;
    f32 var_s16;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r0_3;
    s16 temp_r0_6;
    s16 temp_r0_8;
    s32 *temp_r6;
    s32 *var_r7;
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_4;
    u32 var_r5_3;
    var_r5 = 0;
    if (((M2C_FIELD(arg0, s32 *, 0x38) + 0xBA000000) - 0x1C4000) != 0) {
        goto block_7;
    }
      if (M2C_FIELD(arg0, s32 *, 0x34) != 0x17) {
          temp_r0 = M2C_FIELD(arg0, s16 *, 0x40);
      }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x40);
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0x17) {
        var_r1 = temp_r0 - 2;
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x42);
        if (!(var_r1 >= 0)) {
            var_r1 += temp_r0_2;
        } else {
            if (!((s32) temp_r0_2 > var_r1)) {
                var_r1 -= temp_r0_2;
            }
        }
        var_r5 = sub_DllKawaigariArrange_00004A14(arg0, var_r1, 2);
block_7:
        if (sub_DllKawaigariArrange_000002B8(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg0, s32 *, 0x34)) == 0) {
            goto block_17;
        }
        if (M2C_FIELD(arg0, s32 *, 0x34) == 0x17) {
            goto block_28;
        }
        if (var_r5 == 0) {
            return 1;
        }
        var_r0 = M2C_FIELD(arg0, s16 *, 0x40) - 1;
        if (var_r0 < 0) {
            goto block_30;
        }
    } else {
        var_r1_2 = temp_r0 + 2;
        temp_r0_3 = M2C_FIELD(arg0, s16 *, 0x42);
        if (!(var_r1_2 >= 0)) {
            var_r1_2 += temp_r0_3;
        } else {
            if (!((s32) temp_r0_3 > var_r1_2)) {
                var_r1_2 -= temp_r0_3;
            }
        }
        var_r5 = sub_DllKawaigariArrange_00004A14(arg0, var_r1_2, 0);
        goto block_7;
block_17:
        if (sub_DllKawaigariArrange_00000568(M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg0, s32 *, 0x34)) >= M2C_BITWISE(f32, M2C_FIELD(arg0, s32 *, 0x38))) {
            if (M2C_FIELD(arg0, s32 *, 0x34) == 0x17) {
                goto block_35;
            }
            sub_DllKawaigariArrange_000004A0(&twinVec[1], M2C_FIELD(arg0, s32 *, 4), 0, *sub_DllKawaigariArrange_000049A4((M2C_FIELD(arg0, s32 *, 0x2C)), 0));
            temp_r0_5 = twinVec[1].x;
            twinVec[0] = twinVec[1];
            var_s16 = temp_r0_5 - 280.0f;
            var_r7 = sub_DllKawaigariArrange_000049A4(M2C_FIELD(arg0, s32 *, 0x2C), 2);
            var_r5_2 = M2C_FIELD(arg0, s16 *, 0x40) - 2;
            temp_r0_6 = M2C_FIELD(arg0, s16 *, 0x42);
            if (!(var_r5_2 >= 0)) {
                var_r5_2 += temp_r0_6;
            } else {
                if (!((s32) temp_r0_6 > var_r5_2)) {
                    var_r5_2 -= temp_r0_6;
                }
            }
            sub_DllKawaigariArrange_00004B70(arg0, arg1, var_r5_2, 2, 1);
            sub_DllKawaigariArrange_00003CB4(arg0, arg1, var_r5_2, 2);
block_24:
            var_r5_3 = 0;
            do {
                temp_r6 = (s32 *)((u8 *)(var_r7) + (var_r5_3 * 8));
                Piece1(twinVec, arg0, temp_r6);
                twinVec[0] = twinVec[1];
                twinVec[0].x = var_s16 + ((f32) ((u32) var_r5_3 % 5U) * 50.0f);
                sub_DllKawaigariArrange_00000350(M2C_FIELD(arg0, s32 *, 4), 0, *temp_r6, &twinVec[0]);
                var_r5_3 += 1;
            } while (var_r5_3 < 0xFU);
            M2C_FIELD(arg0, f32 *, 0x38) = 10000.0f;
        }
block_27:
        return 1;
block_28:
        if (var_r5 == 0) {
            goto block_27;
        }
        var_r0 = M2C_FIELD(arg0, s16 *, 0x40) + 1;
        if (!(var_r0 >= 0)) {
block_30:
            var_r0 += M2C_FIELD(arg0, s16 *, 0x42);
            goto block_34;
        }
        if (var_r0 < (s32) M2C_FIELD(arg0, s16 *, 0x42)) {
            goto block_34;
        }
block_32:
        var_r0 -= M2C_FIELD(arg0, s16 *, 0x42);
        goto block_34;
    }
    if (var_r0 >= (s32) M2C_FIELD(arg0, s16 *, 0x42)) {
        goto block_32;
    }
block_34:
    M2C_FIELD(arg0, s16 *, 0x40) = (s16) var_r0;
    return 0;
block_35:
    sub_DllKawaigariArrange_000004A0(&twinVec[1], M2C_FIELD(arg0, s32 *, 4), 0, *sub_DllKawaigariArrange_000049A4((M2C_FIELD(arg0, s32 *, 0x2C)), 2));
    temp_r0_7 = twinVec[1].x;
    twinVec[0] = twinVec[1];
    var_s16 = temp_r0_7 + 280.0f;
    var_r7 = sub_DllKawaigariArrange_000049A4(M2C_FIELD(arg0, s32 *, 0x2C), 0);
    var_r5_4 = M2C_FIELD(arg0, s16 *, 0x40) + 2;
    temp_r0_8 = M2C_FIELD(arg0, s16 *, 0x42);
    if (!(var_r5_4 >= 0)) {
        var_r5_4 += temp_r0_8;
    } else {
        if (!((s32) temp_r0_8 > var_r5_4)) {
            var_r5_4 -= temp_r0_8;
        }
    }
    sub_DllKawaigariArrange_00004B70(arg0, arg1, var_r5_4, 0, 0);
    sub_DllKawaigariArrange_00003CB4(arg0, arg1, var_r5_4, 0);
    goto block_24;
}
