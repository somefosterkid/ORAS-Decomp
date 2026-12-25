//@flags: fpreg
//! 0x00441E7C sub_main_00441E7C
#include "types.h"
#include "InlineCopy.h"
#include "nw_ut_LinkIter.h"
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00100218(...);
extern "C" s32 sub_main_00165F10(...);
extern "C" s32 sub_main_0017A868(...);
extern "C" s32 sub_main_00300CDC(...);





extern "C" s32 sub_main_00441E7C(u8 *arg0, s32 arg1, u32 arg2, u8 *arg3) {
    s32 *val_3;
    u8 *val_2;
    s32 *var_r4_in;
    s32 *head_2;
    u8 *arg0_1c;
    u8 *val;
    s32 *var_r4;
    s32 temp_r2;
    u32 var_r4_2;
    s32 *temp_r0;
    s32 *temp_r0_2;
    u8 *temp_r5;
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        var_r4 = M2C_FIELD(arg0, s32 **, 0x20);
        if (!(nw::ut::LinkIter<u8>((u8 *)var_r4) == nw::ut::LinkIter<u8>((arg0 + 0x20)))) {
            do {
                val_3 = (s32 *)(((u8 *)(var_r4) - 0x2000) - 0x14);
                if (sub_main_00100218(arg3, val_3, 0x10) == 0) {
                    temp_r0 = (s32 *)(((u8 *)(var_r4) - 0x2000) - 0x14);
                    M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x10) & ~1);
                    val_2 = arg0 + 0x1C;
                    var_r4_in = var_r4;
                    sub_main_00165F10(val_2, var_r4_in);
                    break;
                }
                var_r4 = *(s32 * *)var_r4;
            } while (nw::ut::LinkIter<u8>((u8 *)var_r4) != nw::ut::LinkIter<u8>((arg0 + 0x20)));
        }
        if (M2C_FIELD(arg0, s32 *, 0x1C) == 5) {
            head_2 = M2C_FIELD(arg0, s32 **, 0x20);
            temp_r0_2 = (s32 *)(((u8 *)head_2) - 0x2000 - 0x14);
            M2C_FIELD(temp_r0_2, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x10) & ~1);
            sub_main_00165F10(arg0 + 0x1C, head_2);
        }
    }
    var_r4_2 = 0;
    do {
        temp_r5 = M2C_FIELD((arg0 + (var_r4_2 * 4)), u8 **, 4);
        if (!(M2C_FIELD(temp_r5, s32 *, 0x10) & 1)) {
            if (arg2 > 0x2000U) {
                sub_00126174(0, 0, 0);
            } else {
                sub_main_00300CDC(temp_r5 + 0x14, arg1, arg2);
                temp_r2 = (M2C_FIELD(temp_r5, s32 *, 0x10) & 1) | (arg2 * 2);
                M2C_FIELD(temp_r5, s32 *, 0x10) = temp_r2;
                arg0_1c = arg0 + 0x1C;
                val = arg0_1c + 0x4;
                {
                    s32 *at = &M2C_FIELD(temp_r5, s32 *, 0x10);
                    *at = (s32) (temp_r2 | 1);
                }
                CopyBlockTo<u32, 4>((u32 *) &M2C_FIELD(temp_r5, s32 *, 0), (const u32 *) &M2C_FIELD(arg3, s32 *, 0));
                u8 * arg4_1 = val;
                u8 * arg4_2 = temp_r5 + 0x2000 + 0x14;
                sub_main_0017A868(arg0_1c, arg4_1, arg4_2);
                return 1;
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 5U);
    return 0;
}
