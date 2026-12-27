//@flags: fpreg
#include <math.h>
//! 0x004CBC34 sub_main_004CBC34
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


extern "C" f32 f_Code_002DBEFC(f32, f32);
extern "C" u8 *sub_main_004B97C8(...);
extern "C" f32 sub_main_004B9A48(...);
extern "C" s32 sub_main_004CB8A0(u8 **);
extern "C" s32 sub_main_004CBB74(u8 **, f32 *);





extern s32 data_005A55FC;
extern s32 data_006173F0;

static __forceinline void Part1(f32 *twinvec_1, f32 val_1, u8 *obj1, f32 temp_s17_1, f32 temp_s16_1) { f32 k = 0.0f ; f32 arg3_0 = twinvec_1 [ 1 ] - val_1 ; M2C_FIELD ( obj1 , f32 * , 0 ) = ( f32 ) ( f_Code_002DBEFC ( arg3_0 , sqrtf ( ( temp_s17_1 * temp_s17_1 ) + ( k * k ) + ( temp_s16_1 * temp_s16_1 ) ) ) * 0.024543693f ) ; }
extern "C" void sub_main_004CBC34(u8 **arg0, u8 *arg1, s32 arg2) {
    f32 twinVec[2];
    f32 sp8;
    f32 temp_s16;
    f32 temp_s17;
    u8 *temp_r0;
    u8 *temp_r0_2;
    sub_main_004CBB74(arg0, &twinVec[0]);
    u8 ** arg0_in = arg0;
    temp_r0 = M2C_FIELD(*arg0_in, u8 *(**)(u8 **), 0x54)(arg0_in);
    f32 h3 = twinVec[0];
    u8 * h1 = temp_r0;
    f32 held1 = M2C_FIELD(h1, f32 *, 0x58);
    temp_s17 = h3 - held1;
    temp_s16 = sp8 - M2C_FIELD(h1, f32 *, 0x68);
    u8 * h4 = arg1;
    Part1(twinVec, M2C_FIELD(h1, f32 *, 0x68), h4, temp_s17, temp_s16);
    f32 h2 = (f32) (f_Code_002DBEFC(temp_s17, -temp_s16) * 0.024543693f);
    M2C_FIELD(h4, f32 *, 4) = h2;
    u8 ** h0 = arg0;
    if (!(arg2 == 1)) {
        if (sub_main_004CB8A0(h0) == 0) {
            goto block_10;
        }
        for (;;) {
            if (!(M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) == 0)) {
                M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
            }
        }
    }
    if (!(sub_main_004CB8A0(arg0) == 1)) {
        for (;;) {
            if (!(M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) == 0)) {
                M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
            }
        }
    }
    temp_r0_2 = sub_main_004B97C8(M2C_FIELD(*arg0, u8 *(**)(u8 **), 0x54)(arg0));
    M2C_FIELD(h4, f32 *, 8) = (f32) (f_Code_002DBEFC(M2C_FIELD(temp_r0_2, f32 *, 0), M2C_FIELD(temp_r0_2, f32 *, 4)) * 0.024543693f);
    return;
block_10:
    M2C_FIELD(h4, f32 *, 8) = sub_main_004B9A48(M2C_FIELD(*arg0, u8 *(**)(u8 **), 0x54)(arg0));
    return;
}
