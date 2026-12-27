//@flags: fpreg
//! 0x0034F5C4 sub_main_0034F5C4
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


#include "Vec2f.h"
extern "C" s32 sub_main_0034EBE4(s32, Vec2f *, s32);

#include "MathTypes.h"
static __forceinline void Piece1(u8 *arg1) { M2C_FIELD ( arg1 , s32 * , 0 ) = ( s32 ) ( M2C_FIELD ( arg1 , s32 * , 0 ) + M2C_FIELD ( arg1 , s32 * , 0x18 ) ) ; }
static __forceinline void Part1(u8 *obj1, u32 temp_r0_2_1, u8 *obj2) { M2C_FIELD ( obj1 , s32 * , 0x0 ) = ( s32 ) ( M2C_FIELD ( obj1 , s32 * , 0x18 ) + M2C_FIELD ( obj1 , s32 * , 0x0 ) ) ; if ( ( s32 ) temp_r0_2_1 >= 0 ) { M2C_FIELD ( obj2 , u32 * , 0x24 ) = ( u32 ) ( temp_r0_2_1 + ( ( 0 - M2C_FIELD ( obj2 , s32 * , 0x14 ) ) * 2 ) ) ; M2C_FIELD ( obj2 , s32 * , 0 ) = ( s32 ) ( M2C_FIELD ( obj2 , s32 * , 0 ) + M2C_FIELD ( ( obj2 + 0x14 ) , s32 * , 4 ) ) ; } }
extern "C" s32 sub_main_0034F5C4(s32 arg0, u8 *arg1, s32 arg2) {
    Vec2f sp0;
    s32 h5 = M2C_FIELD(arg1, s32 *, 0x10);
    s32 temp_r1;
    s32 var_r0;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r0_2;
    var_r0 = M2C_FIELD(arg1, s32 *, 0x20);
    temp_r1 = h5;
    var_r5 = 1;
    if ((s32) M2C_FIELD((arg1 + 0x10), s32 *, 4) < temp_r1) {
        if (var_r0 <= temp_r1) {
            for (;;) {
                M2C_FIELD(arg1, s32 *, 0x20) = (s32) (var_r0 + 1);
                f32 fx = (f32) M2C_FIELD(arg1, s32 *, 0);
                f32 fy = (f32) M2C_FIELD(arg1, s32 *, 4);
                sp0.x = fx;
                sp0.y = fy;
                sub_main_0034EBE4(arg0, &sp0, arg2);
                Piece1(arg1);
                u8 *part_2 = arg1 + 0x14;
                temp_r0 = M2C_FIELD(arg1, u32 *, 0x24) + (M2C_FIELD(part_2, s32 *, 0x0) * 2);
                M2C_FIELD(part_2, u32 *, 0x10) = temp_r0;
                if ((s32) temp_r0 >= 0) {
                    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg1, s32 *, 0x1C));
                    s32 val = 0;
                    M2C_FIELD(arg1, u32 *, 0x24) = (u32) (M2C_FIELD(arg1, u32 *, 0x24) + ((val - M2C_FIELD(arg1, s32 *, 0x10)) * 2));
                } else {
                    var_r0 = M2C_FIELD(arg1, s32 *, 0x20);
                    bool h4 = (s32) M2C_FIELD(arg1, s32 *, 0x10) >= var_r0;
                    if (h4) {
                        continue;
                    }
                }
                break;
            }
        }
        if ((s32) M2C_FIELD((arg1 + 0x10), s32 *, 0x10) > (s32) M2C_FIELD(arg1, s32 *, 0x10)) {
            var_r5 = 0;
        }
    } else {
        u32 h3 = (s32) (var_r0 + 1);
        M2C_FIELD(arg1, s32 *, 0x20) = h3;
        f32 ey = (f32) M2C_FIELD(arg1, s32 *, 4);
        f32 ex = (f32) M2C_FIELD(arg1, s32 *, 0);
        sp0.x = ex;
        sp0.y = ey;
        sub_main_0034EBE4(arg0, &sp0, arg2);
        u8 * h2 = arg1;
        temp_r0_2 = M2C_FIELD(h2, u32 *, 0x24) + (M2C_FIELD(h2, s32 *, 0x10) * 2);
        u8 * h0 = arg1;
        u8 * h1 = h0;
        M2C_FIELD(h1, u32 *, 0x24) = temp_r0_2;
        u8 *part = h0 + 0x4;
        Part1(part, temp_r0_2, h0);
        if ((s32) M2C_FIELD((h0 + 0x14), s32 *, 0xC) > (s32) M2C_FIELD(h0, s32 *, 0x14)) {
            var_r5 = 0;
        }
    }
    return var_r5;
}
