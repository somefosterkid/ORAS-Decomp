//! 0x003E1A58 sub_main_003E1A58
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_00126174(s32);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" u8 *sub_main_0014E380(void);
extern "C" s32 sub_main_00151D10(s32, u64 *);
extern "C" s32 sub_main_004E724C(s32);
extern "C" s32 sub_main_004E73E4(s32);






extern "C" void sub_main_003E1A58(u8 *arg0, u8 *arg1, s32 arg2) {
    u64 sp0[2];
    u64 sp10[2];
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r8;
    u32 var_r4;
    u8 **var_r5;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u64 val;
    var_r5 = 0;
    if (!(M2C_FIELD(arg0, u8 *, 0x20) != 0)) {
        var_r5 = M2C_FIELD(arg1, u8 ***, 0x194);
        goto block_5;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x20) != 1)) {
        var_r5 = M2C_FIELD(arg1, u8 ***, 0x198);
        goto block_5;
    }
    goto block_6;
block_5:
    if (var_r5 != 0) {
        goto block_7;
    }
block_6:
    sub_main_0011F074(0, 0, 0);
block_7:
    temp_r8 = sub_00126174(M2C_FIELD(sub_main_0014E380(), s32 *, 0x38));
    for (var_r4 = 0; M2C_FIELD(*var_r5, u32 (**)(u8 **), 8)(var_r5) > var_r4; var_r4 += 1) {
        M2C_FIELD(*var_r5, s32 (**)(u64 *, u8 **, u32), 4)(sp0, var_r5, var_r4);
        temp_r0_2 = sub_main_00151D10(M2C_FIELD(sub_main_0014E380(), s32 *, 0x38), sp0);
        if (temp_r0_2 == 0) {
            continue;
        }
        if (!(temp_r0_2 == temp_r8)) {
            temp_r2 = (u8 *) (arg2 + (var_r4 * 8));
            val = sp0[1];
            M2C_FIELD(temp_r2, u64 *, 0x170) = val;
            if (sub_main_004E724C(temp_r0_2) != 0) {
                goto block_16;
            }
            if (sub_main_004E73E4(temp_r0_2) != 0) {
                goto block_18;
            }
            goto block_19;
        }
        M2C_FIELD(*var_r5, s32 (**)(u64 *, u8 **), 0)(sp10, var_r5);
        temp_r0_3 = sub_main_00151D10(M2C_FIELD(sub_main_0014E380(), s32 *, 0x38), sp10);
        if (temp_r0_3 == 0) {
            continue;
        }
        temp_r2_2 = (u8 *) (arg2 + (var_r4 * 8));
        val = sp10[1];
        M2C_FIELD(temp_r2_2, u64 *, 0x170) = val;
        if (sub_main_004E724C(temp_r0_3) == 0) {
            goto block_17;
        }
block_16:
        M2C_FIELD((arg2 + var_r4), s8 *, 0x18D) = 0;
        continue;
block_17:
        if (sub_main_004E73E4(temp_r0_3) == 0) {
            goto block_19;
        }
block_18:
        M2C_FIELD((arg2 + var_r4), s8 *, 0x18D) = 1;
        continue;
block_19:
        M2C_FIELD((arg2 + var_r4), s8 *, 0x18D) = 2;
    }
    return;
}
