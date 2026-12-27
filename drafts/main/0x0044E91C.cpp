//@flags: fpreg
//! 0x0044E91C sub_main_0044E91C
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_003A560C(u8 *, u8, s32, f32);
extern "C" s32 sub_main_0044E454(u32, u8 *, int);


extern s32 data_0058E014;
extern s32 data_005F4F88;

static __forceinline void Part1(u32 var_r4_1, u8 *temp_r6_1, s32 neg1_1, s32 arg1_l_1, const f32 &arg_s0_in_1) { u32 var_r0_2; u8 var_r1_2; if ( sub_main_0044E454 ( var_r4_1 , temp_r6_1 , neg1_1 ) != 0 ) { var_r0_2 = var_r4_1 ; if ( ( u8 ) M2C_FIELD ( & data_005F4F88 , s8 * , 1 ) == 0 ) { var_r1_2 = 4 ; } else { if ( var_r0_2 >= 0xBU ) { sub_00126174 ( 0 , 0 , 0 ) ; var_r0_2 = 0 ; } var_r1_2 = var_r0_2 + 4 ; } if ( ( u32 ) ( var_r1_2 - 4 ) <= 0xAU ) { { u8 * c49_0 = M2C_FIELD ( & data_005F4F88 , u8 * * , 0x10 ) ; sub_main_003A560C ( M2C_FIELD ( c49_0 , u8 * * , 4 ) , var_r1_2 , arg1_l_1 , arg_s0_in_1 ) ; } } } }
extern "C" s32 sub_main_0044E91C(u8 *arg0, s32 arg1, f32 arg_s0) {
    s8 h8 = M2C_FIELD(&data_005F4F88, s8 *, 1);
    s8 h3;
    f32 arg_s0_s = arg_s0;
    s32 var_r1;
    u32 var_r0_2;
    u32 var_r4;
    u8 var_r1_2;
    s8 h0 = M2C_FIELD(&data_005F4F88, s8 *, 1);
    u8 *temp_r2;
    u8 *temp_r6;
    u8 *var_r0;
    var_r0 = arg0;
    u8 * h1 = var_r0;
    if (h0 != 0) {
        {
            u8 * c12_0 = M2C_FIELD(&data_005F4F88, u8 **, 0x10);
            temp_r2 = M2C_FIELD(c12_0, u8 **, 0x18);
        }
        var_r1 = 0;
        for (;;) {
            s32 h5 = (s32)(var_r0);
            if (M2C_FIELD(((s32 *)((u8 *)(&data_0058E014) + (var_r1 * 4))), s32 *, 0) != h5 && M2C_FIELD(((s32 *)((u8 *)(&data_0058E014) + (var_r1 * 4))), s32 *, 4) != h5) {
                var_r1 += 2;
                if (var_r1 >= 0xE) {
                    break;
                }
            } else {
                if (M2C_FIELD(temp_r2, u8 **, 0xC) == var_r0) {
                    M2C_FIELD(temp_r2, f32 *, 0x10) = arg_s0_s;
                    break;
                }
                if (M2C_FIELD(temp_r2, u8 **, 0x14) == var_r0) {
                    M2C_FIELD(temp_r2, f32 *, 0x18) = arg_s0_s;
                    break;
                }
                u8 * h4 = h1;
                return (s32) h4;
            }
        }
        if (M2C_FIELD(temp_r2, s32 *, 8) == 0) {
            h3 = h8;
            temp_r6 = var_r0;
            f32 arg_s0_in = arg_s0;
            s32 h7 = arg1;
            s32 h6 = h7;
            f32 h9 = arg_s0_in;
            if (h3 != 0) {
                s32 neg1 = -1;
                var_r4 = 0;
                do {
                    Part1(var_r4, temp_r6, neg1, h6, h9);
                    u8 * h2 = (u8 *)(var_r4 + 1);
                    var_r0 = h2;
                    var_r4 = (u32) (u8) var_r0;
                } while (var_r4 < 0xBU);
            }
        }
        return (s32) var_r0;
    }
    return (s32) var_r0;
}
