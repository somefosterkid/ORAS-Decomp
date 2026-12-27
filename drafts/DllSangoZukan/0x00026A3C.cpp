//@flags: fpreg
//! DllSangoZukan:0x00026A3C sub_DllSangoZukan_00026A3C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"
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


extern "C" s32 sub_DllSangoZukan_000118E0(u8 *arg0, f32 *arg1, f32 arg_s0);

static __forceinline bool Ask1(Unk_DllSangoZukan_vtable_00031070 *arg0, f32 snapped) {
    if (!(arg0->m_130 >= snapped)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(Unk_DllSangoZukan_vtable_00031070 *arg0, f32 snapped) {
    if (arg0->m_130 > snapped) {
        return true;
    }
    return false;
}

extern "C" void sub_DllSangoZukan_00026A3C(Unk_DllSangoZukan_vtable_00031070 *arg0, s32 arg1, f32 arg_s0, f32 arg_s1) {
    Unk_DllSangoZukan_vtable_00031070 *arg0_s = arg0;
    f32 arg_s0_c = arg_s0;
    f32 temp_s0_2;
    f32 temp_s1;
    f32 temp_s2;
    f32 var_s0;
    f32 var_s0_2;
    f32 var_s2;
    f32 pos;
    f32 snapped;
    s32 temp_r1_2;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u16 temp_r2;
    u16 temp_r1;
    temp_r3 = (*(s32 *)&arg0->m_14c);
    Unk_DllSangoZukan_vtable_00031070 * h6 = arg0;
    if (temp_r3 > 2) {
        Unk_DllSangoZukan_MotionEntry *list1 = arg0->m_158;
        temp_r1 = list1[1].m_flags;
        u8 * h4 = (u8 *)arg0;
        s32 h0 = 0;
        Unk_DllSangoZukan_MotionEntry *list2 = arg0->m_158;
        s32 h1 = temp_r1 - list2[h0].m_flags;
        var_r0 = h1;
        temp_r2 = M2C_FIELD((h4), u16 *, 0x162);
        temp_r1_2 = temp_r2 - temp_r1;
        if (var_r0 != 0) {
            if ((s32) (var_r0 * temp_r1_2) <= 0) {
                if (temp_r3 > 3) {
                    var_r0 = temp_r1_2;
                    s32 h2 = (u16)M2C_FIELD((h4), u16 *, 0x166);
                    s32 h7 = h2;
                    s32 h8 = (s32) (var_r0 * (h7 - temp_r2));
                    if ((var_r0 != 0) && (h8 > 0)) {
                        goto block_13;
                    }
                }
            } else {
                goto block_13;
            }
        }
    } else if ((temp_r3 == 2) && (var_r0 = arg0->m_158[1].m_flags - arg0->m_158[0].m_flags, (var_r0 != 0)) && (((temp_s2 = arg0->m_19c, (temp_s2 > 0.0f)) && ((s32) ((*(s32 *)&arg0->m_1a0) * var_r0) > 0)) || (temp_s2 == 0.0f))) {
block_13:
        var_s2 = (f32) var_r0 * 0.5f;
        {
            s32 var_r0_in = var_r0;
            var_s0 = (f32) var_r0_in * 0.5f;
        }
        var_s0 = !((0.0f > var_s0)) ? var_s0 : -var_s0;
        if (M2C_BITWISE(s32, var_s0) >= 0x41200000) {
            var_r0_2 = 8;
            goto block_22;
        }
        if (M2C_BITWISE(s32, var_s0) >= 0x40F00000) {
            var_r0_2 = 4;
            goto block_22;
        }
        if (M2C_BITWISE(s32, var_s0) >= 0x40A00000) {
            var_r0_2 = 1;
block_22:
            {
                s32 *at_0 = &(*(s32 *)&arg0->m_154);
                *at_0 = var_r0_2;
            }
            var_s0_2 = h6->m_130;
            if (var_s2 >= 0.0f) {
                arg0->m_19c = var_s2;
                (*(s32 *)&arg0->m_1a0) = 1;
            } else {
                var_s2 = -var_s2;
                arg0->m_19c = var_s2;
                Unk_DllSangoZukan_vtable_00031070 * arg0_in = arg0;
                (*(s32 *)&arg0_in->m_1a0) = -1;
            }
            if (var_s2 > 0.0f) {
                do {
                    var_s0_2 += (f32) (*(s32 *)&arg0->m_1a0) * var_s2;
                    if (var_r0_2 > 0) {
                        var_r0_2 -= 1;
                    } else {
                        var_s2 -= arg_s1;
                    }
                } while (var_s2 > 0.0f);
            }
            temp_s1 = (f32) arg0->m_134 - 1.0f;
            f32 h9 = 0.0f;
            if (var_s0_2 >= temp_s1) {
                pos = temp_s1;
            } else if (!(var_s0_2 > 0.0f)) {
                pos = h9;
            } else {
                pos = var_s0_2;
            }
            f32 h5 = pos;
            var_r0_3 = sub_DllSangoZukan_000118E0(((u8 *)arg0), 0, h5);
            f32 h3 = 1.0f;
            if ((s32) (*(s32 *)&arg0->m_1a0) > 0) {
                if (((f32) var_r0_3) > h5) {
                    var_r0_3 -= 1;
                }
                snapped = (f32) var_r0_3;
                if (Ask2(arg0, snapped)) {
                    snapped = arg0->m_130;
                    arg0->m_19c = 1400.0f;
                }
            } else {
                if (!(((f32) var_r0_3) >= h5)) {
                    var_r0_3 += 1;
                }
                snapped = (f32) var_r0_3;
                if (Ask1(arg0, snapped)) {
                    snapped = arg0->m_130;
                    arg0->m_19c = 1400.0f;
                }
            }
            arg0->m_130 = snapped;
            temp_s0_2 = (f32) arg0->m_134 - h3;
            if (snapped >= temp_s0_2) {
                snapped = temp_s0_2;
            } else if (!(snapped > 0.0f)) {
                snapped = 0.0f;
            }
            (*(s32 *)&arg0->m_190) = arg1;
            arg0->m_130 = snapped;
            (*(s8 *)&arg0_s->m_1a4) = 1;
        }
    }
}
