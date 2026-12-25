//@flags: fpreg
//! DllPorocCase:0x0000D6E8 sub_DllPorocCase_0000D6E8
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


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllPorocCase_000001FC(u8 **);
extern "C" s32 sub_DllPorocCase_00000564(s32);
extern "C" s32 sub_DllPorocCase_00007AD8(u8 *, u8 *);
extern "C" s8 sub_DllPorocCase_000096C4(...);
extern "C" s32 sub_DllPorocCase_0000BB14(u8 *, s32);






extern s32 data_DllPorocCase_000150D4;

static __forceinline void Call1(u8 * a0, const s32 &a1) { sub_DllPorocCase_0000BB14(a0, a1); }
extern "C" void sub_DllPorocCase_0000D6E8(u8 *arg0, u32 arg1) {
    u8 *arg0_c = arg0;
    u8 *arg0_s = arg0_c;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_r2_3;
    s32 temp_r4_2;
    s32 temp_sl;
    s32 var_r1;
    s32 var_r4;
    s32 var_r5;
    u8 temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_5;
    u8 **var_r0;
    u8 *temp_r0_4;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r4;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    {
        u8 rc = M2C_FIELD(arg0_c, u8 *, 0x30E);
        temp_r0 = rc;
    }
    for (var_r1 = 0; (s32) temp_r0 > var_r1; var_r1 += 1) {
        temp_r2 = arg0_c + (var_r1 * 6);
        temp_r2_2 = temp_r2 + 0xE;
        if (!(M2C_FIELD(temp_r2, u16 *, 0xE) != arg1)) {
            M2C_FIELD(temp_r2_2, u16 *, 2) = (u16) (M2C_FIELD(temp_r2_2, u16 *, 2) + 1);
            temp_r4 = M2C_FIELD(arg0_c, u8 **, 8);
            {
                u8 ** rc = M2C_FIELD(temp_r4, u8 ***, 0xB0);
                temp_r0_2 = rc;
            }
            if (!(temp_r0_2 == 0)) {
                sub_DllPorocCase_000001FC(temp_r0_2);
            }
            temp_r0_3 = M2C_FIELD(temp_r4, s32 *, 0xE8);
            if (!(temp_r0_3 == 0)) {
                sub_DllPorocCase_00000564(temp_r0_3);
                _ZdlPv();
                M2C_FIELD(temp_r4, s32 *, 0xE8) = 0;
            }
            var_r0 = M2C_FIELD(temp_r4, u8 ***, 0xB0);
            if (var_r0 != 0) {
                goto block_26;
            }
            goto block_27;
        }
    }
    temp_r2_3 = temp_r0 + 1;
    var_r5 = 0;
    if (temp_r2_3 <= 0) {
        return;
    }
loop_12:
    temp_r1 = arg0_c + (var_r5 * 6);
    {
        s32 var_r7;
        u8 *cnt = temp_r1 + 0xE;
        if (!(var_r5 != temp_r0)) {
            M2C_FIELD(cnt, u16 *, 0) = 0xFFFFU;
        }
        if (!((u32) M2C_FIELD(cnt, u16 *, 0) <= arg1)) {
            temp_r4_2 = temp_r0 - 1;
            M2C_FIELD(arg0_c, u8 *, 0x30E) = (u8) (M2C_FIELD(arg0_c, u8 *, 0x30E) + 1);
            if (!((s32) temp_r0 > var_r5)) {
                var_r7 = 0;
            } else {
                var_r7 = 1 & ~(temp_r4_2 - var_r5);
                if (!(var_r7 != 1)) {
                    temp_r0_4 = arg0_c + (temp_r4_2 * 6);
                    u8 * val = temp_r0_4 + 0x14;
                    sub_DllPorocCase_00007AD8(val, temp_r0_4 + 0xE);
                }
            }
            var_r4 = temp_r4_2 - var_r7;
            temp_sl = var_r5 - 1;
            if (!(var_r4 <= temp_sl)) {
                do {
                    temp_r1_2 = ((u8 *) (arg0_c + (var_r4 * 6))) + 0xE;
                    sub_DllPorocCase_00007AD8(((u8 *) (arg0_c + (var_r4 * 6))) + 0x14, temp_r1_2);
                    sub_DllPorocCase_00007AD8(temp_r1_2, ((u8 *) (arg0_c + (var_r4 * 6))) + 8);
                    var_r4 -= 2;
                } while (var_r4 > temp_sl);
            }
            temp_r4_3 = arg0_c + (var_r5 * 6);
            {
                s16 *at_4 = &M2C_FIELD(temp_r4_3, s16 *, 0xE);
                *at_4 = (s16) arg1;
            }
            M2C_FIELD(temp_r4_3, s16 *, 0x10) = 1;
            M2C_FIELD(temp_r4_3, s8 *, 0x12) = sub_DllPorocCase_000096C4(data_DllPorocCase_000150D4, arg1);
            temp_r4_4 = M2C_FIELD(arg0_s, u8 **, 8);
            temp_r0_5 = M2C_FIELD(temp_r4_4, u8 ***, 0xB0);
            if (!(temp_r0_5 == 0)) {
                sub_DllPorocCase_000001FC(temp_r0_5);
            }
            temp_r0_6 = M2C_FIELD(temp_r4_4, s32 *, 0xE8);
            if (!(temp_r0_6 == 0)) {
                sub_DllPorocCase_00000564(temp_r0_6);
                _ZdlPv();
                {
                    s32 *at_6 = &M2C_FIELD(temp_r4_4, s32 *, 0xE8);
                    *at_6 = 0;
                }
            }
            var_r0 = M2C_FIELD(temp_r4_4, u8 ***, 0xB0);
            if (var_r0 != 0) {
block_26:
                M2C_FIELD(*var_r0, s32 (**)(u8 **), 0x18)(var_r0);
                M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 8), s32 *, 0xB0) = 0;
            }
block_27:
            u8 * arg2_0 = arg0_s;
            Call1(M2C_FIELD(arg2_0, u8 **, 8), M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 8), s32 *, 0x7C));
            return;
        }
    }
    var_r5 += 1;
    if (var_r5 < temp_r2_3) {
        goto loop_12;
    }
    return;
}
