//! DllBattle:0x00017B30 sub_DllBattle_00017B30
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


extern "C" s32 sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_000732E0(...);


static s32 sub_DllBattle_00017B30_body(u8 *arg0, u32 *arg1, s32 k0) {
    s32 k0_s = k0;
    s32 temp_z;
    s32 var_ip;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r3;
    s32 var_r7;
    s32 var_sl;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r5;
    u32 var_r0;
    u8 *var_r0_2;
    u8 *temp_r2;
    if (!((u32) *arg1 >= 4U)) {
loop_3:
        temp_r5 = *arg1;
        s32 k0_in = k0;
        if (!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), u8 *, 0x4B) != 1)) {
            var_r7 = 1;
        } else {
            var_r7 = k0_in;
        }
        if (!((u32) (u8) temp_r5 >= 4U)) {
            var_r0 = 0;
        } else {
            goto block_14;
        }
loop_9:
        temp_r2 = arg0 + var_r0;
        if (!(M2C_FIELD(temp_r2, u8 *, 0x7EC) == (u8) temp_r5)) {
            if (M2C_FIELD(temp_r2, u8 *, 0x7ED) != (u8) temp_r5) {
                goto block_13;
            }
        }
        goto block_16;
block_13:
        var_r0 += 2;
        if (var_r0 < 0xAU) {
            goto loop_9;
        }
block_14:
        temp_r0 = temp_r5 + 1;
        *arg1 = temp_r0;
        if (temp_r0 < 4U) {
            goto loop_3;
        }
    }
    return 1;
block_16:
    var_r1 = 0;
    var_ip = 0;
    var_r3 = 5;
    var_r0_2 = arg0 + 0x700 + 0xEB;
loop_17:
    temp_z = M2C_FIELD(var_r0_2, u8 *, 1) == (u8) temp_r5;
    if (!(!temp_z)) {
        var_r1 += 1;
    }
    var_r0_2 += 2;
    u8 * var_r0_2_in = var_r0_2;
    if (!(*var_r0_2_in != (u8) temp_r5)) {
        var_ip += 1;
    }
    var_r3 -= 1;
    if (var_r3 != 0) {
        goto loop_17;
    }
    s32 var_ip_in = var_ip;
    if (!(temp_r5 == 0)) {
        var_sl = 1;
    } else {
        var_sl = 0;
    }
    var_r0_3 = (u8)sub_DllBattle_000001E8(0xC40, M2C_FIELD(arg0, void **, 0));
    if (!(var_r0_3 == 0)) {
        s32 var_ip_c = var_ip_in;
        u32 temp_r5_in = temp_r5;
        var_r0_3 = sub_DllBattle_000732E0(var_r0_3, arg0, arg0 + 0x400 + 0x3D8, arg0 + 0x88, k0_s, (s32) (u16) temp_r5_in, (s32) (var_r1 + var_ip_c), var_sl, k0_s, var_r7, arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0));
    }
    M2C_FIELD((arg0 + (temp_r5 * 4)), s32 *, 0x828) = var_r0_3;
    temp_r0_2 = *arg1 + 1;
    *arg1 = temp_r0_2;
    if (!(temp_r0_2 >= 4U)) {
        return 0;
    }
    return 1;
}

extern "C" s32 sub_DllBattle_00017B30(u8 *arg0, u32 *arg1) {
    return sub_DllBattle_00017B30_body(arg0, arg1, 0);
}
