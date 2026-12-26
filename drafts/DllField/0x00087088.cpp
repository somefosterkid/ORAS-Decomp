//! DllField:0x00087088 sub_DllField_00087088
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
extern "C" s32 sub_DllField_00000420(u32 a, u32 b, u32 c);


extern "C" u32 sub_DllField_00087088(u8 *arg0, s32 arg1, s32 arg2) {
    s32 slot_arg = 0;
    f32 var_s16;
    s32 temp_r3;
    s32 temp_r3_c;
    u32 temp_r4;
    u32 var_r5;
    u8 *var_r4;
    s32 zero_a;
    s32 one_v;
    s32 zero_b;
    s32 *count = 0;
    var_r5 = 0;
    temp_r4 = M2C_FIELD(arg0, u32 *, 0xDC);
    if (!(!IsIndexValid(0, temp_r4))) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xD8);
        temp_r3_c = temp_r3;
        goto loop_3;
    }
    goto block_5;
loop_3:
    if (M2C_FIELD((temp_r3_c + (var_r5 * 0x15C)), s32 *, 0) == 0) goto block_14;
    var_r5 += 1;
    if (temp_r4 > var_r5) goto loop_3;
block_5:
    var_r4 = 0;
    var_r5 = 0xFFFF;
    for (;;) {
        if (arg1 == 0x22) goto block_18;
        if (arg1 >= 0x22) goto block_15;
        switch (arg1) {
            default:
            sub_DllField_00000330(0, 0, 0);
            return 0xFFFFU;
block_14:
            var_r4 = (u8 *) (temp_r3_c + (var_r5 * 0x15C));
            continue;
block_15:
            if (!(arg1 == 0x27)) {
                if (arg1 == 0x28) break;
                sub_DllField_00000330(0, 0, 0);
                return 0xFFFFU;
            }
            break;
            case 0xA:
            case 0x1A:
            case 1:
            break;
        }
block_18:
        if (var_r4 == 0) goto block_22;
        { s32 * rc = &M2C_FIELD(var_r4, s32 *, 0); count = rc; }
        zero_a = 0;
        one_v = 1;
        if ((u32) arg1 >= 0x29U) goto block_23;
        var_s16 = M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x34);
        slot_arg = arg2;
        zero_b = 0;
        if ((*count) != 0) goto block_24;
        for (;;) {
            M2C_FIELD(var_r4, s32 *, 4) = zero_a;
            (*count) = one_v;
            M2C_FIELD(var_r4, s32 *, 0x18) = slot_arg;
            M2C_FIELD(var_r4, s32 *, 0x14) = zero_b;
            M2C_FIELD(var_r4, s32 *, 8) = zero_a;
            M2C_FIELD(var_r4, f32 *, 0xC) = var_s16;
block_22:
            return var_r5;
block_23:
            var_s16 = M2C_FIELD(arg0, f32 *, 0x34);
            slot_arg = arg2;
            zero_b = 0;
            if ((*count) == 0) continue;
block_24:
            sub_DllField_00000420(0, 0, 0);
        }
        break;
    }
}
