//@flags: fpreg
//! DllField:0x00028DAC sub_DllField_00028DAC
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


extern "C" s32 _ZnajP17Unk_DllField_Heap(...);
extern "C" s32 __aeabi_vec_ctor_nocookie_nodtor(...);
extern "C" s32 sub_DllField_000018D8(s32, s32);
extern "C" s32 sub_DllField_000018E0(u8 *, u8 *, s32, s32, s32, s32 *);
extern "C" s32 sub_DllField_000018E8(u8 *);
extern "C" u8 *sub_DllField_000018F0(u8 *, u32);
extern "C" s32 sub_DllField_000018F8(u8 *, u8 *);
extern "C" s32 sub_DllField_00001900(u8 *, u8 *);








extern s32 sub_DllField_000152C0;

extern "C" void sub_DllField_00028DAC(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 *arg5) {
    s32 sp8[4];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r1;
    s32 var_r5;
    u32 var_r1_2;
    u32 temp_r2;
    u8 *temp_r0_4;
    u8 *temp_r1;
    sp8[2] = 4;
    sp8[0] = 0;
    sp8[1] = 1;
    {
        s32 *sp8_at = sp8;
        u8 * *at_0 = &M2C_FIELD(sp8_at, u8 * *, 0xC);
        *at_0 = 0;
    }
    u8 * arg6_1 = arg1;
    if (!(arg5 == 0)) {
        s32 first2 = (s32) M2C_FIELD(arg5, s32 *, 0);
        s32 first3 = (s32) M2C_FIELD(arg5, s32 *, 4);
        s32 ahead = M2C_FIELD(arg5, s32 *, 8);
        u8 * first1 = M2C_FIELD(arg5, u8 **, 0xC);
        M2C_FIELD(sp8, u8 * *, 0xC) = first1;
        sp8[0] = first2;
        sp8[1] = first3;
        sp8[2] = (s32) ahead;
    }
    s32 arg7_1 = arg4;
    temp_r0 = sub_DllField_000018D8(arg3, arg7_1);
    s32 count = temp_r0 * 0x3A;
    temp_r0_2 = _ZnajP17Unk_DllField_Heap(count * 0x1C, M2C_FIELD(arg6_1, s32 *, 4));
    if (temp_r0_2 != 0) {
        var_r1 = __aeabi_vec_ctor_nocookie_nodtor(temp_r0_2, &sub_DllField_000152C0, 0x1C, count);
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x254) = var_r1;
    if (temp_r0 > 0) {
        var_r0 = temp_r0 & 1;
        if (!(var_r0 != 1)) {
            M2C_FIELD(arg0, s32 *, 0x214) = var_r1;
        }
    } else {
        var_r0 = 0;
    }
    if (!(var_r0 >= temp_r0)) {
        for (;;) {
            temp_r3 = var_r0 * 0xCB;
            temp_r1 = arg0 + (var_r0 * 4);
            var_r0 += 2;
            M2C_FIELD(temp_r1, s32 *, 0x214) = (s32) (M2C_FIELD(arg0, s32 *, 0x254) + (temp_r3 * 8));
            M2C_FIELD(temp_r1, s32 *, 0x218) = (s32) (M2C_FIELD(arg0, s32 *, 0x254) + ((temp_r3 * 8) + 0x658));
            if (var_r0 < temp_r0) {
                continue;
            }
            break;
        }
    }
    M2C_FIELD(sp8, u8 * *, 0xC) = arg0 + 0x214;
    sub_DllField_000018E0(arg0, arg1, arg2, arg3, arg4, &sp8[0]);
    {
        s32 rc = sub_DllField_000018E8(arg0);
        temp_r0_3 = rc;
    }
    var_r5 = 0;
    M2C_FIELD(arg0, s32 *, 0x17C) = temp_r0_3;
    if (!(temp_r0_3 <= 0)) {
        for (;;) {
            {
                u8 * rc = sub_DllField_000018F0(arg0, var_r5);
                temp_r0_4 = rc;
            }
            temp_r2 = M2C_FIELD(temp_r0_4, s8 *, 3) - 0x30;
            var_r1_2 = M2C_FIELD(temp_r0_4, s8 *, 4);
            if (!(temp_r2 < 8U)) {
                M2C_FIELD(arg0, s32 *, 0x210) = 1;
            }
            if (!(M2C_FIELD(temp_r0_4, u8 *, 0) != 0x62)) {
                if (M2C_FIELD(temp_r0_4, u8 *, 1) != 0x6C) {
                    goto block_20;
                }
                if (M2C_FIELD(temp_r0_4, u8 *, 2) != 0x63) {
                    goto block_20;
                }
            } else {
block_20:
                M2C_FIELD(arg0, s32 *, 0x210) = 1;
                sub_DllField_000018F8(arg0, arg0 + 0x204);
                sub_DllField_00001900(arg0, arg0 + 0x204);
                return;
            }
            if (!(M2C_FIELD(arg0, s32 *, 0x210) != 0)) {
                u8 *temp_r1_2;
                if (!(var_r1_2 == 0)) {
                    var_r1_2 -= 0x30;
                }
                temp_r1_2 = arg0 + (var_r1_2 << 5) + (temp_r2 * 4);
                M2C_FIELD(temp_r1_2, u8 **, 0x180) = temp_r0_4;
                M2C_FIELD((temp_r1_2 + 0x180), s32 *, 0x40) = var_r5;
                var_r5 += 1;
                if ((s32) M2C_FIELD(arg0, s32 *, 0x17C) > var_r5) {
                    continue;
                }
            }
            break;
        }
    }
    sub_DllField_000018F8(arg0, arg0 + 0x204);
    sub_DllField_00001900(arg0, arg0 + 0x204);
    return;
}
