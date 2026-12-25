//! 0x00359B3C sub_main_00359B3C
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


#include "Vec3.h"
extern "C" s32 sub_main_004C64BC(...);
extern "C" s32 sub_main_004C799C(s32, u16 *, u16 *);
extern "C" s32 sub_main_004C79F8(s32);
extern "C" s32 sub_main_004C810C(s32, int);
extern "C" u8 *sub_main_004C9138(...);





extern "C" u32 sub_main_00359B3C(u8 *arg0) {
    Vec3 sp8;
    f32 temp_s0;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s1;
    s32 temp_r0;
    u32 var_r5;
    u8 *temp_r0_2;
  u8 * arg0_l = arg0;

    if ((M2C_FIELD(arg0_l, u8 *, 0xDE) != 0) && (M2C_FIELD(arg0_l, u8 *, 0xD5) != 0)) {
        temp_r0 = sub_main_004C810C(M2C_FIELD(arg0_l, s32 *, 0x4C), 0);
        if ((temp_r0 != 0) && (sub_main_004C79F8(temp_r0) != 0)) {
            {
                u16 sp0;
                u16 sp4;
                sub_main_004C799C(temp_r0, &sp0, &sp4);
                temp_s17 = M2C_FIELD(arg0_l, f32 *, 0x24) * 0.5f;
                temp_s19 = M2C_FIELD((arg0_l + 0x24), f32 *, 4) * 0.5f;
                temp_s16 = (f32) sp0 - 160.0f;
                temp_s18 = 120.0f - (f32) sp4;
            }
            for (var_r5 = 0; var_r5 < M2C_FIELD(arg0_l, u32 *, 0xC); var_r5++) {
                temp_r0_2 = sub_main_004C9138(M2C_FIELD(arg0_l, s32 *, 4), M2C_FIELD((M2C_FIELD(arg0_l, s32 *, 8) + (var_r5 * 0x1C)), s32 *, 0));
                if ((temp_r0_2 != 0) && (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 1)) {
                    sub_main_004C64BC(&sp8, arg0_l, M2C_FIELD((M2C_FIELD(arg0_l, s32 *, 8) + ((var_r5 * 0x1C) + 8)), s32 *, 0));
                    temp_s0 = M2C_FIELD(&sp8, f32 *, 0);
                    temp_s1 = M2C_FIELD(&sp8, f32 *, 4);
                    if (!(M2C_FIELD(arg0_l, f32 *, 0x54) > temp_s0) && (M2C_FIELD(arg0_l, f32 *, 0x58) > temp_s0) && !(M2C_FIELD(arg0_l, f32 *, 0x60) >= temp_s1) && (M2C_FIELD(arg0_l, f32 *, 0x5C) >= temp_s1) && !((temp_s0 - temp_s17) > temp_s16) && ((temp_s0 + temp_s17) > temp_s16) && !((temp_s1 - temp_s19) > temp_s18) && ((temp_s1 + temp_s19) > temp_s18)) {
                        return var_r5;
                    }
                }
            }
        }
    }
    return -1U;
}
