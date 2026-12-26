//@flags: fpreg
//! 0x004E52D0 sub_main_004E52D0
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


extern "C" s32 sub_main_0041641C(s32 *, u8 *, u32);
extern "C" u8 *sub_main_00416518(s32 *);
extern "C" s32 sub_main_00417988(...);
extern "C" s32 sub_main_004179BC(...);
extern "C" s32 sub_main_004E6D08(...);
extern "C" s32 sub_main_004E6D24(...);






extern "C" s32 sub_main_004E52D0(u8 *arg0) {
    s32 sp0;
    s32 sp4;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r4;
    u16 temp_r0;
    u16 temp_r4_2;
    u16 temp_r5;
    s8 temp_r1;
    u8 *temp_r4;
    u8 *temp_r5_2;
    temp_r4 = M2C_FIELD(arg0, u8 **, 0);
    if (temp_r4 != 0) {
        temp_r1 = M2C_FIELD(arg0, u32 *, 4);
        if (temp_r1 >= 0x18U) {
            temp_r0 = M2C_FIELD(temp_r4, u16 *, 0x16);
            if ((u32) temp_r0 >= 0x18U) {
                if (((u32) (((u16) (temp_r0 - 0x18) + (M2C_FIELD(temp_r4, u16 *, 8) * 0x10) + 0x37) & ~0x1F) <= temp_r1) && (M2C_FIELD(temp_r4, s32 *, 0) == 0x50495430) && (M2C_FIELD(temp_r4, s32 *, 4) == 0x315F3030)) {
                    temp_r5 = M2C_FIELD(temp_r4, u16 *, 0x14);
                    M2C_FIELD(temp_r4, u16 *, 0x14) = 0U;
                    sub_main_0041641C(&sp0, M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(arg0, u32 *, 4));
                    M2C_FIELD(temp_r4, u16 *, 0x14) = temp_r5;
                    temp_r4_2 = M2C_FIELD(sub_main_00416518(&sp0), u16 *, 6);
                    sub_main_00416518(&sp0);
                    if (temp_r5 == temp_r4_2) {
                        var_r0 = sub_main_004E6D24(temp_r4 + 0xC);
                        if (var_r0 != 0) {
                            var_r0 = sub_main_004E6D08(temp_r4 + 0xC);
                            if (var_r0 != 0) {
                                var_r0 = sub_main_004E6D24(temp_r4 + 0x10);
                                if (var_r0 != 0) {
                                    var_r0 = sub_main_004E6D08(temp_r4 + 0x10);
                                    if (var_r0 != 0) {
                                        for (var_r4 = 0; var_r4 < M2C_FIELD(temp_r4, u16 *, 8); var_r4++) {
                                            temp_r5_2 = M2C_FIELD(arg0, u8 **, 0) + M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u16 *, 0x16) + (var_r4 * 0x10);
                                            temp_r0_3 = M2C_FIELD(temp_r5_2, s32 *, 0xC);
                                            if (!(temp_r0_3 & 1) || ((sub_main_004179BC(&sp4, (u32) (temp_r0_3 << 0x15) >> 0x16), sub_main_00417988(&sp4, (u32) (M2C_FIELD(temp_r5_2, s32 *, 0xC) << 0xE) >> 0x19), sp0 = sp4, (sub_main_004E6D24(&sp0) != 0)) && (sub_main_004179BC(&sp4, (u32) (M2C_FIELD(temp_r5_2, s32 *, 0xC) << 0x15) >> 0x16), sub_main_00417988(&sp4, (u32) (M2C_FIELD(temp_r5_2, s32 *, 0xC) << 0xE) >> 0x19), sp0 = sp4, (sub_main_004E6D08(&sp0) != 0)))) {
                                                continue;
                                            }
                                            return 0;
                                        }
                                        return 1;
                                    }
                                }
                            }
                        }
                        return var_r0;
                    }
                }
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return 0;
            }
        }
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
