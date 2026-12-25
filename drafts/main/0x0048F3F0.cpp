//@flags: fpreg
//! 0x0048F3F0 sub_main_0048F3F0
#include "types.h"
#include "MathTypes.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" u32 sub_main_004CD168(u8 **);

extern "C" void sub_main_0048F3F0(u8 *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x68) != 0) && (M2C_FIELD(arg0, u8 *, 0xE4) != 0)) {
        f32 temp_s1;
        f32 temp_s0;
        Vec4 sp0;
        temp_s0 = M2C_FIELD(arg0, f32 *, 0xF0);
        temp_s1 = M2C_FIELD((arg0 + 0xF0), f32 *, 4);
        if (temp_s0 == temp_s1) {
            u8 **temp_r5;
            u32 var_r4;
            f32 temp_s16;
            temp_r5 = M2C_FIELD(arg0, u8 ***, 0xE0);
            temp_s16 = M2C_FIELD(arg0, f32 *, 0xEC);
            s32 z = 0;
            for (var_r4 = z; var_r4 < sub_main_004CD168(temp_r5); var_r4++) {
                sp0.x = 0.0f;
                sp0.y = 0.0f;
                sp0.z = 0.0f;
                sp0.w = 1.0f;
                M2C_FIELD(*temp_r5, s32 (**)(u8 **, u32, s32, f32 *), 0x54)(temp_r5, var_r4, z, &sp0.x);
                sp0.w = temp_s16;
                M2C_FIELD(*temp_r5, s32 (**)(u8 **, u32, s32, f32 *), 0x50)(temp_r5, var_r4, z, &sp0.x);
            }
            M2C_FIELD(arg0, u8 *, 0xE4) = 0;
        } else if (temp_s0 > temp_s1) {
            u8 **temp_r5_2;
            u32 var_r4_2;
            f32 var_s16;
            f32 temp_s2;
            f32 temp_s1_2;
            temp_s1_2 = temp_s1 + 1.0f;
            temp_s2 = M2C_FIELD(arg0, f32 *, 0xEC);
            var_s16 = temp_s2;
            M2C_FIELD(arg0, f32 *, 0xF4) = temp_s1_2;
            if ((temp_s1_2 == temp_s0) || (temp_s0 == 0.0f)) {
                M2C_FIELD(arg0, u8 *, 0xE4) = 0;
            }
            if ((temp_s1_2 != temp_s0) && (temp_s0 > 0.0f)) {
                f32 temp_s16_2;
                temp_s16_2 = M2C_FIELD(arg0, f32 *, 0xE8);
                var_s16 = temp_s16_2 + ((temp_s2 - temp_s16_2) * (temp_s1_2 / temp_s0));
            }
            temp_r5_2 = M2C_FIELD(arg0, u8 ***, 0xE0);
            s32 z2 = 0;
            for (var_r4_2 = z2; var_r4_2 < sub_main_004CD168(temp_r5_2); var_r4_2++) {
                sp0.x = 0.0f;
                sp0.y = 0.0f;
                sp0.z = 0.0f;
                sp0.w = 1.0f;
                M2C_FIELD(*temp_r5_2, s32 (**)(u8 **, u32, s32, f32 *), 0x54)(temp_r5_2, var_r4_2, z2, &sp0.x);
                sp0.w = var_s16;
                M2C_FIELD(*temp_r5_2, s32 (**)(u8 **, u32, s32, f32 *), 0x50)(temp_r5_2, var_r4_2, z2, &sp0.x);
            }
        }
    }
}
