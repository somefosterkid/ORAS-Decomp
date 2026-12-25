//! DllSangoZukan:0x000043A4 sub_DllSangoZukan_000043A4
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AF4.h"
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


extern "C" u32 sub_DllSangoZukan_00000470(u16 *, u8 *, s32);

extern s32 data_DllSangoZukan_0002D390;
extern s32 data_DllSangoZukan_0002E354;

static void sub_DllSangoZukan_000043A4_body(Unk_DllSangoZukan_vtable_00030AF4 *arg0, u8 *arg1, s32 arg2, s32 k0) {
    u16 sp0[6];
    f32 temp_s0;
    f32 temp_s0_2;
    f32 var_r0;
    f32 var_s0;
    f32 var_s16;
    f32 var_s1;
    s16 temp_r0;
    s32 var_r2;
    s32 var_r4;
    u32 temp_r0_2;
    u8 *temp_r5;
    u8 *var_r1;
    var_r1 = arg1;
    var_r2 = arg2;
    var_r4 = k0;
    var_s16 = 0.0f;
    if ((s32) arg0->m_48 > 0) {
        do {
            temp_r5 = ((u8 *)arg0) + (var_r4 * 4);
            sp0[0] = M2C_FIELD(temp_r5, u16 *, 0x4A);
            M2C_FIELD(sp0, s8 *, 0x2) = M2C_FIELD(temp_r5, u16 *, 0x4C) & 0x3F;
            M2C_FIELD(sp0, s8 *, 0x4) = 0;
            M2C_FIELD(sp0, s8 *, 0x5) = 0;
            M2C_FIELD(sp0, s8 *, 0x3) = (s8) ((u32) (M2C_FIELD(temp_r5, u16 *, 0x4C) << 0x18) >> 0x1E);
            M2C_FIELD(sp0, s32 *, 0x8) = M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x10), s32 *, 0xBF8);
            var_s0 = -150.0f;
            temp_r0_2 = sub_DllSangoZukan_00000470(&sp0[0], var_r1, var_r2);
            var_s1 = 0.0f;
            Unk_DllSangoZukan_vtable_00030AF4 * arg0_in = arg0;
            var_r0 = 150.0f;
            if (temp_r0_2 <= 0x3F0U) {
                var_s0 = -M2C_FIELD((((s32 *)((u8 *)&data_DllSangoZukan_0002E354 + (temp_r0_2 * 4)))), f32 *, 0);
                var_s1 = var_s0;
                if ((M2C_BITWISE(u32, var_s0) < 0xC3160000U)) {
                    var_s0 = -150.0f;
                } else {
                    var_s0 = var_s0;
                }
                var_r0 = -M2C_FIELD((((s32 *)((u8 *)&data_DllSangoZukan_0002D390 + (temp_r0_2 * 4)))), f32 *, 0);
                var_r0 = (M2C_BITWISE(s32, var_r0) < 0x43160000) ? 150.0f : var_r0;
            }
            temp_s0 = var_s0 + -50.0f;
            var_r1 = temp_r5 + 0x2C00;
            if (var_r4 > 0) {
                var_s16 -= temp_s0;
            }
            M2C_FIELD(temp_r5, f32 *, 0xBB4) = var_s16;
            temp_s0_2 = var_s16 + (var_r0 + 50.0f);
            M2C_FIELD(temp_r5, f32 *, 0x171C) = (f32) -var_s1;
            M2C_FIELD(temp_r5, f32 *, 0x2284) = (f32) (var_s16 + temp_s0);
            M2C_FIELD(temp_r5, f32 *, 0x2DEC) = temp_s0_2;
            if (var_r4 == 0) {
                M2C_FIELD(((u8 *)arg0_in), f32 *, 0x3954) = (f32) (arg0_in->m_2284 - 970.0f);
            }
            temp_r0 = arg0_in->m_48;
            var_r2 = temp_r0 - 1;
            if (var_r2 == var_r4) {
                arg0_in->m_3958 = (f32) (M2C_FIELD(temp_r5, f32 *, 0x2DEC) + 970.0f);
            }
            var_s16 = temp_s0_2;
            var_r4 += 1;
        } while ((s32) temp_r0 > var_r4);
    }
}

extern "C" void sub_DllSangoZukan_000043A4(Unk_DllSangoZukan_vtable_00030AF4 *arg0, u8 *arg1, s32 arg2) {
    sub_DllSangoZukan_000043A4_body(arg0, arg1, arg2, 0);
}
