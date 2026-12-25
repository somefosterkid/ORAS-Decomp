//@flags: fpreg
//! DllSecretBaseQR:0x00002AF4 sub_DllSecretBaseQR_00002AF4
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


extern "C" s32 sub_DllSecretBaseQR_00000200(u8 *, int);
extern "C" s32 sub_DllSecretBaseQR_00000208(void *);
extern "C" s32 sub_DllSecretBaseQR_00000230(s32);
extern "C" s32 sub_DllSecretBaseQR_00000240(s32);
extern "C" s32 sub_DllSecretBaseQR_000004B8(s32);
extern "C" s32 sub_DllSecretBaseQR_000004C0(s32, s32);
extern "C" s32 sub_DllSecretBaseQR_000004C8(s32);
extern "C" s32 sub_DllSecretBaseQR_000004D0(u8 *);
extern "C" s32 sub_DllSecretBaseQR_000004D8(s32);
extern "C" s32 sub_DllSecretBaseQR_000004E0(u8 **);
extern "C" s32 sub_DllSecretBaseQR_000004E8(u8 **);
extern "C" s32 sub_DllSecretBaseQR_000004F0(u8 **);
extern "C" s32 sub_DllSecretBaseQR_000004F8(u8 **);
extern "C" s32 sub_DllSecretBaseQR_00000500(s32);














extern "C" s32 sub_DllSecretBaseQR_00002AF4(u8 *arg0) {
    u8 * arg0_self = arg0;
    s32 var_r1;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r5;
    u8 **temp_r0_2;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **temp_r0_9;
    temp_r0 = M2C_FIELD(arg0_self, s32 *, 0x1FC);
    if (temp_r0 != 0) {
        sub_DllSecretBaseQR_000004B8(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0_self, u8 ***, 0x1F4);
    if (temp_r0_2 != 0) {
        if (M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x1C)(temp_r0_2) != 0) {
            var_r0 = sub_DllSecretBaseQR_00000208(arg0_self);
            var_r1 = 0;
            sub_DllSecretBaseQR_000004C0(var_r0, var_r1);
        } else {
            var_r0 = sub_DllSecretBaseQR_00000208(arg0_self);
            var_r1 = 1;
            sub_DllSecretBaseQR_000004C0(var_r0, var_r1);
        }
    }
    temp_r0_3 = M2C_FIELD(arg0_self, s32 *, 0x214);
    if (temp_r0_3 != 0) {
        sub_DllSecretBaseQR_000004C8(temp_r0_3);
    }
    sub_DllSecretBaseQR_000004D0(arg0_self);
    temp_r0_4 = M2C_FIELD(arg0_self, s32 *, 0x88);
    if (temp_r0_4 != 0) {
        sub_DllSecretBaseQR_00000240(temp_r0_4);
    }
    temp_r0_5 = M2C_FIELD(arg0_self, s32 *, 0x8C);
    var_r5 = -1;
    if (temp_r0_5 != 0) {
        var_r5 = sub_DllSecretBaseQR_000004D8(temp_r0_5);
    }
    temp_r0_6 = M2C_FIELD(arg0_self, u8 ***, 0x98);
    if (temp_r0_6 != 0) {
        sub_DllSecretBaseQR_000004E0(temp_r0_6);
        sub_DllSecretBaseQR_000004E8(M2C_FIELD(arg0_self, u8 ***, 0x98));
        if (sub_DllSecretBaseQR_000004F0(M2C_FIELD(arg0_self, u8 ***, 0x98)) == 0) {
            var_r5 = -1;
        } else {
            temp_r6 = sub_DllSecretBaseQR_000004F8(M2C_FIELD(arg0_self, u8 ***, 0x98));
            temp_r0_7 = M2C_FIELD(arg0_self, u8 ***, 0x98);
            {
                u8 **temp_r0_8;
                u8 * arg0_in = arg0;
                if (temp_r0_7 != 0) {
                    M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 4)(temp_r0_7);
                    M2C_FIELD(arg0_in, u8 ***, 0x98) = 0;
                }
                u8 ** *count = &M2C_FIELD(arg0_in, u8 ***, 0x94);
                temp_r0_8 = (*count);
                if (temp_r0_8 != 0) {
                    M2C_FIELD(*temp_r0_8, s32 (**)(u8 **), 4)(temp_r0_8);
                    (*(&M2C_FIELD(arg0_in, u8 ***, 0x94))) = 0;
                }
                sub_DllSecretBaseQR_00000200(arg0_in, 1);
            }
            var_r5 = temp_r6;
        }
    }
    if ((M2C_FIELD(arg0_self, u8 *, 0x90) != 0) && (sub_DllSecretBaseQR_00000500(M2C_FIELD(arg0_self, s32 *, 0x5C)) == 0)) {
        M2C_FIELD(arg0_self, u8 *, 0x90) = 0U;
    }
    temp_r0_9 = M2C_FIELD(arg0_self, u8 ***, 0x1F4);
    if (temp_r0_9 != 0) {
        M2C_FIELD(*temp_r0_9, s32 (**)(u8 **), 0x20)(temp_r0_9);
    }
    if ((M2C_FIELD(arg0_self, u8 *, 0x91) != 0) && (M2C_FIELD(arg0_self, u8 *, 0x90) == 0)) {
        M2C_FIELD(arg0_self, u8 *, 0x91) = 0U;
    }
    sub_DllSecretBaseQR_00000230(M2C_FIELD(arg0_self, s32 *, 0x5C));
    return var_r5;
}
