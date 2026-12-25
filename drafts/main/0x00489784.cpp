//@flags: fpreg
//! 0x00489784 sub_main_00489784
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_main_003988C8(u8 *, s32, s32, f32 *);
extern "C" s32 sub_main_00489524(u8 *, s8 *);


extern "C" void sub_main_00489784(u8 *arg0, u8 *arg1, f32 arg_s0) {
    u8 *arg1_s = arg1;
    f32 sp8[4];
    f32 sp18[4];
    s8 sp28[28];
    s32 var_r4;
    u8 **temp_r4;
    temp_r4 = M2C_FIELD((arg0 + 0x3000), u8 ***, 0xAB0);
    u8 **temp_r4_s = temp_r4;
    if (temp_r4 != 0) {
        u8 ** temp_r4_s_c = temp_r4_s;
        sp18[0] = 0.0f;
        sp18[1] = 0.0f;
        sp18[2] = 0.0f;
        sp18[3] = 0.0f;
        CopyBlockTo<f32, 4>(&sp8[0], (const f32 *) arg1_s);
        const s32 &k_2 = 3;
        M2C_FIELD(*temp_r4, s32 (**)(u8 **, s32, s32, f32 *), 0x50)(temp_r4, 0, k_2, &sp8[0]);
        sp8[0] = 0.0f;
        sp8[1] = 0.0f;
        sp8[2] = 0.0f;
        sp8[3] = arg_s0;
        const s32 &k = 0;
        M2C_FIELD(*temp_r4_s_c, s32 (**)(u8 **, s32, s32, f32 *), 0x50)(temp_r4_s_c, k, 4, &sp8[0]);
        M2C_FIELD(*temp_r4_s_c, s32 (**)(u8 **, s32, s32, f32 *), 0x54)(temp_r4_s_c, 0, 2, &sp18[0]);
        var_r4 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x164) > 0) {
            do {
                f32 sp0[2];
                sp0[0] = 0.0f;
                sp0[1] = 0.0f;
                sp8[0] = 0.0f;
                sp8[1] = 1.0f;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32, s32, f32 *), 0x54)(arg0, var_r4, 0, &sp0[0]);
                sp8[1] = arg_s0;
                sub_main_003988C8(arg0, var_r4, 0, &sp0[0]);
                var_r4 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0x164) > var_r4);
        }
        sp28[0] = 2;
        CopyBlockTo<u32, 4>((u32 *) &M2C_FIELD(sp28, u32 *, 0x8), (const u32 *) arg1);
        M2C_FIELD(sp28, f32 *, 0x4) = arg_s0;
        M2C_FIELD(sp28, f32 *, 0x18) = sp18[3];
        sub_main_00489524(arg0, &sp28[0]);
    }
}
