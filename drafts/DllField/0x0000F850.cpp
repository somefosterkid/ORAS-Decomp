//@flags: fpreg
//! DllField:0x0000F850 sub_DllField_0000F850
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


extern "C" s32 sub_DllField_00000498(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllField_00000650(s32, int, int, u8);
extern "C" s32 sub_DllField_000007E0(u8 *);
extern "C" s32 sub_DllField_000007E8(void);
extern "C" s32 sub_DllField_000007F0(u8 *);
extern "C" s32 sub_DllField_00009BF4(void);
extern "C" s32 sub_DllField_0000D0D4(...);
extern "C" s32 sub_DllField_0000EDBC(u8 *, s32, s32);








//! DllField:0x0000F850 sub_DllField_0000F850
extern "C" void sub_DllField_0000F850(u8 *arg0, s32 arg1) {
    s32 arg1_c = arg1;
    u8* arg0_c56;
    s32 arg1_c53 = arg1_c;
    s32 arg1_c93 = arg1_c53;
    s32 arg1_c48 = arg1_c93;
    s32 temp_r6;
    u8 temp_r0;
    s32 var_r3;
    u8 var_r0;
    int var_r4;
    arg0_c56 = arg0;
    u8 *arg0_c56_s = arg0_c56;
    sub_DllField_000007E0(arg0_c56);
    temp_r0 = M2C_FIELD(arg0_c56, u8 *, 0x7A);
    if (sub_DllField_000007E8() == 0) {
        goto block_24;
    }
    if (!(temp_r0 == 0)) {
        var_r0 = temp_r0 - 0x10;
        goto block_4;
    }
    goto block_5;
block_4:
    M2C_FIELD(arg0_c56, u8 *, 0x7A) = var_r0;
block_5:
    var_r3 = M2C_FIELD(arg0_c56, u8 *, 0x7A) != 0;
    sub_DllField_00000498(M2C_FIELD(arg0_c56, void **, 0x5C), 0, 0x35C, var_r3);
    sub_DllField_00000650(M2C_FIELD(arg0_c56, s32 *, 0x5C), 0, 0x35C, M2C_FIELD(arg0_c56, u8 *, 0x7A));
    if (arg1_c48 != 0) {
        s32 sp0;
        for (var_r4 = 0; (u32) var_r4 < 3U; var_r4++) {
            u8 index = var_r4;
            if (index < 3 && (M2C_FIELD(arg0_c56, u8 *, 0x78) == 0 || M2C_FIELD(arg0_c56_s, u8 *, 0x79) == index)) {
                temp_r6 = M2C_FIELD((arg0_c56_s + (index * 4)), s32 *, 0x84);
                if (temp_r6 != 0) {
                    sp0 = 0;
                    if (sub_DllField_0000D0D4(temp_r6, sub_DllField_000007F0(arg0_c56_s), &sp0) != 0 && sp0 != 0) {
                        sub_DllField_0000EDBC(arg0_c56_s, temp_r6, sp0);
                    }
                }
            }
        }
    }
block_22:
    if (M2C_FIELD(arg0_c56_s, s32 *, 0x80) == 0) {
        goto block_28;
    }
    sub_DllField_00009BF4();
    return;
block_24:
    if (!((u32) temp_r0 >= 0x80U)) {
        var_r0 = temp_r0 + 0x10;
        goto block_27;
    }
    goto block_5;
block_27:
    goto block_4;
block_28:
    return;
}
