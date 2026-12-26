//@flags: fpreg
//! DllTitle:0x0000E108 sub_DllTitle_0000E108
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_DllTitle_00000180(...);
extern "C" u64 sub_DllTitle_00000188(void* mutex);
extern "C" s32 sub_DllTitle_00000198(u32, u32);
extern "C" s32 sub_DllTitle_00000208(s32, int);
extern "C" u32 sub_DllTitle_00000210(s32, s32, int, int);
extern "C" s32 sub_DllTitle_00000218(...);
extern "C" s32 sub_DllTitle_00000220(s32);
extern "C" s32 sub_DllTitle_00000228(s32);








extern s32 data_DllTitle_000000EC;
extern s32 data_DllTitle_00022DA0;
extern s32 data_DllTitle_00022E20;

extern "C" void sub_DllTitle_0000E108(void) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r1;
    u32 temp_r0_2;
    u32 temp_r1_2;
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r5;
    if (M2C_FIELD(&data_DllTitle_00022DA0, u8 ***, 8) != 0) {
        sub_DllTitle_00000180(&data_DllTitle_000000EC);
        var_r4 = 0;
        if (!(!IsIndexValid(0, (u32) M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x30)))) {
            do {
                temp_r0 = M2C_FIELD((M2C_FIELD(&data_DllTitle_00022DA0, s32 *, 0xC) + (var_r4 * 0x70)), s32 *, 0);
                if (temp_r0 != 0) {
                    sub_DllTitle_00000208(temp_r0, 1);
                }
                var_r4 += 1;
            } while (var_r4 < (u32) M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x30));
        }
        temp_r1 = (u32) (sub_DllTitle_00000188(&data_DllTitle_000000EC) >> 32);
        M2C_FIELD(&data_DllTitle_00022DA0, s8 *, 3) = 0;
        if (M2C_FIELD(&data_DllTitle_00022DA0, u8 *, 4) != 0) {
            temp_r0_2 = sub_DllTitle_00000210(M2C_FIELD(&data_DllTitle_00022E20, s32 *, 0), temp_r1, -1, -1);
            temp_r1_2 = temp_r0_2 >> 0x1F;
            if (!(temp_r1_2 == 0)) {
                sub_DllTitle_00000198(temp_r0_2, temp_r1_2);
            }
            {
                s8 *at_1 = &M2C_FIELD(&data_DllTitle_00022E20, s8 *, 4);
                *at_1 = 1;
            }
            sub_DllTitle_00000218(&data_DllTitle_00022E20);
            if (!(M2C_FIELD(&data_DllTitle_00022E20, s32 *, 0) == 0)) {
                sub_DllTitle_00000220(M2C_FIELD(&data_DllTitle_00022E20, s32 *, 0));
                M2C_FIELD(&data_DllTitle_00022E20, s32 *, 0) = 0;
            }
        }
        var_r4_2 = 0;
        if (!((u32) M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x30) > 0U)) {
        } else {
            goto loop_17;
        }
        goto block_25;
block_16:
        if (!((s32) var_r4_2 < 0)) {
loop_17:
            u32 rhs = (u32) M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x30);
            if (!(var_r4_2 >= rhs)) {
                sub_DllTitle_00000180(&data_DllTitle_000000EC, rhs);
                temp_r5 = M2C_FIELD(&data_DllTitle_00022DA0, u8 * *, 0xC) + (var_r4_2 * 0x70);
                temp_r0_3 = M2C_FIELD(temp_r5, s32 *, 0);
                if (!(temp_r0_3 == 0)) {
                    sub_DllTitle_00000228(temp_r0_3);
                    M2C_FIELD(temp_r5, s32 *, 0) = 0;
                }
                if (!(M2C_FIELD(temp_r5, s32 *, 4) == 0)) {
                    M2C_FIELD(*M2C_FIELD(&data_DllTitle_00022DA0, u8 ***, 8), s32 (**)(u8 **), 0xC)(M2C_FIELD(&data_DllTitle_00022DA0, u8 ***, 8));
                    M2C_FIELD(temp_r5, s32 *, 4) = 0;
                }
                sub_DllTitle_00000188(&data_DllTitle_000000EC);
            }
        }
        var_r4_2 += 1;
        u32 rhs_2 = (u32) M2C_FIELD(&data_DllTitle_00022DA0, u32 *, 0x30);
        if (var_r4_2 < rhs_2) {
            goto block_16;
        }
block_25:
        u8 ** ahead = M2C_FIELD(&data_DllTitle_00022DA0, u8 ***, 48);
        {
            s32 *at = &M2C_FIELD(&data_DllTitle_000000EC, s32 *, 8);
            *at = -1;
        }
        M2C_FIELD(*M2C_FIELD(&data_DllTitle_00022DA0, u8 ***, 8), s32 (**)(u8 **, s32), 0xC)(ahead, M2C_FIELD(&data_DllTitle_00022DA0, s32 *, 0xC));
        M2C_FIELD(&data_DllTitle_00022DA0, u8 ***, 8) = 0;
    }
    return;
}
