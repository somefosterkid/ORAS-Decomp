//@flags: fpreg
//! 0x00471064 sub_main_00471064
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


extern "C" s32 sub_main_003BED24(u8 *, int);
extern "C" s32 sub_main_003BEE70(u8 *, s32);
extern "C" s32 sub_main_003BEF40(u8 *, s32, s32);
extern "C" s32 sub_main_00476004(u8 *, f32);
extern "C" s32 sub_main_00488564(s32, int, int);
extern "C" s32 sub_main_004894E8(s32, f32 *, f32, f32, f32, f32);
extern "C" s32 sub_main_00489784(s32, s32 *, f32);







extern "C" void sub_main_00471064(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 var_r2;
    s32 var_r4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 obj;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r4_2;
    if (M2C_FIELD(arg0, u8 **, 0x20) != 0) {
        u8 *p = arg0 + 0x300;
        if (M2C_FIELD(arg0, u8 *, 0x347) != 0) {
            if (M2C_FIELD(p, u8 *, 0x3C) != 0) {
                sub_main_00476004(arg0, 1.0f);
                M2C_FIELD(arg0, u8 *, 0x33C) = 0U;
            }
            if (M2C_FIELD(arg0, u8 *, 0x434) != 0) {
                var_r4 = 0;
                do {
                    temp_r1 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x440);
                    if (temp_r1 != 0) {
                        sub_main_003BEE70(M2C_FIELD(arg0_s, u8 **, 0x20), temp_r1);
                    }
                    var_r4 += 1;
                } while (var_r4 < 2);
            }
            if (M2C_FIELD(arg0_s, s32 *, 0x1E4) != 0) {
                temp_r1_2 = M2C_FIELD(arg0_s, s32 *, 0x1DC);
                if (temp_r1_2 != 0) {
                    temp_r4 = M2C_FIELD(arg0_s, u8 **, 0x20);
                    sub_main_003BED24(temp_r4, temp_r1_2);
                    temp_r0 = M2C_FIELD(temp_r4, u8 **, 0xE0);
                    if (temp_r0 != 0) {
                        sub_main_003BED24(temp_r0, 0);
                    }
                }
                var_r2 = M2C_FIELD(arg0_s, s32 *, 0x1E4);
                goto block_20;
            }
            var_r2 = M2C_FIELD(arg0_s, s32 *, 0x1DC);
            if (var_r2 != 0) {
block_20:
                sub_main_003BEF40(M2C_FIELD(arg0_s, u8 **, 0x20), M2C_FIELD(arg0_s, s32 *, 0x1D0), var_r2);
            } else {
                temp_r4_2 = M2C_FIELD(arg0_s, u8 **, 0x20);
                sub_main_003BED24(temp_r4_2, M2C_FIELD(arg0_s, s32 *, 0x1D0));
                temp_r0_2 = M2C_FIELD(temp_r4_2, u8 **, 0xE0);
                if (temp_r0_2 != 0) {
                    sub_main_003BED24(temp_r0_2, 0);
                }
            }
            obj = M2C_FIELD(arg0_s, s32 *, 0x1D4);
            if (obj != 0) {
                if ((M2C_FIELD(arg0_s, s32 *, 0x364) != -1) && (M2C_FIELD(p, u8 *, 0x42) == 1)) {
                    s32 vec[4];
                    sub_main_00488564(obj, 0, 2);
                    s32 x0 = M2C_FIELD(arg0_s, s32 *, 0x2C4);
                    s32 x1 = M2C_FIELD(arg0_s, s32 *, 0x2C8);
                    s32 x2 = M2C_FIELD(arg0_s, s32 *, 0x2CC);
                    vec[0] = x0;
                    vec[1] = x1;
                    vec[2] = x2;
                      vec[3] = M2C_FIELD(arg0_s, s32 *, 0x2D0);
                    s32 *vec_at = vec;
                    sub_main_00489784(M2C_FIELD(arg0_s, s32 *, 0x1D4), vec_at, M2C_FIELD(arg0_s, f32 *, 0x2D4));
                    if (M2C_FIELD(arg0_s, s32 *, 0x1D4) == 0) {
                        goto done;
                    }
                }
                {
                    f32 x = M2C_FIELD(arg0_s, f32 *, 0x2D8);
                    f32 y = M2C_FIELD(arg0_s, f32 *, 0x2DC);
                    f32 fvec[4] = { x, x, x, y };
                    sub_main_004894E8(M2C_FIELD(arg0_s, s32 *, 0x1D4), fvec, x, x, y, fvec[4]);
                }
            }
        }
    }
done:
    M2C_FIELD(arg0_s, u8 *, 0x338) = 0;
}
