//@flags: O2
//! 0x003F584C sub_main_003F584C
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_main_flow_003F54E0_A1.h"
#include "main/Unk_main_struct_003F584C.h"
#include "Unk_main_vtable_005DF560.h"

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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0012FE90(void* a, u32 b);
extern "C" s32 sub_main_003F97C8(u8 *, u8 *);
extern "C" s32 sub_main_003FAA38(u8 *, u8 *, s32);





static __forceinline s32 Value1(u8 *arg0_1, s32 num1, s32 num2) { return M2C_FIELD ( ( arg0_1 + num1 ) , s32 * , num2 ); }
static __forceinline s32 Value2(s32 val_1, s32 num3) { return ( ! ( num3 & ~ val_1 ) ) ? 1 : 0; }
extern "C" u32 sub_main_003F584C(u8 *arg0, u8 *arg1, s16 arg2, s32 arg3) {
    Unk_main_struct_003F584C *arg0_t = (Unk_main_struct_003F584C *)arg0;
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_sb;
    u16 temp_r2_2;
    u16 temp_r3;
    u16 temp_r8;
    u16 temp_sl;
    u32 temp_r0;
    u32 temp_r2;
    u32 var_r0;
    u32 var_r1;
    u8 *temp_r0_2;
    u8 *temp_r1_2;
    u8 *var_r5;
    s32 teq_2;
    s16 arg2_in;
    s32 teq;
    if (sub_main_0012FE90((void *)(*M2C_FIELD(arg0, s32 **, 4) + 0x13140), M2C_FIELD(arg1, u16 *, 8)) != 0) {
        sub_00126174(0, 0, 0);
    }
    u16 held1 = M2C_FIELD(arg1, u16 *, 0x1E);
    temp_r8 = M2C_FIELD(arg1, u16 *, 0x1C);
    if (temp_r8 != held1) {
        temp_r3 = M2C_FIELD(arg0, u16 *, 0x36A0);
        var_r1 = 0;
        if (IsIndexValid(0, (u32) temp_r3)) {
            temp_r2 = M2C_FIELD(arg0, u32 *, 0x369C);
loop_6:
            temp_r0_2 = (u8 *)(temp_r2 + (var_r1 * 0xAB0));
            {
                s32 arg4_1 = 1;
                var_sb = Value2(M2C_FIELD(temp_r0_2, s32 *, 4), arg4_1);
            }
            if ((teq_2 = (var_sb) ^ 1, teq_2 == 0)) {
                temp_sl = M2C_FIELD(arg1, u16 *, 0x22);
                arg2_in = arg2;
                if (temp_r8 == M2C_FIELD(arg1, u16 *, 0x20)) {
                    if ((M2C_FIELD(temp_r0_2, u16 *, 0x52) == arg2_in) && (M2C_FIELD(temp_r0_2, u16 *, 0x56) == temp_sl)) {
                        goto block_18;
                    }
                    goto block_20;
                }
                if ((M2C_FIELD(temp_r0_2, u16 *, 0x54) == arg2) && (M2C_FIELD(temp_r0_2, u16 *, 0x56) == temp_sl)) {
block_18:
                    temp_r0 = temp_r2 + (var_r1 * 0xAB0);
                    if (temp_r0 != 0) {
                        M2C_FIELD(temp_r0, s16 *, 0xE) = arg2;
                        M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) | 1);
                        M2C_FIELD(temp_r0, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 0);
                        M2C_FIELD(temp_r0, u16 *, 0x14) = (u16) M2C_FIELD(arg1, u16 *, 6);
                        M2C_FIELD(temp_r0, u16 *, 0x18) = (u16) M2C_FIELD(arg1, u16 *, 0xA);
                        return temp_r0;
                    }
                    goto block_21;
                }
            }
block_20:
            var_r1 += 1;
            if ((u32) temp_r3 <= var_r1) {
                goto block_21;
            }
            goto loop_6;
        }
    }
block_21:
    temp_r2_2 = M2C_FIELD(arg0, u16 *, 0x36A0);
    var_r0 = 0;
    if (IsIndexValid(0, (u32) temp_r2_2)) {
        temp_r1 = M2C_FIELD((((Unk_main_struct_003F584C *) &M2C_FIELD(arg0_t, u8 *, 0x3400))), s32 *, 0x29C);
loop_24:
        var_r3 = (nw::ut::CheckFlag<u32>(M2C_FIELD((temp_r1 + (var_r0 * 0xAB0)), s32 *, 4), 1U)) ? 1 : 0;
        if ((teq = (var_r3) ^ 1, teq != 0)) {
            var_r5 = (u8 *)(temp_r1 + (var_r0 * 0xAB0));
        } else {
            var_r0 += 1;
            if ((u32) temp_r2_2 <= var_r0) {
                goto block_30;
            }
            goto loop_24;
        }
    } else {
block_30:
        sub_main_0011F074(0, 0, 0);
        var_r5 = 0;
    }
    M2C_FIELD(var_r5, s16 *, 0xE) = arg2;
    M2C_FIELD(var_r5, s32 *, 4) = (s32) (M2C_FIELD(var_r5, s32 *, 4) | 1);
    sub_main_003F97C8(var_r5, arg1);
    sub_main_003FAA38(var_r5, arg1, arg3);
    M2C_FIELD(var_r5, s8 *, 0x9F8) = 0;
    M2C_FIELD(var_r5, s32 *, 0x9FC) = 0;
    M2C_FIELD(var_r5, s8 *, 0xA1C) = 1;
    M2C_FIELD(var_r5, s16 *, 0x9F2) = 0;
    M2C_FIELD(var_r5, s16 *, 0x9F4) = 0;
    M2C_FIELD(var_r5, s16 *, 0x9F0) = 0;
    M2C_FIELD(var_r5, s16 *, 0x9F6) = 3;
    M2C_FIELD(var_r5, s32 *, 0x9EC) = 0;
    M2C_FIELD(var_r5, s32 *, 0xA20) = 0;
    var_r2 = 0;
    M2C_FIELD(var_r5, s8 *, 0xA2C) = 1;
    do {
        temp_r1_2 = var_r5 + (var_r2 << 5) + 0xA30;
        var_r2 += 1;
        M2C_FIELD(temp_r1_2, s32 *, 8) = 0;
        M2C_FIELD(temp_r1_2, s32 *, 0) = 0;
        M2C_FIELD(temp_r1_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r1_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r1_2, f32 *, 0x14) = 0.0f;
        M2C_FIELD(temp_r1_2, f32 *, 0x18) = 0.0f;
        M2C_FIELD(temp_r1_2, f32 *, 0x1C) = 0.0f;
    } while (var_r2 < 4);
    return (u32) var_r5;
}
