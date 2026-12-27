//! DllSparring:0x00016628 sub_DllSparring_00016628
#include "types.h"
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



extern s32 data_DllSparring_0001E400;

static __forceinline void Piece1(Vec3 *twinVec, u8 *arg0) { twinVec[0].Set((f32) M2C_FIELD(arg0, f32 *, 0x10), 0.0f, (f32) M2C_FIELD(arg0, f32 *, 0x18)); }
extern "C" s32 sub_DllSparring_00016628(u8 *arg0, u8 *arg1) {
    Vec3 twinVec[2];
    s32 (*temp_r2_2)(u8 **, s32);
    s32 (*var_r2)();
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    u32 temp_r0_4_c;
    s32 var_r0;
    u8 **temp_r0_5;
    u8 **temp_r5;
    u8 *temp_r0_2;
    s32 *temp_r2;
    temp_r0_2 = M2C_FIELD(arg1, u8 **, 0xC);
    if (!(M2C_FIELD(temp_r0_2, u8 *, 0xD0) != 0)) {
        if (M2C_FIELD(temp_r0_2, u8 *, 0xD1) != 0) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0xB8)(arg0);
            var_r0 = 2;
            return var_r0;
        }
    } else {
block_3:
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0xB8)(arg0);
        var_r0 = 2;
block_4:
        return var_r0;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (!(temp_r0_3 != -1)) {
        var_r0 = 0;
        return var_r0;
    }
    temp_r2 = ((s32 *)((u8 *)&data_DllSparring_0001E400 + (temp_r0_3 * 8)));
    s32 * h12 = temp_r2;
    s32 * h1 = h12;
    u32 h5 = M2C_FIELD(h1, s32 *, 4);
    temp_r0_4 = h5;
    temp_r0_4_c = temp_r0_4;
    s32 * h7 = h12;
    s32 * h6 = h12;
    if (!(temp_r0_4_c & 1)) {
        var_r2 = M2C_FIELD(h6, s32 (**)(), 0);
    } else {
        bool h9 = (s32)temp_r0_4_c;
        temp_r0_4 = (h9 >> 1);
        var_r0 = 0;
        s32 h8 = M2C_FIELD((arg1 + temp_r0_4), s32 *, var_r0);
        u32 h2 = h8 + M2C_FIELD(h7, s32 *, var_r0);
        u32 h10 = h2;
        var_r2 = M2C_FIELD((h10), s32 (**)(), var_r0);
    }
    temp_r0 = var_r2();
    temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0xA4);
    temp_r2_2 = M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0x28);
    if (temp_r0 == 0) {
        temp_r2_2(temp_r0_5, 1);
        u8 ** h3 = M2C_FIELD(arg0, u8 ***, 0xA4);
        temp_r5 = h3;
        s32 h0 = 0;
        const f32 &k = 0.0f;
        const f32 &k_3 = 0.0f;
        twinVec[1].Set(k, (const f32 &)0.0f, k_3);
        Piece1(twinVec, arg0);
        u8 ** h4 = temp_r5;
        h4 = h4;
        u8 * h11 = arg0;
        M2C_FIELD(*h4, s32 (**)(u8 **, Vec3 *, Vec3 *, u8 *), 8)(h4, &twinVec[h0], &twinVec[1], h11 + 0x34);
    } else {
        temp_r2_2(temp_r0_5, 0);
    }
    return temp_r0;
}
