//@flags: O2
//! DllField:0x000D2328 sub_DllField_000D2328
#include "types.h"
#include "Vec3.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" u8 *sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00003970(s32);
extern "C" s32 sub_DllField_00069A74(u8 *, int);
extern "C" s32 sub_DllField_0006A080(u8 *, int);




extern s32 data_DllField_00000998;
extern s32 data_DllField_0010B140;

static inline s32 ihget_llField_000D2328_0_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x104); }
static inline s32 ihget_llField_000D2328_1_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x1BC); }
static inline f32 ihget_llField_000D2328_2_c(u8 * p) { return M2C_FIELD(p, f32 *, 0); }
static inline f32 ihget_llField_000D2328_3_c(u8 * p) { return M2C_FIELD(p, f32 *, 4); }
static inline f32 ihget_llField_000D2328_4_c(u8 * p) { return M2C_FIELD(p, f32 *, 8); }
static inline f32 ihget_llField_000D2328_5_c(u8 * p) { return M2C_FIELD(p, f32 *, 0xE4); }
static inline f32 ihget_llField_000D2328_6_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x11C); }
static inline f32 ihget_llField_000D2328_7_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x124); }
static inline f32 ihget_llField_000D2328_8_c(u8 * p) { return M2C_FIELD(p, f32 *, 0x194); }
static inline f32 ihget_llField_000D2328_9_c(u8 * p) { return M2C_FIELD(p, f32 *, 0xC4); }
static inline f32 ihget_llField_000D2328_10_c(u8 * p) { return M2C_FIELD(p, f32 *, 0xD0); }
extern "C" s32 sub_DllField_000D2328(u8 *arg0) {
    s32 temp_r3;
    s32 var_r0;
    s8 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *var_r4;
    u8 *arg0_s98 = arg0 + 0x98;
    temp_r0 = sub_DllField_000001F8(0x5C, M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 4));
    if (temp_r0 == 0) {
        var_r4 = 0;
    } else {
        var_r4 = temp_r0;
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 4);
        temp_r3 = ihget_llField_000D2328_0_c(arg0);
        f32 vl8 = M2C_FIELD(arg0_s98, f32 *, 0x8);
        f32 vl6 = ihget_llField_000D2328_6_c(arg0);
        f32 vl7 = ihget_llField_000D2328_7_c(arg0);
        f32 vl1 = ihget_llField_000D2328_2_c(temp_r0_2);
        f32 vl0 = ihget_llField_000D2328_3_c(temp_r0_2);
        f32 vl9 = ihget_llField_000D2328_9_c(arg0);
        f32 vl10 = ihget_llField_000D2328_10_c(arg0);
        f32 vl5 = ihget_llField_000D2328_5_c(arg0);
        f32 vl11 = ihget_llField_000D2328_8_c(arg0);
        var_r0 = 0;
        Vec3 *src8 = &M2C_FIELD(temp_r0_2, Vec3 *, 8);
        f32 vl2 = src8->x;
        f32 vl3 = src8->y;
        f32 vl4 = src8->z;
loop_3:
        if (M2C_FIELD(M2C_FIELD((ihget_llField_000D2328_1_c(arg0) + (var_r0 * 4)), u8 **, 0x28), u8 *, 0x12) != 0) {
            var_r6 = 1;
        } else {
            var_r0 += 1;
            if (var_r0 >= 5) {
                var_r6 = 0;
            } else {
                goto loop_3;
            }
        }
        M2C_FIELD(var_r4, s32 **, 0) = &data_DllField_0010B140;
        M2C_FIELD(var_r4, f32 *, 4) = vl0;
        M2C_FIELD(var_r4, f32 *, 0x14) = vl5;
        M2C_FIELD(var_r4, f32 *, 0x24) = vl1;
        M2C_FIELD(var_r4, f32 *, 0x28) = vl8;
        M2C_FIELD(var_r4, f32 *, 0x1C) = vl6;
        M2C_FIELD((var_r4 + 0x1C), f32 *, 4) = vl7;
        M2C_FIELD(var_r4, f32 *, 8) = vl2;
        M2C_FIELD(var_r4, f32 *, 0xC) = vl3;
        M2C_FIELD(var_r4, f32 *, 0x10) = vl4;
        f32 vl11_in = vl11;
        M2C_FIELD(var_r4, s32 **, 0x2C) = &data_DllField_00000998;
        M2C_FIELD(var_r4, f32 *, 0x30) = vl11_in;
        M2C_FIELD(var_r4, f32 *, 0x34) = vl9;
        M2C_FIELD((var_r4 + 0x34), f32 *, 4) = vl10;
        M2C_FIELD(var_r4, s32 *, 0x18) = temp_r3;
        M2C_FIELD(var_r4, s32 *, 0x44) = sub_DllField_00003970(temp_r3);
        M2C_FIELD(var_r4, s8 *, 0x48) = 0;
        M2C_FIELD(var_r4, s32 *, 0x4C) = 0;
        M2C_FIELD(var_r4, s32 *, 0x54) = 0;
        M2C_FIELD(var_r4, s8 *, 0x49) = var_r6;
    }
    M2C_FIELD(arg0, u8 **, 0x1B8) = var_r4;
    sub_DllField_00069A74(arg0, 0);
    sub_DllField_0006A080(arg0, 0x11);
    M2C_FIELD(arg0, s8 *, 0x2F8) = 0;
    return 0;
}
