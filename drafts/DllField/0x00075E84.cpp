//! DllField:0x00075E84 sub_DllField_00075E84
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_000776F4(u8 *, int, u8);



extern "C" void sub_DllField_00075E84(u8 *arg0, u8 *arg1) {
    s8 var_r0;
    u32 temp_r0_2;
    u8 temp_r2;
    u8 *temp_r0;
    temp_r2 = *arg1;
    if (temp_r2 == 9) {
        sub_DllField_00000330(0, 0, 0);
        var_r0 = 0;
    } else {
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x100);
        if (!((M2C_FIELD(temp_r0, s8 *, 0xE54) == -1) || (M2C_FIELD(temp_r0, u8 *, 0xFC8) != 1))) {
            temp_r0_2 = sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC));
            switch (temp_r0_2) {
            case 6:
                if (*arg1 == 1) {
                    goto block_34;
                case 5:
                    if (*arg1 == 0) {
                        goto block_34;
                    }
                        goto block_33;
                case 7:
                    if (*arg1 == 3) {
                        goto block_34;
                    }
                        goto block_33;
                case 3:
                    if (*arg1 == 2) {
                        goto block_34;
                    }
                        goto block_33;
                case 4:
                    if (*arg1 == 7) {
                        goto block_34;
                    }
                        goto block_33;
                case 2:
                    if (*arg1 == 4) {
                        goto block_34;
                    }
                        goto block_33;
                case 1:
                    if (*arg1 == 6) {
                        goto block_34;
                    }
                        goto block_33;
                case 0:
                    if (*arg1 != 5) {
                        goto block_33;
                    }
block_34:
                    sub_DllField_000776F4(arg0, 0xA, *arg1);
                    break;
                default: ;
                }
block_33:
                sub_DllField_000776F4(arg0, 8, *arg1);
                break;
            }
        } else {
            sub_DllField_000776F4(arg0, 0x65, temp_r2);
        }
        var_r0 = 2;
    }
    M2C_FIELD(arg0, s8 *, 0x14) = var_r0;
}
