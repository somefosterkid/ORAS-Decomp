//@flags: fpreg
//! DllPokeList:0x000054D0 sub_DllPokeList_000054D0
#include "types.h"
#include "Vec2f.h"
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


extern "C" s32 sub_DllPokeList_000001A4(void*, u32);
extern "C" s32 sub_DllPokeList_000001CC(...);
extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_0000029C(...);
extern "C" s32 sub_DllPokeList_0000052C(...);
extern "C" s32 sub_DllPokeList_00000534(...);
extern "C" s32 sub_DllPokeList_0000053C(s32, int);
extern "C" s32 sub_DllPokeList_00000544(s32, int);
extern "C" s32 sub_DllPokeList_0000054C(...);
extern "C" s32 sub_DllPokeList_00000554(int, s32, s32, s32);
extern "C" s32 sub_DllPokeList_00006DB8(u8 *, u8);
extern "C" s32 sub_DllPokeList_00008378(u8 *);
extern "C" s32 sub_DllPokeList_000083DC(u8 *, int, int, int);
extern "C" s32 sub_DllPokeList_00008A40(u8 *);
extern "C" s32 sub_DllPokeList_00008C88(u8 *, f32 *);
extern "C" s32 sub_DllPokeList_00009164(...);
extern "C" s32 sub_DllPokeList_00009A10(s32, u8);
extern "C" s32 sub_DllPokeList_00009A60(u8 *, u8);


















extern s32 data_DllPokeList_00011238;
extern s32 data_DllPokeList_000123B0;

extern "C" s32 sub_DllPokeList_000054D0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_s16;
    f32 temp_s17;
    s32 temp_r3;
    u32 temp_r0;
    u32 var_r0;
    u8 temp_r6_2;
    u8 var_r0_2;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r5_4;
    u8 *temp_r6;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x40);
    switch (temp_r0) {
    case 0:
        goto sw0_0;
    case 1:
        goto sw0_1;
    case 2:
        goto sw0_2;
    case 3:
        goto sw0_3;
    case 4:
        goto sw0_4;
    default:
        goto block_2;
    }
block_2:
    goto block_25;
sw0_0:
    f32 rot0[8] = {3.587324068671532e-42f, 0.0f, 0.0f, 2.350988701644575e-38f, 2.3694278276172396e-38f, 2.3510607283856413e-38f, 2.3510604481259484e-38f, 0.0f};
    sub_DllPokeList_00008C88(arg0, &rot0[0]);
    M2C_FIELD(arg0, u32 *, 0x40) = (u32) (M2C_FIELD(arg0, u32 *, 0x40) + 1);
    return 0;
sw0_1:
    if (!(sub_DllPokeList_00006DB8(M2C_FIELD(arg0, u8 **, 0x24), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 *, 0x42)) == 0)) {
        var_r0 = 2;
    } else {
        M2C_FIELD(arg0, u32 *, 0x40) = 4U;
        goto block_24;
    }
    goto block_19;
sw0_2:
    if (!(sub_DllPokeList_0000052C(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 **, 0x3C), s32 *, 0x54), 0) == 0)) {
        temp_r6 = M2C_FIELD(arg0, u8 **, 0x1C);
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x24);
        var_r0_2 = M2C_FIELD(temp_r6, u8 *, 0x42);
        if (!((u32) var_r0_2 < 8U)) {
            sub_DllPokeList_00000264(0, 0, 0);
            var_r0_2 = 0;
        }
        temp_r6_2 = M2C_FIELD((var_r0_2 + temp_r6), u8 *, 0x43);
        { s32 *g_4 = &M2C_FIELD(temp_r5, s32 *, 4); s32 ahead = (*g_4);
        temp_r3 = M2C_FIELD(temp_r5, s32 *, 0x3C);
          sub_DllPokeList_00009164(M2C_FIELD(temp_r5, s32 *, 0x3C), temp_r6_2, sub_DllPokeList_00009A10(ahead, temp_r6_2)); }
}
    if (sub_DllPokeList_00000534(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 **, 0x3C), s32 *, 0x54), 0) != 0) {
        temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x24), u8 **, 0x3C);
        sub_DllPokeList_0000053C(M2C_FIELD(temp_r5_2, s32 *, 0x54), 0);
        sub_DllPokeList_00000544(M2C_FIELD(temp_r5_2, s32 *, 0x54), 0);
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x1C);
        sub_DllPokeList_0000054C(0, sub_DllPokeList_00009A60(temp_r0_2, M2C_FIELD(temp_r0_2, u8 *, 0x42)), 0, 0);
        var_r0 = 3;
block_19:
        M2C_FIELD(arg0, u32 *, 0x40) = var_r0;
        goto block_24;
sw0_3:
        if (!(sub_DllPokeList_00000554(0, arg1, arg2, arg3) == 0)) {
            temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x24);
            sub_DllPokeList_0000029C(temp_r5_3 + 0x14, sub_DllPokeList_000001A4((void *)(M2C_FIELD(temp_r5_3, s32 *, 0x40) + 0xC), 0), 6);
            sub_DllPokeList_000083DC(arg0, 0xBE, 1, 0);
            M2C_FIELD(arg0, u32 *, 0x40) = 4U;
            goto block_24;
sw0_4:
            if (sub_DllPokeList_00008378(arg0) == 0) {
                goto block_24;
            }
            temp_r5_4 = M2C_FIELD(arg0, u8 **, 0x24);
            sub_DllPokeList_000001CC(temp_r5_4 + 0x14, sub_DllPokeList_000001A4((void *)(M2C_FIELD(temp_r5_4, s32 *, 0x40) + 0xC), 0), 6);
            Vec2f v = *(const Vec2f *)&data_DllPokeList_00011238;
            const u32 &zero = 0;
            sub_DllPokeList_00008A40(arg0);
            { Vec2f *at_4 = (Vec2f *)(arg0 + 0x38); *at_4 = v; }
            M2C_FIELD(arg0, u32 *, 0x40) = zero;
        }
    }
block_24:
    return 0;
block_25:
    sub_DllPokeList_00000264(0, 0, 0);
    return 1;
}
