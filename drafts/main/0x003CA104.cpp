//@flags: O2
#include <math.h>
//! 0x003CA104 sub_main_003CA104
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


#include "Vec3.h"
extern "C" s32 sub_main_001484D4(Vec3 *, void *);
extern "C" s32 sub_main_00195BC0(Vec3 *, s32 *, Vec3 *);
extern "C" s32 sub_main_003AA7C8(s32 *, Vec3 *, f32);
extern "C" f32 sub_main_003F01A0(Vec3 *, Vec3 *, Vec3 *);




extern "C" void sub_main_003CA104(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3, f32 arg_s0) {
    Vec3 sp0;
    __align(8) Vec3 sp1C;
    Vec3 sp28;
    Vec3 sp38;
    s32 sp44;
    f32 temp_s1 = M2C_FIELD(arg0, f32 *, 8);
    f32 temp_s2 = M2C_FIELD(arg0, f32 *, 0);
    f32 temp_s3 = M2C_FIELD(arg0, f32 *, 4);
    f32 temp_s16 = sqrtf((temp_s2 * temp_s2) + (temp_s3 * temp_s3) + (temp_s1 * temp_s1));
    f32 temp_s0 = 1.0f / temp_s16;
    sp1C.x = temp_s2 * temp_s0;
    sp1C.y = M2C_FIELD(arg0, f32 *, 4) * temp_s0;
    sp1C.z = M2C_FIELD(arg0, f32 *, 8) * temp_s0;
    f32 temp_s2_2 = M2C_FIELD(arg1, f32 *, 0);
    f32 temp_s3_2 = M2C_FIELD(arg1, f32 *, 4);
    f32 temp_s4 = M2C_FIELD(arg1, f32 *, 8);
    f32 temp_s18 = sqrtf((temp_s2_2 * temp_s2_2) + (temp_s3_2 * temp_s3_2) + (temp_s4 * temp_s4));
    f32 temp_s18_in = temp_s18;
    sp28.x = temp_s2_2 * (1.0f / temp_s18_in);
    sp28.y = M2C_FIELD(arg1, f32 *, 4) * (1.0f / temp_s18_in);
    sp28.z = M2C_FIELD(arg1, f32 *, 8) * (1.0f / temp_s18_in);
    f32 temp_s19 = sub_main_003F01A0(&sp38, &sp1C, &sp28);
    sp0 = sp1C;
    if (((s32) (temp_s19 > 0.0f))) {
        sub_main_001484D4(&sp38, &sp38);
        sub_main_003AA7C8(&sp44, &sp38, temp_s19 * arg_s0);
        sub_main_00195BC0(&sp0, &sp44, &sp1C);
    }
    if (arg2 != 0) {
        M2C_FIELD(arg2, Vec3 *, 0x0) = sp0;
    }
    if (arg3 != 0) {
        f32 temp_s16_2 = temp_s16 + (arg_s0 * (temp_s18_in - temp_s16));
        M2C_FIELD(arg3, f32 *, 0) = (f32) (sp0.x * temp_s16_2);
        M2C_FIELD(arg3, f32 *, 4) = (f32) (sp0.y * temp_s16_2);
        M2C_FIELD(arg3, f32 *, 8) = (f32) (sp0.z * temp_s16_2);
    }
}
