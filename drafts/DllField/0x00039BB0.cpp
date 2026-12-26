//! DllField:0x00039BB0 sub_DllField_00039BB0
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


extern "C" s32 sub_DllField_00000C00(s32);
extern "C" s32 sub_DllField_000013E8(s32);
extern "C" s32 sub_DllField_000016E0(s32);
extern "C" s32 sub_DllField_000016E8(s32);




static inline void TwinHeld(u16 var_r2_2, const int &kHeld)
{
    var_r2_2 = kHeld;
}

static __forceinline s32 Step1(u8 *arg0, s32 var_r0) {
    u16 var_r2;
    var_r2 = 0xA;
            u16 held1 = M2C_FIELD(arg0, u16 *, 2);
            if (!(held1 != 9)) {
                var_r0 = 1;
                M2C_FIELD(arg0, u16 *, 2) = 0xAU;
            }
    return var_r0;
}
static __forceinline s32 Step2(u8 *arg0, u16 &var_r2) {
    s32 var_r0;
    var_r2 = 0xE;
        var_r0 = 0;
        if (!(M2C_FIELD(arg0, u16 *, 2) != 0xD)) {
            u16 const &c0 = 0xEU;
            M2C_FIELD(arg0, u16 *, 2) = c0;
            var_r0 = 1;
        }
    return var_r0;
}
extern "C" s32 sub_DllField_00039BB0(u8 *arg0, s32 *arg1) {
  u8 * arg0_l = arg0;
  s32 * arg1_l = arg1;
    u8 *arg0_c = arg0_l;
    u8 *arg0_s = arg0_c;
    s32 temp_r6;
    s32 temp_r6_c;
    s32 var_r0;
    u16 temp_r1;
    u16 var_r2;
    u16 var_r2_2;
    temp_r6 = sub_DllField_00000C00(*arg1_l);
    temp_r6_c = temp_r6;
    if (sub_DllField_000013E8(*arg1_l) == 0xFF) {
        if (!(sub_DllField_000016E0(temp_r6_c) != 0)) {
            if (sub_DllField_000016E8(temp_r6_c) == 0) {
                return 0;
            }
        }
        var_r0 = Step2(arg0_c, var_r2);
        temp_r1 = M2C_FIELD(arg0_c, u16 *, 4);
        if (!(temp_r1 != 0xD)) {
            u16 const &c1 = 0xEU;
            M2C_FIELD(arg0_c, u16 *, 4) = c1;
        } else {
            if (var_r0 == 0) {
                goto block_9;
            }
        }
        s8 const &c2 = 1;
        M2C_FIELD(arg0_c, s8 *, 1) = c2;
        f32 const &c3 = 0.0f;
        M2C_FIELD(arg0_c, f32 *, 8) = c3;
        return 1;
block_9:
        if (!(M2C_FIELD(arg0_c, u16 *, 2) != 0x11)) {
            var_r0 = 1;
            u16 const &c4 = 0xEU;
            M2C_FIELD(arg0_c, u16 *, 2) = c4;
        }
        if (!(temp_r1 == 0x11)) {
            if (var_r0 == 0) {
                goto block_15;
            }
        } else {
block_14:
            M2C_FIELD(arg0_c, u16 *, 4) = var_r2;
            goto block_35;
block_15:
            var_r2_2 = 0x19;
            if (!(M2C_FIELD(arg0_c, u16 *, 2) != 0x18)) {
                var_r0 = 1;
                u16 const &c5 = 0x19U;
                M2C_FIELD(arg0_c, u16 *, 2) = c5;
            }
            if (!(temp_r1 == 0x18)) {
                if (var_r0 == 0) {
                    goto block_22;
                }
            } else {
block_20:
                M2C_FIELD(arg0_c, u16 *, 4) = var_r2_2;
                f32 const &c7 = 1.0f;
                M2C_FIELD(arg0_c, f32 *, 8) = c7;
block_21:
                return 1;
block_22:
                if (!(M2C_FIELD(arg0_c, u16 *, 2) != 0x16)) {
                    var_r0 = 1;
                    u16 const &c6 = 0x17U;
                    M2C_FIELD(arg0_c, u16 *, 2) = c6;
                }
                TwinHeld(var_r2_2, 23);
                if (temp_r1 == 0x16) {
                    goto block_20;
                }
                if (var_r0 == 0) {
                    goto block_27;
                }
            }
block_26:
            f32 const &c7 = 1.0f;
            M2C_FIELD(arg0_c, f32 *, 8) = c7;
            goto block_21;
block_27:
            var_r0 = Step1(arg0_c, var_r0);
            if (temp_r1 == 9) {
                goto block_14;
            }
            if (!(var_r0 != 0)) {
                if (!(M2C_FIELD(arg0_c, u16 *, 2) != 0xC)) {
                    var_r0 = 1;
                    M2C_FIELD(arg0_c, u16 *, 2) = 0xAU;
                }
                if (temp_r1 == 0xC) {
                    goto block_14;
                }
                if (var_r0 == 0) {
                    return 0;
                }
            }
        }
block_35:
        M2C_FIELD(arg0_c, s8 *, 1) = 1;
        M2C_FIELD(arg0_s, f32 *, 8) = 0.0f;
        goto block_21;
    }
block_36:
    return 0;
}
