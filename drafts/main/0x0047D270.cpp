//@flags: fpregO2
//! 0x0047D270 sub_main_0047D270
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDC08.h"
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


extern "C" s32 **_Z12sub_001235A8jPv(...);

extern s32 data_005E1100;

//! 0x0047D270 sub_main_0047D270
extern "C" s32 sub_main_0047D270(s32 arg0, Unk_main_vtable_005DDC08 *arg1, s32 arg2, Unk_main_vtable_005DAE24 *arg3, s32 arg4) {
    Unk_main_vtable_005DDC08* arg1_c57;
    s32 arg2_c = arg2;
    Unk_main_vtable_005DAE24* arg3_c11 = arg3;
    s32 **temp_r0_2;
    s32 **var_r4;
    s16 temp_r2;
    s32 *temp_r0;
    s32 var_sb;
    var_sb = 0;
    temp_r2 = M2C_FIELD(arg0, s16 *, 8);
    if ((s32) temp_r2 > 0) {
        temp_r0 = M2C_FIELD(arg0, s32 **, 0x10);
        arg1_c57 = arg1;
        for (;;) {
            if (temp_r0[var_sb] != 0) {
                var_sb += 1;
                if ((s32) temp_r2 <= var_sb) {
                    /* Duplicate return node #5. Try simplifying control flow for better match */
                    return -1;
                }
                continue;
            }
            s32 *slot = &temp_r0[var_sb];
            temp_r0_2 = _Z12sub_001235A8jPv(0x20, arg1_c57, temp_r2);
            if (temp_r0_2 == 0) {
                var_r4 = 0;
            } else {
                M2C_FIELD(temp_r0_2, s32 *, 4) = 0;
                M2C_FIELD(temp_r0_2, s16 *, 8) = -1;
                M2C_FIELD(temp_r0_2, s8 *, 0xA) = 0;
                M2C_FIELD(temp_r0_2, s8 *, 0xB) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0xC) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x10) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x14) = 0;
                M2C_FIELD(temp_r0_2, s32 **, 0) = &data_005E1100;
                M2C_FIELD(temp_r0_2, s32 *, 0x18) = 0;
                var_r4 = temp_r0_2;
                M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 0;
            }
            M2C_FIELD(*var_r4, s32 (**)(s32 **, s32, s32, Unk_main_vtable_005DDC08 *, s32, Unk_main_vtable_005DAE24 *, s32), 0x2C)(var_r4, arg0, var_sb, arg1_c57, arg2_c, arg3_c11, arg4);
            M2C_FIELD(*var_r4, s32 (**)(s32 **), 0x1C)(var_r4);
            *slot = (s32) (var_r4);
            return var_sb;
        }
    }
    return -1;
}
