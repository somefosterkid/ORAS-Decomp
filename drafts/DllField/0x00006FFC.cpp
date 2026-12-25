//@flags: fpreg
//! DllField:0x00006FFC sub_DllField_00006FFC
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllField_00000228(u8 *);
extern "C" s32 sub_DllField_00000308(...);
extern "C" s32 sub_DllField_00000310(s32, int, int);
extern "C" s32 sub_DllField_00000318(...);
extern "C" s32 sub_DllField_00000320(...);
extern "C" s32 sub_DllField_00000328(int, int, int, s32);






static __forceinline void Set(u8 *arg0, u16 v) { M2C_FIELD(arg0, u16 *, 0x120C) = v; }
extern "C" s32 sub_DllField_00006FFC(u8 *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r0;
    if ((M2C_FIELD(arg0, u8 ***, 0x80) != 0) && ((M2C_FIELD(arg0, s32 *, 0x88) == -1) || (sub_DllField_00000308(sub_DllField_00000228(arg0), 0, M2C_FIELD(arg0, s32 *, 0x88)) != 0))) {
        if (sub_DllField_00000310(arg1, 0x20, 0) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x1C1) != 0) {
                sub_DllField_00000320(sub_DllField_00000318(arg0), 0xA8);
            } else {
                M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 0x80), s32 (**)(...), 4)(M2C_FIELD(arg0, u8 ***, 0x80));
            }
            /* Duplicate return node #26. Try simplifying control flow for better match */
            return 0;
        }
        if (sub_DllField_00000310(arg1, 0x10, 0) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x1C1) == 1) {
                if (!(M2C_FIELD(arg0, u16 *, 0x120C) != 0)) {
                    var_r0 = sub_DllField_00000318(arg0);
                    var_r1 = 0xA5;
                    sub_DllField_00000320(var_r0, var_r1);
                } else {
                    var_r0 = sub_DllField_00000318(arg0);
                    var_r1 = 0xA8;
                    sub_DllField_00000320(var_r0, var_r1);
                }
            }
            /* Duplicate return node #26. Try simplifying control flow for better match */
            return 0;
        }
        if (sub_DllField_00000310(arg1, 4, 0) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x1C1) == 1 && M2C_FIELD(arg0, u16 *, 0x120C) == 1) {
                sub_DllField_00000328(0x60004, 0, -1, 0);
                Set(arg0, 0);
            }
            return 0;
        }
        if (sub_DllField_00000310(arg1, 8, 0) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x1C1) == 1 && M2C_FIELD(arg0, u16 *, 0x120C) == 0) {
                sub_DllField_00000328(0x60004, 0, -1, 0);
                Set(arg0, 1);
            }
            return 0;
        }
        return 1;
    }
    return 1;
}
