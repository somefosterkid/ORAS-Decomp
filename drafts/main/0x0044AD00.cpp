//@flags: fpreg
//! 0x0044AD00 sub_main_0044AD00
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


extern "C" s32 _Z12sub_001235A8jPv(...);
extern "C" s32 __aeabi_memcpy(...);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_003B6024(s32, u8 *);
extern "C" s32 sub_main_00464B20(s32, u8 *);
extern "C" s32 sub_main_00465294(s32);






extern "C" void sub_main_0044AD00(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_r0;
    if (!(arg2 == 0x3B)) {
        if (arg2 == 0x3C) {
            goto block_16;
        }
        if (!(arg2 != 0x3D)) {
            M2C_FIELD(arg0, s8 *, 0x7D2) = 1;
            return;
        }
        if (!(arg2 != 0x3E)) {
            M2C_FIELD(arg0, s8 *, 0x7D3) = 1;
            return;
        }
        if (!(arg2 != 0x3F)) {
            M2C_FIELD(arg0, s8 *, 0x7D4) = 1;
            return;
        }
        if (arg2 == 0x40) {
            goto block_19;
        }
        if (arg2 != 0x41) {
            return;
        }
        if (arg1 != 0) {
            goto block_28;
        }
    } else {
        if (!(arg1 != 0)) {
            sub_00126174(0, 0, 0);
        }
        M2C_FIELD(arg0, u8 *, 0x7BB) = (u8) M2C_FIELD(arg1, u8 *, 4);
        M2C_FIELD(arg0, s8 *, 0x7D0) = 1;
block_15:
        return;
block_16:
        if (!(arg1 != 0)) {
            sub_00126174(0, 0, 0);
        }
        u8 * val = arg1 + 4;
        __aeabi_memcpy(M2C_FIELD(arg0, s32 *, 0x7CC), val, 0x25C);
        M2C_FIELD(arg0, s8 *, 0x7D1) = 1;
        return;
block_19:
        if (!(arg1 != 0)) {
            sub_00126174(0, 0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x7BC) = (s32) M2C_FIELD(arg1, s32 *, 4);
u8 *arg1_8 = arg1 + 8;
        s32 *count = &M2C_FIELD(arg0, s32 *, 0x7C0);
        if (!((*count) == 0)) {
            var_r0 = (*count);
        } else {
            var_r0 = _Z12sub_001235A8jPv(0x180, M2C_FIELD(arg0, s32 *, 0xC));
            if (!(var_r0 == 0)) {
                var_r0 = sub_main_00465294(var_r0);
            }
M2C_FIELD(arg0, s32 *, 0x7C0) = var_r0;
        }
sub_main_00464B20(var_r0, arg1_8);
        sub_main_003B6024(M2C_FIELD(arg0, s32 *, 0x7C4), arg1 + 0x178);
        M2C_FIELD(arg0, s8 *, 0x7D5) = 1;
        return;
    }
    sub_00126174(0, 0, 0);
block_28:
    sub_main_003B6024(M2C_FIELD(arg0, s32 *, 0x7C8), arg1 + 4);
    M2C_FIELD(arg0, s8 *, 0x7D6) = 1;
    return;
}
