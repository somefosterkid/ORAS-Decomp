//! DllField:0x000B0F14 sub_DllField_000B0F14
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


extern "C" s32 sub_DllField_00003D40(void);
extern "C" s32 sub_DllField_00003D48(...);
extern "C" s32 sub_DllField_00005000(s32, int);



extern "C" u8 **sub_DllField_000B0F14(u8 *arg0) {
    s32 temp_r5;
    u32 temp_r0_4;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **var_r0;
    u8 **var_r5;
    u8 *temp_r0_3;
    var_r0 = M2C_FIELD(arg0, u8 ***, 0x20);
    if (var_r0 != 0) {
        var_r0 = M2C_FIELD(*var_r0, u8 **(**)(u8 **, s32), 0xC)(var_r0, M2C_FIELD(arg0, s32 *, 0x1C));
        if (var_r0 == 0) {
            return var_r0;
        }
        temp_r0 = M2C_FIELD(arg0, u8 ***, 0x20);
        if (!(temp_r0 == 0)) {
            M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 **, s32), 0x14)(temp_r0, M2C_FIELD(arg0, s32 *, 0x1C));
            temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x20);
            temp_r5 = M2C_FIELD(temp_r0_2, s32 *, 0x10);
            if (!(temp_r0_2 == 0)) {
                M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 **), 4)(temp_r0_2);
            }
            if (!(temp_r5 == 0)) {
                sub_DllField_00003D48(sub_DllField_00003D40(), temp_r5);
            }
            M2C_FIELD(arg0, u8 ***, 0x20) = 0;
        }
        { s32 *at_1 = &M2C_FIELD(arg0, s32 *, 0xC); *at_1 = 0; }
        temp_r0_3 = arg0 + 0x30;
        var_r5 = (u8 **)1;
        if (M2C_FIELD(arg0, u8 *, 0x4D) != 0 && M2C_FIELD(temp_r0_3, u8 *, 0x1C) != 0) {
            temp_r0_4 = M2C_FIELD(temp_r0_3, s32 *, 0x14) - 7;
            switch (temp_r0_4) {
            case 0:
                var_r0 = (u8 **)4;
                return var_r0;
            case 2:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 4);
                var_r5 = (u8 **)2;
                break;
            case 1:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 2);
                var_r5 = (u8 **)3;
                break;
            case 3:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 1);
                var_r5 = (u8 **)2;
                break;
            case 4:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 0);
                var_r5 = (u8 **)2;
                break;
            case 5:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 3);
                var_r5 = (u8 **)2;
                break;
            case 6:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 8);
                var_r5 = (u8 **)3;
                break;
            case 8:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 9);
                var_r5 = (u8 **)3;
                break;
            case 9:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 6);
                var_r5 = (u8 **)2;
                break;
            case 10:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 7);
                var_r5 = (u8 **)3;
                break;
            case 11:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 5);
                var_r5 = (u8 **)2;
                break;
            case 12:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 0xA);
                var_r5 = (u8 **)3;
                break;
            case 13:
                sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 0xB);
                var_r5 = (u8 **)3;
                break;
            case 7:
            default:
                return (u8 **)1;
            }
            sub_DllField_00005000(M2C_FIELD(arg0, s32 *, 0x10), 0xC);
        }
        return var_r5;
    }
    return var_r0;
}
