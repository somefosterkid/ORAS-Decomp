//@flags: fpreg
//! DllSangoZukan:0x000016F0 sub_DllSangoZukan_000016F0
#include "types.h"
#include "InlineCopy.h"
#include "Vec3.h"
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


extern "C" s32 _ZdlPv(...);

extern "C" void sub_DllSangoZukan_000016F0(u8 *arg0) {
    s32 sp0;
    s32 var_r1;
    s32 var_r5;
    u8 temp_r0_3;
    u8 temp_r2;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r3;
    u8 *temp_r3_2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *var_r0;
    u8 *var_r0_2;
    var_r1 = 0;
    if (!((s32) M2C_FIELD(arg0, s32 *, 0x10) <= 0)) {
loop_3:
        temp_r0 = M2C_FIELD(arg0, u8 * *, 0x4C) + (var_r1 << 5);
        temp_r2 = M2C_FIELD(temp_r0, u8 *, 0x10);
        if (temp_r2 == 0) {
            if (!(M2C_FIELD(temp_r0, u8 *, 0x11) == 0)) {
                M2C_FIELD(temp_r0, u8 *, 0x11) = 0U;
            }
        } else {
            if (!(M2C_FIELD(temp_r0, u8 *, 0x11) == 1)) {
                if (temp_r2 == 3) {
                    goto block_7;
                }
                M2C_FIELD(temp_r0, u8 *, 0x11) = 1U;
            }
        }
block_7:
        var_r1 += 1;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x10) > var_r1) {
            goto loop_3;
        }
    }
    var_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x50), u8 **, 4);
    if (!(var_r0 == 0)) {
        do {
            temp_r1 = M2C_FIELD(arg0, u8 **, 0x50);
            temp_r5 = M2C_FIELD(var_r0, u8 **, 0x14);
            var_r0_2 = M2C_FIELD(temp_r1, u8 **, 4);
            if (!(var_r0_2 == 0)) {
                do {
                    if (var_r0_2 == var_r0) {
                        temp_r3 = M2C_FIELD(var_r0_2, u8 **, 0x10);
                        if (!(temp_r3 == 0)) {
                            M2C_FIELD(temp_r3, u8 **, 0x14) = (u8 *) M2C_FIELD(var_r0_2, u8 **, 0x14);
                        } else {
                            M2C_FIELD(temp_r1, u8 **, 4) = (u8 *) M2C_FIELD(var_r0_2, u8 **, 0x14);
                        }
                        temp_r3_2 = M2C_FIELD(var_r0_2, u8 **, 0x14);
                        if (!(temp_r3_2 == 0)) {
                            M2C_FIELD(temp_r3_2, u8 **, 0x10) = M2C_FIELD(var_r0_2, u8 **, 0x10);
                        } else {
                            M2C_FIELD(temp_r1, u8 **, 8) = M2C_FIELD(var_r0_2, u8 **, 0x10);
                        }
                        M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xC) - 1);
                        goto block_22;
                    }
                    var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0x14);
                } while (var_r0_2 != 0);
            }
block_22:
            if (var_r0 != 0) {
                _ZdlPv(var_r0);
            }
            var_r0 = temp_r5;
        } while (var_r0 != 0);
    }
    var_r5 = 0;
    if (!((s32) M2C_FIELD(arg0, s32 *, 0xC) <= 0)) {
loop_30:
        temp_r6 = M2C_FIELD(arg0, u8 * *, 0x48) + (var_r5 * 0x44);
        u8 * temp_r6_in = temp_r6;
        temp_r0_3 = M2C_FIELD(temp_r6_in, u8 *, 0x28);
        if (!(temp_r0_3 != 0)) {
            u8 * temp_r6_in_2 = temp_r6;
            if (M2C_FIELD(temp_r6_in_2, u8 *, 0x29) != 0) {
                goto block_33;
            }
        } else {
block_33:
            if (temp_r0_3 == 0) {
                M2C_FIELD(temp_r6, u8 *, 0x29) = 0U;
                M2C_FIELD(temp_r6, s32 *, 0x2C) = 0;
                M2C_FIELD(temp_r6, Vec3 *, 0x30) = ((Vec3) Vec3Init(0.0f, 0.0f, 0.0f));
                M2C_FIELD(temp_r6, s8 *, 0x3C) = 0;
                M2C_FIELD(temp_r6, s8 *, 0x3D) = 0;
            } else {
                if (!(M2C_FIELD(temp_r6, u8 *, 0x29) == 2)) {
                    if (temp_r0_3 == 4) {
                        goto block_37;
                    }
                    M2C_FIELD(temp_r6, u8 *, 0x29) = 2U;
                }
            }
        }
block_37:
        var_r5 += 1;
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC) > var_r5) {
            goto loop_30;
        }
    }
    return;
}
