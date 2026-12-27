//@flags: fpreg
//! 0x00343C94 sub_main_00343C94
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


#include "Vec3.h"
extern "C" void * sub_main_0033B920(const void *);
extern "C" s32 sub_main_0034AF28(void* p, u32 a, u32 b);
extern "C" s32 sub_main_0034B07C(void* p, u32 a, u32 b);
extern "C" s32 sub_main_003613D0(s32, s32, s32, Vec3 *);
extern "C" s32 sub_main_00361A10(void* a, u32 b, u32 c, u32 d);




extern s32 data_0058BD50;
extern s32 data_005F4F14;

static __forceinline void Part1(u32 temp_r0_2_1, s32 held1_1, u8 *obj1, u8 *var_r5_1) { s32 temp_r7; s32 *temp_r6; if ( ( ( s32 ) ( temp_r0_2_1 ) <= ( s32 ) ( ( s32 ) held1_1 ) ) && ( ( s32 ) ( ( s32 ) M2C_FIELD ( & data_005F4F14 , s32 * , 0x20 ) ) <= ( s32 ) ( temp_r0_2_1 ) ) ) { } else { if ( M2C_FIELD ( obj1 , s32 * , 0xC ) != 0 ) { temp_r7 = M2C_FIELD ( ( var_r5_1 - 0x18 ) , s32 * , 8 ) ; temp_r6 = ( s32 * ) ( ( u8 * ) & data_0058BD50 + ( M2C_FIELD ( obj1 , s8 * , 0x31 ) * 0xA8 ) + ( temp_r7 * 0x18 ) ) ; void * arg0_122 = M2C_FIELD ( M2C_FIELD ( obj1 , u8 * * , 8 ) , void * * , 0x10 ) ; u32 arg1_122 = M2C_FIELD ( temp_r6 , s32 * , 0 ) ; sub_main_0034B07C ( M2C_FIELD ( M2C_FIELD ( obj1 , u8 * * , 8 ) , void * * , 0x10 ) , arg1_122 , 0 ) ; sub_main_00361A10 ( M2C_FIELD ( obj1 , void * * , 0xC ) , M2C_FIELD ( obj1 , s32 * , 0x10 ) , M2C_FIELD ( temp_r6 , s32 * , 4 ) , 0 ) ; sub_main_00361A10 ( M2C_FIELD ( obj1 , void * * , 0xC ) , M2C_FIELD ( obj1 , s32 * , 0x10 ) , M2C_FIELD ( temp_r6 , s32 * , 8 ) , 0 ) ; M2C_FIELD ( ( obj1 + temp_r7 ) , s8 * , 0x32 ) = 0 ; } M2C_FIELD ( var_r5_1 , u8 * , - 3 ) = 0U ; M2C_FIELD ( var_r5_1 , s32 * , - 0x10 ) = 0 ; } }
static __forceinline void Part2(u8 *var_r5_2, u8 *arg0_1) { s32 *temp_r6_2; u32 var_r0; u8 *temp_r7_2; temp_r7_2 = var_r5_2 - 0x18 ; var_r0 = 0 ; do { if ( M2C_FIELD ( ( arg0_1 + var_r0 ) , u8 * , 0x32 ) == 0 ) { M2C_FIELD ( ( arg0_1 + var_r0 ) , s8 * , 0x32 ) = 1 ; M2C_FIELD ( temp_r7_2 , s8 * , 0x15 ) = 1 ; M2C_FIELD ( temp_r7_2 , u32 * , 8 ) = var_r0 ; if ( M2C_FIELD ( arg0_1 , s32 * , 0xC ) != 0 ) { temp_r6_2 = ( s32 * ) ( ( u8 * ) & data_0058BD50 + ( M2C_FIELD ( arg0_1 , s8 * , 0x31 ) * 0xA8 ) + ( var_r0 * 0x18 ) ) ; M2C_FIELD ( M2C_FIELD ( temp_r7_2 , u8 * * , 0 ) , s32 ( * * ) ( u8 * , u8 * , s32 , s32 * ) , 0xC ) ( temp_r7_2 , M2C_FIELD ( arg0_1 , u8 * * , 8 ) , M2C_FIELD ( arg0_1 , s32 * , 0x10 ) , temp_r6_2 ) ; void * arg0_143 = sub_main_0033B920 ( M2C_FIELD ( arg0_1 , u8 * * , 8 ) ) ; u32 arg1_143 = * temp_r6_2 ; sub_main_0034AF28 ( arg0_143 , arg1_143 , 0 ) ; } break ; } var_r0 += 1 ; } while ( var_r0 < 7U ) ; }
extern "C" void sub_main_00343C94(u8 *arg0) {
    Vec3 sp0;
    s32 *temp_r6_2;
    u32 temp_r0_2;
    s32 temp_r7;
    u32 var_r0;
    u8 *temp_r0;
    s32 *temp_r6;
    u8 *temp_r7_2;
    u8 *var_r5;
    float const &c0 = 0.0f; sp0.z = c0;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x4C);
    if ((var_r5 = M2C_FIELD(temp_r0, u8 **, 4)) == (temp_r0 + 4)) {
        return;
    }
    for (;;) {
        u8 * arg0_in = arg0;
        s16 h1 = 0 - (s16)M2C_FIELD(arg0_in, u16 *, 0x24);
        s8 h2 = M2C_FIELD(var_r5, u8 *, -3);
        temp_r0_2 = (s16) (h1) + M2C_FIELD(var_r5, s16 *, -0x12);
        u32 h0 = temp_r0_2;
        if (h2 != 0) {
            s32 held1 = M2C_FIELD(&data_005F4F14, s32 *, 0x1C);
            Part1(h0, held1, arg0, var_r5);
        } else if (h0 <= (s32) M2C_FIELD(&data_005F4F14, s32 *, 0x1C) && (s32)((s32) M2C_FIELD(&data_005F4F14, s32 *, 0x20)) <= (s32)(h0)) {
            Part2(var_r5, arg0);
        }
        u8 h5 = M2C_FIELD(var_r5, u8 *, -3);
        u8 * h4 = var_r5;
        if (h5 != 0) {
            s32 h3 = M2C_FIELD(var_r5, s32 *, -0x10);
            s32 rhs = (h3 * 0x18);
            s32 h7 = M2C_FIELD(arg0, s8 *, 0x31);
            s32 ahead = M2C_FIELD(((u8 *) &data_0058BD50 + rhs + (h7 * 0xA8)), s32 *, 4);
            {
                s32 arg1_2 = -0x14;
                sp0.x = (f32) M2C_FIELD(var_r5, s16 *, arg1_2);
            }
            u8 * arg0_in_2 = arg0;
            {
                sp0.y = (f32) M2C_FIELD(h4, s16 *, -0x12) - (f32) (s16) M2C_FIELD(arg0_in_2, u16 *, 0x24);
            }
            s32 h6 = M2C_FIELD(arg0_in_2, s32 *, 0x10);
            s32 arg2_155 = ahead;
            s32 val = M2C_FIELD(arg0_in_2, s32 *, 0xC);
            sub_main_003613D0(val, h6, arg2_155, &sp0);
        }
        if ((var_r5 = M2C_FIELD(var_r5, u8 **, 0)) == (M2C_FIELD(arg0, u8 **, 0x4C) + 4)) {
            return;
        }
    }
}
