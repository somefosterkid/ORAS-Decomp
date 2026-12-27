//! DllField:0x000CAC04 sub_DllField_000CAC04
#include "types.h"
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
extern "C" s32 sub_DllField_00003B18(s32);
extern "C" s32 sub_DllField_0006C224(u8 *, s8);
extern "C" s32 sub_DllField_0006C9AC(u8 *);
extern "C" s32 sub_DllField_0006D1EC(...);
extern "C" s32 sub_DllField_00072D98(u8 *, int);
extern "C" u8 **sub_DllField_00072F3C(u8 *, int);
extern "C" s32 sub_DllField_000AF910(u8 *);








extern s32 data_DllField_000FAB48;

extern "C" u8 sub_DllField_000CAC04(u8 *arg0) {
    s32 temp_r0_2;
    u32 var_r0_2;
    u32 var_r0_3;
    u32 var_r4;
    u32 var_r4_2;
    u8 var_r0;
    u8 **temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    sub_DllField_0006C224(M2C_FIELD(arg0, u8 **, 0x54), M2C_FIELD(arg0, s8 *, 0x9D));
    if (sub_DllField_0006C9AC(arg0) != 0) {
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x54);
        if (!(temp_r5 == 0)) {
            sub_DllField_00003B18(M2C_FIELD(temp_r5, s32 *, 0xC0));
            temp_r0 = sub_DllField_00072F3C(temp_r5, 1);
            if (temp_r0 == 0) {
                goto block_4;
            }
            M2C_FIELD(*temp_r0, s32 (**)(...), 0x1C)(temp_r0);
        }
block_4:
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    } else {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xB8);
        if (!(temp_r0_2 & 2)) {
            if (temp_r0_2 & 4) {
                goto block_8;
            }
        } else {
block_8:
            {
                s32 *at_3 = &M2C_FIELD(arg0, s32 *, 0xB0);
                *at_3 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0xB4) = 0;
            var_r0 = 0x38;
            M2C_FIELD(arg0, s32 *, 0xB8) = 0;
block_9:
            return var_r0;
        }
        if (!(temp_r0_2 & 8)) {
            goto block_13;
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        sub_DllField_000AF910(M2C_FIELD(arg0, u8 **, 0x54));
    }
    return M2C_FIELD(arg0, u8 *, 0xCC);
block_13:
    if (!(!(temp_r0_2 & 0x10))) {
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        temp_r5_2 = M2C_FIELD(arg0, u8 **, 0x54);
        M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(temp_r5_2, 0);
        temp_r1 = temp_r5_2 + 0x148;
        var_r0_2 = 0;
    } else {
        if (!(temp_r0_2 & 0x20)) {
            var_r0 = 0x35;
            return var_r0;
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        temp_r5_3 = M2C_FIELD(arg0, u8 **, 0x54);
        M2C_FIELD(M2C_FIELD(temp_r5_3, u8 **, 0), s32 (**)(u8 *, s32), 0x10)(temp_r5_3, 0);
        temp_r1_2 = temp_r5_3 + 0x148;
        var_r0_3 = 0;
        goto loop_27;
    }
loop_18:
    if (!(M2C_FIELD((temp_r1 + (var_r0_2 * 8)), u8 **, 4) != (temp_r5_2 + 0xDC))) {
        M2C_FIELD((temp_r1 + (var_r0_2 * 8)), s8 *, 9) = 0;
    } else {
        var_r0_2 += 1;
        if (var_r0_2 < 8U) {
            goto loop_18;
        }
        sub_DllField_00000330(0, 0, 0);
    }
    temp_r0_3 = M2C_FIELD(temp_r5_2, u8 **, 0x13C);
    if (!(temp_r0_3 == 0)) {
        M2C_FIELD(temp_r0_3, s16 *, 0x46) = 0;
        M2C_FIELD(temp_r0_3, s16 *, 0x44) = 3;
    }
    M2C_FIELD(temp_r5_2, s32 *, 0x11C) = sub_DllField_00072D98(temp_r5_2, 2);
    var_r4 = 0;
    do {
        const s32 &k = 1;
        sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x74), *((s32 *)((u8 *)(&data_DllField_000FAB48) + (var_r4 * 4))), k);
        var_r4 += 1;
    } while (var_r4 < 4U);
    goto block_35;
loop_27:
    if (!(M2C_FIELD((temp_r1_2 + (var_r0_3 * 8)), u8 **, 4) != (temp_r5_3 + 0xDC))) {
        M2C_FIELD((temp_r1_2 + (var_r0_3 * 8)), s8 *, 9) = 0;
    } else {
        var_r0_3 += 1;
        if (var_r0_3 < 8U) {
            goto loop_27;
        }
        sub_DllField_00000330(0, 0, 0);
    }
    temp_r0_4 = M2C_FIELD(temp_r5_3, u8 **, 0x13C);
    var_r4_2 = 0;
    if (!(temp_r0_4 == 0)) {
        M2C_FIELD(temp_r0_4, s16 *, 0x46) = 0;
        u8 * h0 = temp_r0_4;
        M2C_FIELD(h0, s16 *, 0x44) = 3;
    }
    do {
        s32 val = 4;
        sub_DllField_0006D1EC(arg0, M2C_FIELD(arg0, s32 *, 0x74), *(&data_DllField_000FAB48 + (var_r4_2 * val)), 1);
        var_r4_2 += 1;
    } while (var_r4_2 < 4U);
block_35:
    M2C_FIELD(arg0, s8 *, 0x9C) = 0x36;
    return 0x36U;
}
