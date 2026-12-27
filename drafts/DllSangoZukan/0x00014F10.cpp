//@flags: O2
//! DllSangoZukan:0x00014F10 sub_DllSangoZukan_00014F10
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Scroll14F10.h"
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
extern "C" s32 sub_DllSangoZukan_00011978(Unk_DllSangoZukan_Scroll14F10 *self);
extern "C" s32 sub_DllSangoZukan_00014F10(u8 *arg0, s32 af_p1, s32 af_p2) {
    Unk_DllSangoZukan_Scroll14F10 *arg0_t;
    f32 temp_s0;
    f32 temp_s0_2;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 temp_s3;
    f32 var_s0;
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r3;
    u16 temp_ip_2;
    u16 temp_ip_3;
    f32 fma0;
    u16 temp_r0_2;
    f32 v_130;
    s32 *at_7;
    arg0_t = (Unk_DllSangoZukan_Scroll14F10 *)arg0;
    temp_r0 = sub_DllSangoZukan_00011978(arg0_t);
    u32 h0 = M2C_FIELD(arg0, s32 *, 0x14C);
    temp_ip = h0;
    int h7 = 2;
    if (temp_r0 != 0) {
        f32 h5 = 0.0f;
        if (!(temp_ip < 3)) {
            {
                v_130 = M2C_FIELD(arg0, f32 *, 0x130);
                f32 h12 = (f32) (M2C_FIELD(arg0, u16 *, 0x15E) - M2C_FIELD(arg0, u16 *, 0x15A));
                f32 h6 = 0.008333334f;
                fma0 = h12 * h6;
                var_s0 = v_130 + (fma0);
            }
            f32 one_f = 1.0f;
            M2C_FIELD(arg0, f32 *, 0x130) = var_s0;
            temp_s3 = (f32) (M2C_FIELD(arg0, s16 *, 0x134)) - one_f;
            h5 = h5;
            if (var_s0 >= temp_s3) {
                var_s0 = temp_s3;
                if (!(var_s0 > h5)) {
                    var_s0 = h5;
                }
            }
            var_r0 = 1;
            f32 h9 = var_s0;
            M2C_FIELD(arg0, f32 *, 0x130) = h9;
            M2C_FIELD(arg0, s32 *, 0x190) = 2;
            M2C_FIELD(arg0, f32 *, 0x19C) = 1400.0f;
            temp_s1 = M2C_FIELD(arg0, f32 *, 0x128);
            if (!(var_s0 >= temp_s1)) {
                goto block_12;
            }
            if (var_s0 >= temp_s1) {
                goto block_12;
            }
block_8:;
            var_r0 = -1;
        } else {
            if (temp_ip != 2) {
                return temp_r0;
            }
            temp_s0 = M2C_FIELD(arg0, f32 *, 0x128);
            M2C_FIELD(arg0, s32 *, 0x190) = 2;
            M2C_FIELD(arg0, f32 *, 0x19C) = 1400.0f;
            {
                f32 *g_130 = &M2C_FIELD(arg0, f32 *, 0x130);
                (*g_130) = temp_s0;
                var_r0 = 1;
                if (temp_s0 >= temp_s0) {
                    goto block_12;
                }
                if (!(temp_s0 >= temp_s0)) {
                    goto block_8;
                }
            }
        }
block_12:;
        {
            at_7 = &M2C_FIELD(arg0, s32 *, 0x1A0);
            *at_7 = var_r0;
        }
        M2C_FIELD(arg0, s8 *, 0x1A4) = 1;
    } else {
        if ((u32) (temp_ip - 2) >= 0xDU) {
            return temp_r0;
        }
        s32 h2 = temp_r0;
        if (M2C_FIELD(arg0, s8 *, 0x184) != 0) {
            return h2;
        }
        if (M2C_FIELD(arg0, s8 *, 0x185) == 0) {
            return temp_r0;
        }
        s32 h3 = M2C_FIELD(arg0, u16 *, 0x180);
        if ((u32) (h3 - 0x14) > 0x69U) {
            return temp_r0;
        }
        temp_ip_2 = M2C_FIELD(arg0, u16 *, 0x182);
        if ((u32) temp_ip_2 < 0x41U) {
            return temp_r0;
        }
        if ((u32) temp_ip_2 > 0xA4U) {
            return temp_r0;
        }
        temp_ip_3 = M2C_FIELD(arg0, u16 *, 0x158);
        if ((u32) temp_ip_3 < 0x14U) {
            return temp_r0;
        }
        if ((u32) temp_ip_3 > 0x7DU) {
            return temp_r0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x15A);
        if ((u32) temp_r0_2 < 0x41U) {
            return temp_r0;
        }
        if ((u32) temp_r0_2 > 0xA4U) {
            return temp_r0;
        }
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x188);
        s32 h4 = temp_r0_3;
        s32 h10 = M2C_FIELD(arg0, s32 *, 0x14);
        s32 h1 = (h4 * 4) + 0x6A;
        if (!(*(s32 *)(h10 + (h1)) & 0x200)) {
            return temp_r0;
        }
        M2C_FIELD(arg0, s32 *, 0x190) = h7;
        var_r3 = 1;
        temp_s0_2 = (f32) temp_r0_3;
        M2C_FIELD(arg0, f32 *, 0x130) = temp_s0_2;
        M2C_FIELD(arg0, f32 *, 0x19C) = 1400.0f;
        temp_s1_2 = M2C_FIELD(arg0, f32 *, 0x128);
        if (!(temp_s1_2 > temp_s0_2)) {
        } else if (temp_s1_2 > temp_s0_2) {
            var_r3 = -1;
        } else {
            goto block_27;
        }
block_27:;
        {
            s32 *g_1a0 = &M2C_FIELD(arg0, s32 *, 0x1A0);
            (*g_1a0) = var_r3;
            M2C_FIELD(arg0, s8 *, 0x1A4) = 1;
            M2C_FIELD(arg0, s32 *, 0x144) = temp_r0_3;
            M2C_FIELD(arg0, s8 *, 0x140) = 1;
        }
    }
    return temp_r0;
}
