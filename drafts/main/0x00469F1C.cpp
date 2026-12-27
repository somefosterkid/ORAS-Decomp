//@flags: fpreg
//! 0x00469F1C sub_main_00469F1C
#include "types.h"

// whether entry i of n exists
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_0014EA9C(u32 a, u32 b, u32 c);
extern "C" u32 sub_main_0012FC50(u8 *, s32);
extern "C" s32 sub_main_0012FC88(u8 *, s32);




static __forceinline u8 * Step1(s32 arg1, u8 *sp0, u16 &var_r0, u32 var_r8) {
    u8 *sp4;
    sp4 = sp0;
    s32 arg4_1 = arg1;
    if ((u32) (sub_main_0012FC50(sp0, arg4_1) >> 1) <= var_r8) {
        sub_00126174(0, 0, 0);
        var_r0 = 0;
    } else {
        var_r0 = M2C_FIELD((sub_main_0012FC88(sp4, arg1) + (var_r8 * 2)), u16 *, 0);
    }
    return sp4;
}
static __forceinline bool Same1(u8 *sp0, s32 arg4_1, u32 var_r8) { u32 lhs = (u32) (sub_main_0012FC50(sp0, arg4_1) >> 1); u32 rhs = var_r8; if (lhs <= rhs) return 1; return 0; }
static __forceinline u16 Step2(s32 arg1, u8 *sp0, u8 *sp4, s32 kept, u16 var_r0, u32 var_r8) {
    s32 arg4_1 = arg1;
    if (Same1(sp0, arg4_1, var_r8)) {
        sub_00126174(kept, 0, 0);
        var_r0 = 0;
    } else {
        var_r0 = M2C_FIELD((sub_main_0012FC88(sp4, arg1) + (var_r8 * 2)), u16 *, 0);
    }
    return var_r0;
}
static __forceinline void Part1(s32 var_r6_1, u8 *obj1, u32 var_r7_1) { s32 temp_r0_10; if ( var_r6_1 != 0 ) { temp_r0_10 = M2C_FIELD ( obj1 , s32 * , 0x1018 ) ; s32 val = ( s32 ) ( temp_r0_10 + 1 ) ; M2C_FIELD ( obj1 , s32 * , 0x1018 ) = val ; M2C_FIELD ( ( obj1 + ( temp_r0_10 * 4 ) ) , u32 * , 0x18 ) = var_r7_1 ; } }
extern "C" void sub_main_00469F1C(u8 *arg0, u8 arg1, u32 arg2, u16 arg3) {
    u8 h7 = arg1;
    u8 *sp0;
    u8 *sp4;
    s32 kept = 0;
    s32 (*var_r2)(s32 *, u32);
    s32 temp_r0_10;
    s32 temp_r0_8;
    s32 temp_r1;
    s32 temp_r6;
    s32 temp_sl;
    s32 var_hi;
    s32 var_r4;
    s32 var_r6;
    u16 var_r0;
    bool temp_r0;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 var_r7;
    u32 var_r8;
    u8 *temp_r0_2;
    u8 *temp_r0_7;
    var_r8 = arg2;
    u32 temp_r0_3;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x14);
    var_hi = temp_r0 > 0U;
    if (temp_r0 != 0) {
        var_hi = arg3 > var_r8;
    }
    s32 h4 = 1;
    if (!var_hi || (temp_r0_2 = arg0 + 0x1000 + 0xA0, sp0 = temp_r0_2, ((u32) (sub_main_0012FC50(temp_r0_2, h7) >> h4) <= var_r8)) || ((u16)arg3 > (u32) (sub_main_0012FC50(sp0, h7) >> 1))) {
        s32 h5 = 0;
        u16 h8 = (u16)h5;
        sub_0014EA9C(h8, h5, h8);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1018) = 0;
    s32 kept_in = kept;
    do {
        temp_r0_3 = M2C_FIELD(arg0, u32 *, 0x14);
        var_r7 = 0;
        u8 * h1 = arg0;
        u8 * h9 = sp0;
        if (IsIndexValid(0, M2C_FIELD(M2C_FIELD(temp_r0_3, s32 (***)(u32, u32), 0), u32 (**)(u32), 0x14)(temp_r0_3))) {
            do {
                temp_r0_5 = M2C_FIELD(arg0, u32 *, 0x14);
                temp_r6 = (*M2C_FIELD(temp_r0_5, s32 (***)(u32, u32), 0))(temp_r0_5, var_r7);
                temp_r0_6 = M2C_FIELD(arg0, u32 *, 0x14);
                temp_sl = M2C_FIELD(M2C_FIELD(temp_r0_6, s32 (***)(u32, u32), 0), s32 (**)(u32, u32), 0xC)(temp_r0_6, var_r7);
                sp4 = h9;
                s32 h2 = (s8)arg1;
                var_r0 = Step2(h2, h9, sp4, kept_in, var_r0, var_r8);
                u32 h0 = var_r7;
                s32 h3 = temp_sl;
                s32 h6 = h3 << 0xA;
                if ((temp_r6 | (h6)) == var_r0) {
                    var_r6 = 1;
                    var_r4 = 0;
                    do {
                        temp_r0_7 = arg0 + (var_r4 * 8);
                        var_r2 = M2C_FIELD(temp_r0_7, s32 (**)(s32 *, u32), 0x101C);
                        if ((var_r2 != 0) || ((temp_r1 = M2C_FIELD(temp_r0_7, s32 *, 0x1020), ((temp_r1 & 1) != 0)) && (temp_r1 != 0))) {
                            temp_r0_8 = M2C_FIELD(temp_r0_7, s32 *, 0x1020);
                            s32 *temp_r0_9 = (s32 *)(arg0 + (temp_r0_8 >> 1));
                            if (temp_r0_8 & 1) {
                                {
                                    var_r2 = M2C_FIELD(((u8)*temp_r0_9 + M2C_FIELD(temp_r0_7, s32 *, 0x101C)), s32 (**)(s32 *, u32), 0);
                                }
                            }
                            if (var_r2(temp_r0_9, h0) & var_r6) {
                                var_r6 = 1;
                            } else {
                                var_r6 = 0;
                            }
                            var_r4 += 1;
                        } else {
                            var_r4 += 1;
                        }
                    } while (var_r4 < 0x10);
                    Part1(var_r6, arg0, var_r7);
                }
                temp_r0_4 = M2C_FIELD(h1, u32 *, 0x14);
                var_r7 += 1;
            } while (M2C_FIELD(M2C_FIELD(temp_r0_4, s32 (***)(u32, u32), 0), u32 (**)(u32), 0x14)(temp_r0_4) > var_r7);
        }
        var_r8 += 1;
    } while (arg3 > var_r8);
}
