//@flags: fpreg
//! DllNuts:0x00002348 sub_DllNuts_00002348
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


extern "C" s32 sub_DllNuts_000001E8(...);
extern "C" s32 sub_DllNuts_00000210(...);


extern s32 data_DllNuts_0000D064;

static __forceinline void Part1(u8 *arg0_s_1, s32 val_1, s32 arg2_1) { M2C_FIELD ( ( arg0_s_1 + ( val_1 * 0x24 ) ) , s32 * , 0x3C ) = arg2_1 ; }
static __forceinline void Part2(u8 *arg0_s_2, s32 val_2) { u8 *temp_r0_3; temp_r0_3 = arg0_s_2 + ( val_2 * 0x24 ) ; if ( M2C_FIELD ( temp_r0_3 , s32 * , 0x3C ) == - 1 ) { M2C_FIELD ( temp_r0_3 , s8 * , 0x38 ) = 1 ; } else { M2C_FIELD ( temp_r0_3 , s32 * , 0x2C ) = ( s32 ) M2C_FIELD ( temp_r0_3 , s32 * , 0x20 ) ; M2C_FIELD ( ( ( u8 * ) ( temp_r0_3 + 0x2C ) ) , s32 * , 4 ) = ( s32 ) M2C_FIELD ( ( ( u8 * ) ( temp_r0_3 + 0x20 ) ) , s32 * , 4 ) ; M2C_FIELD ( ( ( u8 * ) ( temp_r0_3 + 0x2C ) ) , s32 * , 8 ) = ( s32 ) M2C_FIELD ( ( ( u8 * ) ( temp_r0_3 + 0x20 ) ) , s32 * , 8 ) ; } }
extern "C" void sub_DllNuts_00002348(s32 arg2, s32 arg1, u8 * arg0) {
    u8 * h3 = arg0;
    u8 *arg0_s = h3;
    s32 arg4;
    s32 temp_r0_2;
    s8 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_3;
    if (arg2 == -1) {
        return;
    }
    var_r4 = 0;
    do {
        s32 h1 = arg1;
        temp_r0 = (u8 *) (h1 + (var_r4 * 0x2C));
        u8 * h0 = temp_r0;
        if (M2C_FIELD(temp_r0, s32 *, 0x1C) == h1) {
            if (M2C_FIELD(h0, u8 *, 0x24) != 2) {
                break;
            }
            temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x20);
            if (temp_r0_2 <= 5 || (M2C_FIELD(temp_r0, s32 *, 0x1C) == 1 && M2C_FIELD(h3, s32 *, 0x184) != var_r4 && temp_r0_2 <= 0x2D)) {
                break;
            }
            s32 h2 = M2C_FIELD(arg0_s, s32 *, 0x184);
            Part1(arg0_s, h2, arg2);
            Part2(arg0_s, M2C_FIELD(arg0_s, s32 *, 0x184));
            sub_DllNuts_00000210(arg0_s + 4, M2C_FIELD(arg0_s, s32 *, 0xC), M2C_FIELD(((s32 *)((u8 *)(&data_DllNuts_0000D064) + (M2C_FIELD(arg0_s, s32 *, 0x184) * 0x10))), u8 *, 0xC));
            arg4 = 1;
            sub_DllNuts_000001E8(arg0_s + 4, M2C_FIELD(arg0_s, s32 *, 0xC), M2C_FIELD(((s32 *)((u8 *)(&data_DllNuts_0000D064) + (M2C_FIELD(arg0_s, s32 *, 0x184) * 0x10))), u8 *, 0xD), 0, arg4);
            M2C_FIELD(arg0_s, s8 *, 0x18) = 0;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 0xAU);
}
