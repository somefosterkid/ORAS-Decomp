//@flags: fpregO2
//! 0x00406CFC sub_main_00406CFC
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


extern "C" s32 sub_00126174(u8 a, s16 b, s32 c);

extern s32 data_006307D0;

extern "C" void sub_main_00406CFC(u8 *arg0, f32 arg_s0) {
    s32 *var_r0;
    f32 dx;
    f32 dy;
    f32 dy_c;
    f32 dz;
    f32 mx;
    f32 my;
    f32 mz;
    f32 k;
    f32 sz;
    f32 vl0;
    f32 vl2;
    f32 vl1;
    f32 vl1_c;
    s32 var_r4;
    f32 *vel;
    vel = &M2C_FIELD(arg0, f32 *, 0x10);
    var_r4 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x28) == 1) {
        var_r0 = (s32 *)(arg0 + 0x2C);
    } else {
        var_r0 = &data_006307D0;
    }
    vl1_c = (M2C_FIELD(var_r0, f32 *, 0));
    vl2 = M2C_FIELD(var_r0, f32 *, 4);
    vl0 = M2C_FIELD(var_r0, f32 *, 8);
    sz = vl0;
    {
        u8 * c29_0 = M2C_FIELD(arg0, u8 **, 0);
        k = M2C_FIELD(c29_0, f32 *, 0xC);
    }
    mz = sz * k;
    f32 h5 = mz;
    M2C_FIELD(arg0, f32 *, 0x18) = h5;
    my = vl2 * k;
    mx = vl1_c * k;
    f32 h4 = h5;
    dz = sz - h4;
    vel[0] = mx;
    vel[1] = my;
    f32 h1 = M2C_FIELD(arg0, f32 *, 0x14);
    f32 h0 = vl1_c - mx;
    dy = vl2 - h1;
    f32 arg_s0_in = arg_s0;
    dy_c = dy;
    dx = h0;
    {
        f32 *rt_0 = &M2C_FIELD(arg0, f32 *, 0x1c);
        rt_0[0] = dx;
        rt_0[1] = dy_c;
        rt_0[2] = dz;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0) {
        do {
            f32 dt = arg_s0_in;
            u8 *temp_r6 = arg0 + 4;
            if (var_r4 < 0 || var_r4 >= (s32) M2C_FIELD(temp_r6, s32 *, 4)) {
                s32 h3 = 0;
                s32 h2 = 0;
                sub_00126174(h3, (u8)h2, h2);
            }
            u32 h6 = var_r4 * 0xC;
            u8 *temp_r0 = M2C_FIELD(temp_r6, u8 **, 8) + (h6);
            f32 pos = M2C_FIELD(temp_r0, f32 *, 4);
            if (M2C_FIELD(temp_r0, u8 *, 8) == 1) {
                f32 v = pos + (dt * M2C_FIELD(temp_r0, f32 *, 0));
                M2C_FIELD(temp_r0, f32 *, 4) = v;
                if (M2C_BITWISE(s32, v) >= 0x3F800000) {
                    while (M2C_BITWISE(s32, v) > 0x40000000) {
                        v -= 1.0f;
                        M2C_FIELD(temp_r0, f32 *, 4) = v;
                    }
                    v = 2.0f - v;
                    M2C_FIELD(temp_r0, u8 *, 8) = 0U;
                    M2C_FIELD(temp_r0, f32 *, 4) = v;
                }
            } else {
                f32 v = pos - (M2C_FIELD(temp_r0, f32 *, 0) * dt);
                M2C_FIELD(temp_r0, f32 *, 4) = v;
                if (v <= 0.0f) {
                    while (M2C_BITWISE(u32, v) > 0xBF800000U) {
                        v += 1.0f;
                        M2C_FIELD(temp_r0, f32 *, 4) = v;
                    }
                    v = -v;
                    M2C_FIELD(temp_r0, u8 *, 8) = 1U;
                    M2C_FIELD(temp_r0, f32 *, 4) = v;
                }
            }
            var_r4 += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 8) > var_r4);
    }
}
