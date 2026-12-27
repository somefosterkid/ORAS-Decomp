//! DllPorocCase:0x00007FB4 sub_DllPorocCase_00007FB4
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
extern "C" s32 sub_DllPorocCase_00000674(s32, s32, s32, Vec3 *);
extern "C" u8 *sub_DllPorocCase_0000096C(void* set, u32 idx);
extern "C" u8 *sub_DllPorocCase_00000974(void *);
extern "C" u8 *sub_DllPorocCase_0000097C(s32, int);




extern "C" void sub_DllPorocCase_00007FB4(u8 *arg0, void *arg1, s32 arg2) {
    void * h1 = arg1;
    s32 h0 = arg2;
    s32 arg2_c = h0;
    f32 var_s0_c;
    Vec3 sp0;
    u8 *temp_r6;
    f32 var_s0;
    f32 var_s16;
    u8 *temp_r0_2;
    u8 *temp_r6_2;
    u8 *var_r4;
    var_r4 = sub_DllPorocCase_0000096C(h1, arg2_c);
    {
        u8 * rc = M2C_FIELD(sub_DllPorocCase_00000974(arg1), u8 **, 0x10);
        temp_r6 = rc;
    }
    sp0 = M2C_FIELD(var_r4, Vec3 *, 0x28);
    var_s0 = M2C_FIELD(var_r4, f32 *, 0x48);
    {
        f32 rc = M2C_FIELD(var_r4, f32 *, 0x4C);
        var_s16 = rc;
    }
    s32 h4 = M2C_FIELD(arg0, s32 *, 0x10) == 0;
    if (!(h4)) {
        if (!(var_s0 >= 0x42200000)) {
            var_s0 = 0x42200000;
        }
        var_s0_c = var_s0;
        if (!(var_s16 >= 0x42200000)) {
            var_s16 = 0x42200000;
        }
        {
            s32 *g_10 = &M2C_FIELD(arg0, s32 *, 0x10);
            f32 var_s16_in = var_s16;
            temp_r0_2 = sub_DllPorocCase_0000097C((*g_10), 0);
            u8 * temp_r0_2_in = temp_r0_2;
            M2C_FIELD(temp_r0_2_in, f32 *, 0x48) = var_s0_c;
            u8 * h6 = temp_r0_2_in;
            M2C_FIELD(h6, f32 *, 0x4C) = var_s16_in;
        }
    }
    for (;;) {
        u8 *temp_r0_4;
        s32 temp_r0_3;
        var_r4 = M2C_FIELD(var_r4, u8 **, 0xC);
        u8 * h3 = arg0;
        if (var_r4 == 0) {
block_9:
            {
                s32 *g_10 = &M2C_FIELD(h3, s32 *, 0x10);
                u8 * arg0_in = h3;
                s32 * g_10_in = g_10;
                temp_r0_3 = (*g_10_in);
                if (!(temp_r0_3 == 0)) {
                    temp_r0_4 = sub_DllPorocCase_0000097C(temp_r0_3, 0);
                    temp_r6_2 = temp_r0_4 + 0x28;
                    {
                        Vec3 *at_2 = &M2C_FIELD(temp_r0_4, Vec3 *, 0x28);
                        *at_2 = sp0;
                    }
                    s32 h2 = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xCF);
                    M2C_FIELD(temp_r0_4, u8 *, 0xB7) = h2;
                    sub_DllPorocCase_00000674(M2C_FIELD((arg0_in + 0x18), s32 *, 4), 0, M2C_FIELD(arg0_in, s32 *, 0x18), &sp0);
                }
                return;
            }
        } else {
            if (temp_r6 == var_r4) {
                goto block_9;
            }
        }
        sp0.x += M2C_FIELD(var_r4, f32 *, 0x28);
        sp0.y += M2C_FIELD(var_r4, f32 *, 0x2C);
        u8 * h5 = var_r4;
        sp0.z += M2C_FIELD(h5, f32 *, 0x30);
    }
}
