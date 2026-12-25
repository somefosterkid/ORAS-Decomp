//! 0x0037F93C sub_main_0037F93C
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_00388DFC(s32, s32, s32, s32, int, int);
extern "C" s32 sub_main_0039D3A8(s32, s32, s32, int, int);
extern "C" s32 sub_main_0039D9BC(...);
extern "C" s32 sub_main_0039DBC4(s32, s32, int, int);




extern s32 data_005A4300;
extern s32 data_005A4AF8;
extern s32 data_0066EBE8;

static __forceinline void Call1(s32 a0, s32 a1, s32 a2, s32 a3, int a4, int a5) { sub_main_00388DFC(a0, a1, a2, a3, a4, a5); }
extern "C" void sub_main_0037F93C(s32 arg0, s32 arg1, s32 arg2) {
    s32 arg2_self = arg2;
    s32 sp8[6];
    s32 sp20[2];
    s32 temp_r2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 var_r0;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    s32 var_r6_2;
    u8 temp_r0_2;
    s32 *temp_r0;
    u8 *temp_r0_3;
    int kHeld0 = 0;
    if (!(M2C_FIELD(&data_0066EBE8, s32 *, 0x30) == kHeld0)) {
        temp_r6 = arg0 + 4;
        if (sub_main_0039D3A8(temp_r6, arg2_self, M2C_FIELD(&data_0066EBE8, s32 *, 0x30), kHeld0, kHeld0) != kHeld0) {
        } else {
            goto block_6;
        }
        var_r0 = temp_r6;
        sub_main_0039DBC4(var_r0, arg2_self, kHeld0, kHeld0);
    } else {
        temp_r5 = arg0 + 4;
        if (sub_main_0039D9BC(temp_r5, arg2, "...", kHeld0) == kHeld0) {
            goto block_6;
        }
        var_r0 = temp_r5;
        sub_main_0039DBC4(var_r0, arg2, 0, kHeld0);
    }
block_6:
    if (!(M2C_FIELD(&data_0066EBE8, s32 *, 0x34) == kHeld0)) {
        if (sub_main_0039D3A8((var_r6 = arg0 + 0x44), arg2_self, M2C_FIELD(&data_0066EBE8, s32 *, 0x34), kHeld0, kHeld0) == kHeld0) {
            goto block_11;
        }
    } else {
        var_r6 = arg0 + 0x44;
        if (sub_main_0039D9BC(var_r6, arg2_self, "...", 0) == kHeld0) {
            goto block_11;
        }
    }
    sub_main_0039DBC4(var_r6, arg2_self, 0, kHeld0);
block_11:
    temp_r0 = (s32 *)((u8 *)(&data_005A4AF8) + 0xFC);
    sp8[5] = M2C_FIELD(&data_005A4AF8, s32 *, 0x110);
    var_r5 = kHeld0;
    s32 * first1 = M2C_FIELD(&data_005A4AF8, s32 **, 0xFC);
    s32 first2 = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    s32 first3 = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    s32 first4 = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
    s32 first5 = (s32) M2C_FIELD(temp_r0, s32 *, 0x10);
    M2C_FIELD(&sp8[0], s32 **, 0) = first1;
    M2C_FIELD(&sp8[0], s32 *, 4) = first2;
    M2C_FIELD(&sp8[0], s32 *, 8) = first3;
    M2C_FIELD(&sp8[0], s32 *, 0xC) = first4;
    M2C_FIELD(&sp8[0], s32 *, 0x10) = first5;
    CopyBlockTo<s32, 2>((s32 *) &sp20[0], (const s32 *) &M2C_FIELD(&data_005A4300, s32 *, 0x34));
    do {
        temp_r0_2 = M2C_FIELD((&sp20[0] + var_r5), u8 *, 0);
        if (!((u32) temp_r0_2 >= 0x1CU)) {
            temp_r2 = M2C_FIELD((&data_0066EBE8 + (temp_r0_2 * 4)), s32 *, 0);
            if (temp_r2 != kHeld0) {
                var_r6_2 = arg0 + (var_r5 << 6) + 0x84;
                if (sub_main_0039D3A8(var_r6_2, arg2_self, temp_r2, kHeld0, kHeld0) == kHeld0) {
                    goto block_18;
                }
                goto block_17;
            }
        }
        var_r6_2 = arg0 + (var_r5 << 6) + 0x84;
        if (sub_main_0039D9BC(var_r6_2, arg2_self, (&sp8[0])[var_r5], kHeld0) != 0) {
block_17:
            sub_main_0039DBC4(var_r6_2, arg2_self, 0, kHeld0);
        }
block_18:
        var_r5 += 1;
    } while (var_r5 < 6);
    var_r5_2 = 0;
    do {
        sub_main_0039DBC4(((s32) (arg0 + (var_r5_2 << 6))) + 0x84, arg2_self, arg0 + 4, kHeld0);
        sub_main_0039DBC4(((s32) (arg0 + (var_r5_2 << 6))) + 0x84, arg2_self, arg0 + 0x44, 0);
        
        temp_r6_3 = arg0 + (var_r5_2 * 0xB0);
        int kHeld0_in = kHeld0;
        Call1(temp_r6_3 + 0x204, arg1, arg2_self, ((s32) (arg0 + (var_r5_2 << 6))) + 0x84, kHeld0_in, kHeld0_in);
        temp_r0_3 = (u8 *) (arg0 + 0x1100 + (var_r5_2 * 4));
        var_r5_2 += 1;
        M2C_FIELD(temp_r0_3, s32 *, 0x10) = (s32) (temp_r6_3 + 0x204);
    } while (var_r5_2 < 6);
    return;
}
